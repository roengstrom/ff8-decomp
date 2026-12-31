#include "common.h"
#include "psxsdk/libetc.h"
#include "battle.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "menumain3.h"
#include "ui/display.h"
#include "battle_results/number.h"
#include "menushop2.h"
#include "ui/icon.h"
#include "ui/font.h"
#include "snd_sfx.h"
#include "ui/dialog.h"
#include "ui/text.h"
#include "game.h"
#include "kernel.h"

#define SYMBOL_PERCENT 20 // Passed as argument to GetMenuLabel

typedef struct {
    u8 pad00[0x10];                 /* 0x00 */
    u16 state;                      /**< 0x10: state machine current state (0-16). */
    u8 pad12[0xD];                  /* 0x12 */
    u8 *weaponName;                 /**< 0x20: pointer to the weapon name. */
    u8 pad24[4];                    /* 0x24 */
    u32 gil;                        /**< 0x28: current player's gil. */
    u8 *shopkeeperMessage;          /**< 0x2C: shopkeeper message displayed in the message panel. */
    s16 priceMultiplier;            /**< 0x30: weapon upgrade multiplier (1000 = 100% full price, 750 = 75% discounted price). */
    s16 menuTransitionProgress;     /**< 0x32: transition progress for the ingredients panel (slide-in/out animation). */
    s16 menuColorIntensity;         /**< 0x34: menu color intensity level (fade in/out animation). */
    s16 scrollOffset;               /**< 0x36: scroll offset progress for page transition animation (unused in junk shop menu). */
    u16 availableCharactersMask;    /**< 0x38: bit mask of the available characters. */
    u16 listedCharactersMask;       /**< 0x3A: bit mask of the listed characters in the junk shop. */
    u8 pad3C[2];                    /* 0x3C */
    u8 characterCount;              /**< 0x3E: character list count. */
    u8 weaponCount;                 /**< 0x3F: weapon list count. */
    s8 selCharacterIndex;           /**< 0x40: selected index of the character list. */
    s8 selWeaponIndex;              /**< 0x41: selected index of the weapon list. */
    s8 cursorPosition;              /**< 0x42: cursor position. */
    s8 menuPhase;                   /**< 0x43: junk shop menu phase: 0 = character select, 1 = weapon select, 2 = disabled. */
    s8 equippedWeapons[8];          /**< 0x44: equipped weapons of the listed characters. */
    s16 unk4C;                      /* 0x4C */ 
} JunkShopMenuState;

extern u8 D_801EB160[256]; /**< Temporary buffer for the weapon remodel confirmation message. */
extern s32 D_801EB260[30]; /**< Strength per weapon id. */

static void func_801E81A4(JunkShopMenuState*);
static void *func_801E8978(void *, void *, s32, s32, s32, s32);
static void *func_801E8AB0(void *, void *, s32, s32, s32);
static void *func_801E8B60(JunkShopMenuState*, void *, void *, s32, s32);
static void *func_801E8BD8(JunkShopMenuState*, void *, void *, s32, s32);
static void *func_801E8D84(JunkShopMenuState*, void *, void *, s32, s32);
static s32 func_801E8FF8(s32, s32);
static void func_801E9020(s32);
static void func_801E90BC(void);
static void *func_801E90F8(JunkShopMenuState*, void *, void *, s32, s32);
static void *func_801E9554(JunkShopMenuState*, void *, void *, s32, s32);
static void *func_801E95DC(u8*, void *, void *, s32, s32);
static void *func_801E9684(JunkShopMenuState*, void *, void *);

/**
 * @brief Updates the junk shop menu state machine.
 *
 * Handles menu transitions, character and weapon selection, weapon
 * remodel confirmation, message notifications, and the menu fade
 * in/out.
 *
 * @param s Pointer to the junk shop menu state.
 */
static void func_801E81A4(JunkShopMenuState *s) {
    u16 btnFlags;
    u32 cfgFlags;
    u16 *statePtr;

    btnFlags = g_menuDisplayCfg.inputRepeat;
    cfgFlags = g_menuDisplayCfg.inputNew;
    statePtr = &s->state;

    switch (*statePtr) {
    case 0:
        s->weaponName = NULL;
        s->menuColorIntensity = 0;
        *statePtr = 1;
        /* fallthrough */

    case 1:
        s->menuColorIntensity += 256;
        if (s->menuColorIntensity >= 4096) {
            s->menuColorIntensity = 4096;
            *statePtr = 2;
        }
        if (s->availableCharactersMask != 0) {
            func_801E8134(1, s->selCharacterIndex);
        }
        break;

    case 2:
        if (s->availableCharactersMask == 0) {
            *statePtr = 12;
            break;
        }
        s->shopkeeperMessage = func_801F6AA4(STRING_JUNK_SHOP_WELCOME_WHO_NEEDS_TO_REMODEL);
        *statePtr = 3;
        /* fallthrough */

    case 3:
        if (btnFlags & PADLdown) {
            sendSpuCommand(1);
            s->selCharacterIndex++;
            if (s->selCharacterIndex >= s->characterCount) {
                s->selCharacterIndex = 0;
            }
        }
        if (btnFlags & PADLup) {
            sendSpuCommand(1);
            s->selCharacterIndex--;
            if (s->selCharacterIndex < 0) {
                s->selCharacterIndex = s->characterCount - 1;
            }
        }
        s->weaponCount = func_801E7F4C(findNthSetBit(s->availableCharactersMask, s->selCharacterIndex), s->gil);
        func_801E8134(1, s->selCharacterIndex);
        if (cfgFlags & PADRup) {
            sendSpuCommand(3);
            *statePtr = 15;
        }
        if (cfgFlags & PADRdown) {
            s32 charId;
            charId = findNthSetBit(s->availableCharactersMask, s->selCharacterIndex);
            if ((g_gameState.mainData.partyLockFlag & 1) || !((s->listedCharactersMask >> charId) & 1)) {
                sendSpuCommand(5);
                if (!((0x3F >> charId) & 1)) {
                    u8 *msg;
                    msg = func_801F6AA4(STRING_JUNK_SHOP_CANT_REMODEL_YOUR_WEAPON);
                    setDialogMessage(0, msg);
                    func_801F23D0(0, 0x68, msg);
                    setDialogTextSpeed(0, 0);
                    openDialogInstant(0);
                    s->unk4C = 600;
                    *statePtr = 4;
                }
            } else {
                sendSpuCommand(2);
                *statePtr = 5;
            }
        }
        break;

    case 4:
        s->unk4C--;
        if (cfgFlags & (PADRup | PADRdown)) {
            func_801F7BEC(cfgFlags);
            s->unk4C = 0;
        }
        if (s->unk4C <= 0) {
            closeDialogInstant(0);
            *statePtr = 3;
        }
        break;

    case 5:
        s->menuPhase = 1;
        s->selWeaponIndex = 0;
        s->menuTransitionProgress = 4096;
        s->shopkeeperMessage = func_801F6AA4(STRING_JUNK_SHOP_REMODEL_TO_WHICH_WEAPON);
        *statePtr = 6;
        /* fallthrough */

    case 6:
        s->menuTransitionProgress -= 256;
        if ((s->menuTransitionProgress * 4096) <= 0) {
            s->menuTransitionProgress = 0;
            *statePtr = 7;
        }
        break;

    case 7:
        func_801E816C(1, s->selWeaponIndex);
        s->selWeaponIndex = func_801F6768(btnFlags, s->weaponCount, s->selWeaponIndex);
        s->weaponName = func_801E7CFC((s32)D_801EB150[s->selWeaponIndex]);
        if (cfgFlags & PADRup) {
            sendSpuCommand(3);
            s->menuPhase = 0;
            *statePtr = 8;
        }
        if (cfgFlags & PADRdown) {
            u8 selectedWeaponId;
            selectedWeaponId = D_801EB150[s->selWeaponIndex];
            if (selectedWeaponId & 0x80) {
                s32 equippedWeaponId;
                equippedWeaponId = s->equippedWeapons[s->selCharacterIndex];
                
                if ((selectedWeaponId % 64) == equippedWeaponId) {
                    u8 *msg;
                    sendSpuCommand(5);
                    msg = func_801F6AA4(STRING_JUNK_SHOP_YOU_HAVE_IT_ALREADY);
                    setDialogMessage(0, msg);
                    func_801F23D0(0, 0x68, msg);
                    setDialogTextSpeed(0, 0);
                    openDialogInstant(0);
                    s->unk4C = 600;
                    *statePtr = 9;
                } else {
                    sendSpuCommand(2);
                    *statePtr = 10;
                }
            } else {
                u8 *msg;
                sendSpuCommand(5);
                if (func_801E7E68(selectedWeaponId % 64, s->gil) != 0) {
                    msg = func_801F6AA4(STRING_JUNK_SHOP_NOT_ENOUGH_ITEMS);
                } else {
                    msg = func_801F6AA4(STRING_JUNK_SHOP_NOT_ENOUGH_MONEY);
                }
                setDialogMessage(0, msg);
                func_801F23D0(0, 0x68, msg);
                setDialogTextSpeed(0, 0);
                openDialogInstant(0);
                s->unk4C = 600;
                *statePtr = 9;
            }
        }
        break;

    case 9:
        s->unk4C--;
        if (cfgFlags & (PADRup | PADRdown)) {
            func_801F7BEC(cfgFlags);
            s->unk4C = 0;
        }
        if (s->unk4C <= 0) {
            closeDialogInstant(0);
            *statePtr = 7;
        }
        break;

    case 8:
        s->weaponName = NULL;
        s->menuTransitionProgress += 256;
        if (s->menuTransitionProgress >= 4096) {
            s->menuTransitionProgress = 4096;
            s->shopkeeperMessage = func_801F6AA4(STRING_JUNK_SHOP_WELCOME_WHO_NEEDS_TO_REMODEL);
            *statePtr = 3;
        }
        break;

    case 10: {
        s32 charId;
        s->cursorPosition = 1;
        charId = findNthSetBit(s->availableCharactersMask, s->selCharacterIndex);
        D_801EB2E4 = D_801EB150[s->selWeaponIndex] % 64;
        D_801EB2E8 = charId;
        func_801E7D30(func_801F6AA4(STRING_JUNK_SHOP_REMODEL_WEAPON_TO), D_801EB160);
        func_801F728C(D_801EB160, 75);
        *statePtr = 11;
        /* fallthrough */
    }

    case 11:
        s->cursorPosition = func_801F6768(btnFlags, 2, s->cursorPosition);
        func_801F6F88(s->cursorPosition);
        
        if (cfgFlags & PADRup) {
            s->cursorPosition = -1;
            sendSpuCommand(3);
            *statePtr = 7;
        }
        
        if (cfgFlags & PADRdown) {
            if (s->cursorPosition == 0) {
                s32 weaponId;
                weaponId = D_801EB150[s->selWeaponIndex];
                if (weaponId & 0x80) {
                    WeaponRecipe *recipePtr;
                    u8 *ingredients;
                    s32 charId;
                    s32 i;

                    playSoundEffect(25);
                    weaponId &= 0x3F;
                    s->gil -= (func_801E7E1C(weaponId) * s->priceMultiplier) / 1000;
                    charId = findNthSetBit(s->availableCharactersMask, s->selCharacterIndex);
                    
                    recipePtr = D_801E9BA0;
                    recipePtr += weaponId;
                    
                    ingredients = recipePtr->ingredients;

                    g_gameState.chars[charId].weaponId = weaponId;
                    s->equippedWeapons[s->selCharacterIndex] = weaponId;

                    for (i = 0; i < WEAPON_RECIPE_INGREDIENT_COUNT; i++) {
                        s32 itemId;
                        s32 quantity;
                        
                        itemId = *ingredients++;
                        quantity = *ingredients++;
                        
                        if (itemId != 0) {
                            D_801EB088[itemId] -= quantity;
                        }
                    }
                    func_801E7F4C(charId, s->gil);
                } else {
                    sendSpuCommand(5);
                }
            } else {
                sendSpuCommand(2);
            }

            s->cursorPosition = -1;
            *statePtr = 7;
        }
                
        break;

    case 12:
        sendSpuCommand(5);
        s->menuPhase = 2;
        s->menuTransitionProgress = 4096;
        *statePtr = 13;
        break;

    case 13:
        if (cfgFlags & (PADRup | PADRdown)) {
            func_801F7BEC(cfgFlags);
            *statePtr = 14;
        }
        break;

    case 14:
        s->menuTransitionProgress -= 256;
        if ((s->menuTransitionProgress * 4096) <= 0) {
            s->menuTransitionProgress = 0;
            *statePtr = 15;
        }
        break;

    case 15:
        s->shopkeeperMessage = func_801F6AA4(STRING_JUNK_SHOP_COME_BACK_SOON);
        *statePtr = 16;
        /* fallthrough */

    case 16:
        s->menuColorIntensity -= 256;
        if ((s->menuColorIntensity * 4096) <= 0) {
            s->menuColorIntensity = 0;
            func_801E5C08(s->gil);
            func_801F7B60();
            func_801F18FC(s);
            func_801F0BB0();
        }
        if (s->availableCharactersMask != 0) {
            func_801E8134(1, s->selCharacterIndex);
        }
        break;
    }

    func_801F0948(s->menuColorIntensity);
}

/**
 * @brief Renders the character list for the junk shop menu.
 *
 * Iterates over the eight character slots selected by the available
 * characters mask and draws each character name. Characters whose
 * bit is also set in the listed characters mask are drawn in white;
 * available but unlisted characters are drawn in gray.
 *
 * @param arg0 First callback parameter.
 * @param arg1 Second callback parameter.
 * @param arg2 X position of the panel.
 * @param arg3 Y position of the panel.
 * @param availableCharacters Bit mask of the available characters.
 * @param listedCharacters Bit mask of the listed characters.
 * @return The updated second callback parameter.
 */
static void *func_801E8978(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 availableCharacters, s32 listedCharacters) {
    MenuDisplayConfig *cfg;
    s32 x;
    s32 y;
    s32 i;
    s32 mask;
    s32 color;
    u8 *charName;

    cfg = &g_menuDisplayCfg;
    x = arg2 + 12;
    y = arg3 + 9;

    for (i = 0; i < 8; i++) {
        mask = 1 << i;
        if (availableCharacters & mask) {
            color = DIALOG_COLOR_GRAY;
            if (listedCharacters & mask) {
                color = DIALOG_COLOR_WHITE;
            }
            charName = GetCharacterName(g_gameState.chars[i].characterId);
            arg1 = func_801F0FEC(arg0, arg1, x, y, charName, color);
            y += 13;
        }
    }

    cfg->iconType = ICON_NAME;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = arg2;
    cfg->windowBackgroundRect.y = arg3;
    cfg->windowBackgroundRect.w = 136;
    cfg->windowBackgroundRect.h = 105;

    arg1 = DrawMenuWindow(arg0, arg1, ONE, g_menuTint[MENU_TINT_NORMAL]);
    return arg1;
}

/**
 * @brief Draws a string text for a panel.
 *
 * Check whether dataPtr at the specified index contains a valid
 * string. If so, decodes the string and renders it at the menu
 * display position.
 * 
 * @param arg0 First callback parameter.
 * @param arg1 Second callback parameter.
 * @param arg2 Index for dataPtr.
 * @param arg3 Unused.
 * @param arg4 X position for the display configuration.
 * @return The updated value of the second callback parameter.
 * 
 * @note Identical to func_801E6EB0, except for the Y offset.
 */
static void *func_801E8AB0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 buffer[128];
    s32 msg;
    s32 x;
    s32 y;
    s32 xOffset;

    msg = ((s32 *)(g_menuDisplayCfg.dataPtr))[arg2];
    if (msg != 0) {
        xOffset = arg4 + 10;
        x = g_menuDisplayCfg.windowBackgroundRect.x + xOffset;
        y = g_menuDisplayCfg.windowBackgroundRect.y + 4;
        decodeMessage(msg, buffer, -1);
        arg1 = func_801F0FEC(arg0, arg1, x, y, buffer, DIALOG_COLOR_WHITE);
    }
    return arg1;
}

/**
 * @brief Renders the weapon name panel for the junk shop menu.
 *
 * The weapon name panel renders the name of currently selected weapon.
 *
 * @param a0 Pointer to source data structure.
 * @param a1 First callback parameter.
 * @param a2 Second callback parameter.
 * @param a3 Y position for the display configuration.
 * @param a4 X position for the display configuration.
 * @return The updated value of the second callback parameter.
 */
static void *func_801E8B60(JunkShopMenuState *s, void *a1, void *a2, s32 a3, s32 a4) {
    g_menuDisplayCfg.iconType = ICON_NONE;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = a3;
    g_menuDisplayCfg.windowBackgroundRect.w = 324;
    g_menuDisplayCfg.windowBackgroundRect.h = 20;
    g_menuDisplayCfg.columnCount = 1;
    g_menuDisplayCfg.pageStart = 0;
    g_menuDisplayCfg.pageEnd = 1;
    g_menuDisplayCfg.windowBackgroundRect.y = a4;
    g_menuDisplayCfg.scrollOffset = s->scrollOffset;
    g_menuDisplayCfg.dataPtr = &s->weaponName;
    return func_801EFBB4(a1, a2, func_801E8AB0);
}

/**
 * @brief Renders the weapon list panel for the selected character in the junk shop menu.
 *
 * If the weapon upgrade is enabled, iterates over the weapon ID's
 * and skips entries marked with 0xFF. For each valid entry, draws
 * the weapon name and its remodel price. Bit 0x40 selects the alternate
 * availability color, while bit 0x80 selects white.
 *
 * @param s Pointer to the junk shop state.
 * @param arg1 Render context passed to the text and panel helpers.
 * @param arg2 Current render cursor / display-list position.
 * @param arg3 X position of the panel.
 * @param arg4 Y position of the panel.
 * @return The updated render cursor after drawing the list and panel.
 */
static void *func_801E8BD8(JunkShopMenuState *s, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    MenuDisplayConfig *cfg;
    s32 x;
    s32 y;
    s32 i;
    u8 *weaponIdPtr;
    u32 weaponId;
    s32 mask;
    s32 color;
    s32 price;

    cfg = &g_menuDisplayCfg;

    if (!(g_gameState.mainData.partyLockFlag & 1)) {
        y = arg4 + 8;
        weaponIdPtr = D_801EB150;

        for (i = 0; i < 8; i++) {
            weaponId = *weaponIdPtr;
            weaponIdPtr++;

            if (weaponId != 0xFF) {
                x = arg3 + 9;
                mask = weaponId & 0x40;
                color = mask != 0;
                if (weaponId & 0x80) {
                    color = DIALOG_COLOR_WHITE;
                }
                arg2 = func_801F0FEC(arg1, arg2, x, y, GetWeaponName(weaponId % 64), color);
                x = arg3 + 189;
                price = func_801E7E1C(weaponId % 64) * s->priceMultiplier / 1000;
                arg2 = drawNumberMenuTint(arg1, arg2, (y << 0x10) | (x & 0xFFFF), price, color);
                y += 13;
            }
        }
    }

    cfg->iconType = ICON_INFO;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = arg3;
    cfg->windowBackgroundRect.y = arg4;
    cfg->windowBackgroundRect.w = 200;
    cfg->windowBackgroundRect.h = 105;

    arg2 = DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
    return arg2;
}

/**
 * @brief Render the list of ingredients for the selected weapon.
 *
 * Draws each item name and quantity, followed by the amount
 * currently in the inventory for that item.
 *
 * @param s Pointer to source data structure.
 * @param a1 First callback parameter.
 * @param a2 Second callback parameter.
 * @param a3 X position for the display configuration.
 * @param a4 Y position for the display configuration.
 * @return The updated value of a2 after rendering all items.
 */
static void *func_801E8D84(JunkShopMenuState *s, void *a1, void *a2, s32 a3, s32 a4) {
    u8 numStr[16];
    u8 buffer[32];
    MenuDisplayConfig *cfg;
    s32 i;
    WeaponRecipe *weaponRecipe;
    u8* itemsPtr;
    s32 x;
    s32 y;
    s32 y2;
    s32 itemId;
    s32 quantity;
    u8 *text;

    if (s->menuTransitionProgress == 4096) {
        return a2;
    }

    cfg = &g_menuDisplayCfg;
    weaponRecipe = D_801E9BA0;
    weaponRecipe += D_801EB150[s->selWeaponIndex] % 64;
    itemsPtr = (u8 *)weaponRecipe->ingredients;
    x = a3 + 12;
    y = a4 + 9;

    for (i = 0; i < WEAPON_RECIPE_INGREDIENT_COUNT; i++) {
        itemId = *itemsPtr++;
        quantity = *itemsPtr++;

        if (itemId) {
            text = GetItemName(itemId);
            a2 = func_801F0FEC(a1, a2, x, y, text, DIALOG_COLOR_WHITE);

            text = GetMenuLabel(50);

            intToDecStringShort(quantity, numStr, GetKernelMiscText(MISC_TEXT_DIGITS)[1]);
            replaceLeadingZeros(numStr, 4, GetKernelMiscText(MISC_TEXT_DIGITS)[1], GetKernelMiscText(MISC_TEXT_DIGITS)[0]);

            y2 = y + 13;
            y += 23;

            CopyString(buffer, numStr + 2);
            AppendString(buffer, text);

            intToDecStringShort(D_801EB088[itemId], numStr, GetKernelMiscText(MISC_TEXT_DIGITS)[1]);
            replaceLeadingZeros(numStr, 4, GetKernelMiscText(MISC_TEXT_DIGITS)[1], GetKernelMiscText(MISC_TEXT_DIGITS)[0]);

            AppendString(buffer, numStr + 2);

            text = GetMenuLabel(51);
            AppendString(buffer, text);
    
            a2 = func_8002C56C(a1, a2, x + 52, y2, buffer, DIALOG_COLOR_WHITE);
        }
    }

    cfg->iconType = ICON_ITEM;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = a3;
    cfg->windowBackgroundRect.y = a4;
    cfg->windowBackgroundRect.w = 136;
    cfg->windowBackgroundRect.h = 105;

    a2 = DrawMenuWindow(a1, a2, ONE, g_menuTint[MENU_TINT_NORMAL]);
    return a2;
}

/** @brief Return color code: white (equal), red (a0 > a1, the new value is lower), yellow (a0 < a1). */
static s32 func_801E8FF8(s32 a0, s32 a1) {
    s32 color = DIALOG_COLOR_WHITE;
    if (a0 > a1) color = DIALOG_COLOR_RED;
    if (a0 < a1) color = DIALOG_COLOR_YELLOW;
    return color;
}

/**
 * @brief Calculate and cache a weapon's strength value.
 *
 * Temporarily equips the given weapon on its associated character,
 * calculates the character's battle data, stores the resulting
 * strength in D_801EB260, and restores the character's previously
 * equipped weapon.
 *
 * @param weaponId Weapon index used for the strength calculation.
 */
static void func_801E9020(s32 weaponId) {
    BattleCharData charData;
    u8 charId;
    u8 currentWeaponId;
    WeaponEntry* weapon;

    weapon = g_kernel.weapons;
    charId = weapon[weaponId].characterId;
    currentWeaponId = g_gameState.chars[charId].weaponId;
    g_gameState.chars[charId].weaponId = weaponId;
    func_801F537C(charId, &charData);
    D_801EB260[weaponId] = charData.stats[BATTLE_STAT_STR];
    g_gameState.chars[charId].weaponId = currentWeaponId;
}

/**
 * @brief Initialize all 30 weapon strength values.
 *
 * Calls func_801E9020 for indices 0 through 29.
 */
static void func_801E90BC(void) {
    s32 i;
    for (i = 0; i < 30; i++) {
        func_801E9020(i);
    }
}

/**
 * @brief Draws the gil amount and the comparison values between weapons.
 * 
 * The color of the displayed weapon strength and hit values are determined by
 * the result of func_801E8FF8. Aditionally, if the selected weapon's value is
 * higher or lower, an arrow icon is drawn next to the value to indicate the
 * change.
 * 
 * @param s Pointer to source data structure.
 * @param arg1 First callback parameter.
 * @param arg2 Second callback parameter.
 * @param arg3 X position for the display configuration.
 * @param arg4 Y position for the display configuration.
 * @return The updated value of the second callback parameter.
 */
static void *func_801E90F8(JunkShopMenuState *s, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 oldWeaponId;
    s32 newWeaponId;
    s32 oldWeaponStrength;
    s32 newWeaponStrength;
    s32 oldWeaponHitRate;
    s32 newWeaponHitRate;
    s32 color;
    s32 x;
    s32 y;
    s32 y2;
    s32 tmp;
    u8 *text;
    WeaponEntry *weapons;

    color = DIALOG_COLOR_WHITE;

    findNthSetBit(s->availableCharactersMask, s->selCharacterIndex);

    oldWeaponId = s->equippedWeapons[s->selCharacterIndex];

    weapons = g_kernel.weapons;
    oldWeaponStrength = D_801EB260[oldWeaponId];
    oldWeaponHitRate = weapons[oldWeaponId].hitRate;

    text = func_801F6AA4(STRING_MONEY);
    x = arg3 + 249;
    y = arg4 + 7;
    arg2 = func_801F0FEC(arg1, arg2, x, y, text, color);

    x = arg3 + 322;
    y = arg4 + 21;
    arg2 = drawNumberMenuTint(arg1, arg2, (y << 0x10) | (x & 0xFFFF), s->gil, color);

    x = arg3 + 323;
    y = arg4 + 23;
    arg2 = drawIcon(arg1, arg2, ICON_GIL, x, y, g_menuTint[MENU_TINT_NORMAL]);

    x = arg3 + 128;
    y = arg4 + 5;
    arg2 = drawIconClut(arg1, arg2, ICON_STAT_STR_YELLOW, x, y, g_menuTint[MENU_TINT_NORMAL], 0x80);

    x = arg3 + 184;
    y = arg4 + 7;
    arg2 = drawNumberMenuTint(arg1, arg2, (y << 0x10) | (x & 0xFFFF), oldWeaponStrength, color);

    // Dead code added to match with the original game binary.
    while (0);

    func_801F6AA4(STRING_HIT);

    x = arg3 + 128;
    y = arg4 + 19;
    arg2 = drawIconClut(arg1, arg2, ICON_STAT_HIT_YELLOW, x, y, g_menuTint[MENU_TINT_NORMAL], 0x80);

    x = arg3 + 184;
    y = arg4 + 21;
    arg2 = drawNumberMenuTint(arg1, arg2, (y << 0x10) | (x & 0xFFFF), func_801F7BE4(oldWeaponHitRate), color);

    // Dead code added to match with the original game binary.
    if (color == DIALOG_COLOR_RED) {
        color++; color--;
    } else if (color == DIALOG_COLOR_YELLOW) {
        color++; color--;
    }

    text = GetMenuLabel(SYMBOL_PERCENT);
    y2 = arg4 + 23;
    arg2 = func_8002C56C(arg1, arg2, x, y2, text, color);

    text = GetWeaponName(oldWeaponId);
    x = arg3 + 12;
    y = arg4 + 7;
    arg2 = func_801F0FEC(arg1, arg2, x, y, text, color);

    if (s->menuPhase & 1) {
        newWeaponId = D_801EB150[s->selWeaponIndex];
        newWeaponId &= 0x3F;

        // Unreachable code retained to match with the original game binary.
        if (newWeaponId == 0xFF) {
            return arg2;
        }

        newWeaponStrength = D_801EB260[newWeaponId];
        newWeaponHitRate = weapons[newWeaponId].hitRate;

        color = func_801E8FF8(oldWeaponStrength, newWeaponStrength);
    
        x = arg3 + 232;
        arg2 = drawNumberMenuTint(arg1, arg2, (y << 0x10) | (x & 0xFFFF), newWeaponStrength, color);
        
        x = arg3 + 195;
        y = arg4 + 9;

        tmp = 0;
        if (color == DIALOG_COLOR_RED) {
            tmp = ICON_ARROW_DOWN;
        }
        if (color == DIALOG_COLOR_YELLOW) {
            tmp = ICON_ARROW_UP;
        }
        if (tmp != 0) {
            arg2 = drawIconClut(arg1, arg2, tmp, x, y, g_menuTint[MENU_TINT_NORMAL], (color * 64) + 2);
        }

        color = func_801E8FF8(oldWeaponHitRate, newWeaponHitRate);
    
        y = arg4 + 21;
        x = arg3 + 232;
        tmp = func_801F7BE4(newWeaponHitRate);
        arg2 = drawNumberMenuTint(arg1, arg2, (y << 0x10) | (x & 0xFFFF), tmp, color);

        text = GetMenuLabel(SYMBOL_PERCENT);
        arg2 = func_8002C56C(arg1, arg2, x, y2, text, color);
        
        x = arg3 + 195;
        y = y2;
        
        tmp = 0;
        if (color == DIALOG_COLOR_RED) {
            tmp = ICON_ARROW_DOWN;
        }
        if (color == DIALOG_COLOR_YELLOW) {
            tmp = ICON_ARROW_UP;
        }
        if (tmp != 0) {
            arg2 = drawIconClut(arg1, arg2, tmp, x, y, g_menuTint[MENU_TINT_NORMAL], (color * 64) + 2);
        }
    }
    
    return arg2;
}

/**
 * @brief Draws the weapon comparison panel for the junk shop menu.
 *
 * The draw of panel content is delegated to func_801E90F8.
 *
 * @param s Pointer to the shop state.
 * @param a1 First callback parameter.
 * @param a2 Second callback parameter.
 * @param a3 X position for display config.
 * @param a4 Y position for display config.
 * @return The updated value of the second callback parameter.
 */
static void *func_801E9554(JunkShopMenuState *s, void *a1, void *a2, s32 a3, s32 a4) {
    a2 = func_801E90F8(s, a1, a2, a3, a4);
    g_menuDisplayCfg.iconType = ICON_INFO;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = a3;
    g_menuDisplayCfg.windowBackgroundRect.w = 336;
    g_menuDisplayCfg.windowBackgroundRect.y = a4;
    g_menuDisplayCfg.windowBackgroundRect.h = 38;
    return DrawMenuWindow(a1, a2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Draws the message panel for the junk shop menu.
 * 
 * The message panel displays the messages sent by the shopkeeper to
 * the player depending on the current shop state.
 * 
 * @param msg The message string to display.
 * @param arg1 First callback parameter.
 * @param arg2 Second callback parameter.
 * @param arg3 X position for display config.
 * @param arg4 Y position for display config.
 * @return The updated value of the second callback parameter.
 * 
 * @note Identical to func_801E791C, except for the panel width and height.
 */
static void *func_801E95DC(u8 *msg, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    if (msg != NULL) {
        arg2 = func_801F0FEC(arg1, arg2, arg3 + 12, arg4 + 5, msg, DIALOG_COLOR_WHITE);
    }
    g_menuDisplayCfg.iconType = ICON_NONE;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = arg3;
    g_menuDisplayCfg.windowBackgroundRect.w = 336;
    g_menuDisplayCfg.windowBackgroundRect.y = arg4;
    g_menuDisplayCfg.windowBackgroundRect.h = 20;
    return DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Renders the junk shop menu frame.
 *
 * Sets the menu color intensity, then draws the title, message and
 * weapon name panels. If the weapon upgrade is disabled, displays a
 * "not enough items" dialog. Otherwise, it draws the cursor,
 * ingredients, character list, weapon list, and weapon comparison
 * panels. The completed display list is finalized and stored for GPU
 * submission.
 *
 * @param s Pointer to the junk shop state.
 * @param arg1 Render context passed to the menu rendering helpers.
 * @param arg2 Current render cursor.
 * @return The updated render cursor after drawing the menu frame.
 */
static void *func_801E9684(JunkShopMenuState *s, void *arg1, void *arg2) {
    s32 fieldShopId;
    u8 *pkt;
    s32 x;
    s32 y;

    pkt = getDisplayListHead();
    func_801F1AFC();
    setMenuBrightness(s->menuColorIntensity);
    
    if ((s->menuPhase & 2) && (s->menuTransitionProgress != 0) && (s->menuColorIntensity == 4096)) {
        u8 *msg;
        msg = func_801F6AA4(STRING_JUNK_SHOP_NOT_ENOUGH_ITEMS_COME_BACK_LATER);
        arg2 = func_801F4168(arg1, arg2, msg, 192, 82, s->menuTransitionProgress, 0);
    }

    x = 30;
    y = 50;
    arg2 = func_801E8B60(s, arg1, arg2, x, y);

    x = 24;
    y = 8;

    if (func_801EFFB8() == 23) {
        fieldShopId = func_801EFFF0();
    } else {
        fieldShopId = -1;
    }

    arg2 = func_801E77EC(fieldShopId, arg1, arg2, x, y);

    x = 24;
    y = 29;
    arg2 = func_801E95DC(s->shopkeeperMessage, arg1, arg2, x, y);

    if (!(s->menuPhase & 2)) {
        if (s->cursorPosition >= 0) {
            arg2 = func_801F6FE4(arg1, arg2, 1, 4096);
        }

        x = 24;
        y = 71;
        if (s->menuTransitionProgress != 4096) {
            s32 val;
            val = g_menuEasingTable[s->menuTransitionProgress / 64] * 150;
            pkt = func_801E8D84(s, arg1, pkt, x - (val / 4096), y);
        }

        x = 24;
        y = 71;
        arg2 = func_801E8978(arg1, arg2, x, y, s->availableCharactersMask, s->listedCharactersMask);
        
        x = 160;
        y = 71;
        arg2 = func_801E8BD8(s, arg1, arg2, x, y);

        x = 24;
        y = 178;
        pkt = func_801E9554(s, arg1, pkt, x, y);
    }

    func_801F1B10();
    storeGpuPacket(pkt);
    return arg2;
}

/**
 * @brief Initializes and starts the junk shop menu.
 *
 * Creates the menu task with the junk shop update and draw callbacks, loads
 * the weapon recipe and message data, computes the gil and character masks,
 * initializes the weapon and menu animation state, caches the equipped
 * weapon ID's, and enters the initial state of the menu state machine.
 *
 * @param arg0 Unused.
 */
void func_801E9900(s32 arg0) {
    BattleCharData charData;
    JunkShopMenuState* s;
    s32 i;
    u8* ptr;

    s = func_801F179C(func_801E81A4, func_801E9684);
    func_801F1D2C(NULL, "mwepon.bin", D_801E9BA0);
    func_801F1D2C(NULL, "mwepon.msg", D_801E9D2C);
    func_801F0948(0);
    func_801E90BC();
    if (s != NULL) {
        s->gil = func_801E5D28();
        s->availableCharactersMask = func_80036EC0();
        s->listedCharactersMask = func_801E8058(s->gil);
        if (func_801EFFB8() == 23) {
            s->availableCharactersMask = s->listedCharactersMask;
        }
        s->characterCount = popcount(s->availableCharactersMask);
        func_801E7F4C(findNthSetBit(s->availableCharactersMask, 0), s->gil);
        s->priceMultiplier = 1000;
        s->menuTransitionProgress = 4096;
        s->cursorPosition = -1;
        if (s->availableCharactersMask != 0) {
            s->menuPhase = 0;
            s->shopkeeperMessage = func_801F6AA4(STRING_JUNK_SHOP_WELCOME_WHO_NEEDS_TO_REMODEL);
        } else {
            s->menuPhase = 2;
            s->shopkeeperMessage = NULL;
        }
        if (func_801F72B4() & 1) {
            s->priceMultiplier = 750;
        }

        for (i = 0, ptr = s->equippedWeapons; i < 8; i++) {
            if ((s->availableCharactersMask >> i) & 1) {
                func_801F537C(i, &charData);
                *ptr = charData.weaponId;
                ptr++;
            }
        }
        
        func_801E81A4(s);
    }
}
