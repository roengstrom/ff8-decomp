#include "common.h"
#include "memcard_utils.h"
#include "battle.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menusts.h"
#include "ui/window.h"
#include "kernel.h"
#include "render.h"
#include "character.h"
#include "numstr.h"
#include "gamestate.h"
#include "ui/icon.h"
#include "ui/font.h"
#include "game.h"
#include "menumain2b.h"
#include "menumain3.h"
#include "battle_results/number.h"
#include "ui/text.h"

#define DUEL_BUTTONS_FLAG_0800 0x0800
#define DUEL_BUTTONS_MASK 0xF0FF
#define FIELD_D20_FLAG_0002 0x0002
#define FIELD_D20_FLAG_8000 0x8000
#define D_801E954C_FLAG_01 0x01
#define D_801E954C_FLAG_10 0x10
#define D_801E954C_FLAG_20 0x20

typedef struct {
    /** 0x00 */ u8 pad00[46];
    /** 0x2E */ u16 unk2E[4];
    /** 0x36 */ u8 pad36[3];
    /** 0x39 */ u8 unk39;
    /** 0x3A */ u8 pad3A;
    /** 0x3B */ s8 unk3B;
} func_801E62A8_arg0;

typedef struct {
    /** 0x00 */ u8 unk0;
    /** 0x01 */ u8 unk1;
} func_801E750C_entry;

typedef struct {
    /** 0x00 */ u16 unk0;
    /** 0x02 */ u16 unk2;
    /** 0x04 */ u16 unk4;
    /** 0x06 */ u16 unk6;
    /** 0x08 */ u16 unk8;
} func_801E8A08_entry;

extern func_801E8A08_entry D_801E954C[];
extern func_801E750C_entry D_801E9604[];
extern StatusEntry D_801E95A8[];

void func_801E5D28(func_801E62A8_arg0 *, s32, s32, s32);
void *func_801E69E4(void *, void *, void *, s32, s32, s32);
void *func_801E8CE4(func_801E62A8_arg0 *, void *, void *);

static s32 func_801E5800(s32 a0);
static u8 *func_801E5848(s32 index);
static void func_801E61B0(func_801E62A8_arg0 *arg0, s32 arg1, s32 arg2);
static void func_801E6254(func_801E62A8_arg0 *arg0);
static void *func_801E68A4(void *ot, void *prim, s32 x, s32 y, u8 *message);
static void *func_801E6B84(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
static void *func_801E709C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
static void *func_801E750C(void *ot, void *prim, s32 x, s32 y, s32 unused, s32 arg5);
static void *func_801E811C(void *arg0, void *arg1, s32 arg2, s32 arg3);
static void *func_801E8A08(void *arg0, void *arg1, s32 arg2, s32 arg3, u8 *arg4);
static void *func_801E9118(func_801E62A8_arg0 *a0, void *a1, void *a2);

/** @brief Look up value from g_menuEasingTable table by dividing input by 64. */
static s32 func_801E5800(s32 a0) {
    return g_menuEasingTable[a0 / 64];
}

/**
 * @brief Look up status display type byte.
 *
 * @param index Status entry index.
 * @return Type byte.
 */
u8 func_801E582C(s32 index) {
    MenustsStatusEntry *entry = D_801E9964;
    entry += index;
    return entry->type;
}

/**
 * @brief Compute status display x-position.
 *
 * @param index Status entry index.
 * @return Computed address.
 */
static u8 *func_801E5848(s32 index) {
    MenustsStatusEntry *entry = D_801E9964;
    u8 *coordBase = D_801E99AC;
    entry += index;
    return coordBase + entry->xOff;
}

/**
 * @brief Compute status display y-position.
 *
 * @param index Status entry index.
 * @return Computed address.
 */
s32 func_801E586C(s32 index) {
    MenustsStatusEntry *entry = D_801E9964;
    u8 *coordBase = D_801E99AC;
    entry += index;
    return (s32)coordBase + entry->yOff;
}

/**
 * @brief Wrapper that calls getMagicNamePtr with @p a0 offset by 0x33.
 */
u8 *func_801E5890(s32 a0) {
    return getMagicNamePtr(a0 + MAGIC_FULL_CURE);
}

/**
 * @brief Wrapper that calls getSpellDesc with @p a0 offset by 0x33.
 */
void func_801E58B0(s32 a0) {
    getSpellDesc(a0 + 0x33);
}

/** @brief Look up string @p a0 in menu text category 7. */
u8 *func_801E58D0(s32 a0) {
    return GetMenuText(1, 7, a0, 0);
}

/** @brief Look up string @p a0 in menu text category 7, with the last flag set. */
u8 *func_801E58FC(s32 a0) {
    return GetMenuText(1, 7, a0, 1);
}

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E5928);

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E5D28);

static void func_801E61B0(func_801E62A8_arg0 *arg0, s32 arg1, s32 arg2) {
    s32 offset = func_801E5800(ONE - arg0->unk2E[3]) * 384 / ONE;

    g_gameState.mainData.fieldD20 ^= FIELD_D20_FLAG_8000;
    func_801E5D28(arg0, arg1, arg2, -offset);
    g_gameState.mainData.fieldD20 ^= FIELD_D20_FLAG_8000;
}

static void func_801E6254(func_801E62A8_arg0 *arg0) {
    s32 i;
    s32 value;
    s32 clamped;

    for (i = 0; i < 4; i++) {
        value = arg0->unk2E[i];
        if (arg0->unk39 == i) {
            value += 170;
        } else {
            value = 0;
        }
        clamped = CLAMP(value, 0, ONE);
        arg0->unk2E[i] = clamped;
    }
}

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E62A8);

static void *func_801E68A4(void *ot, void *prim, s32 x, s32 y, u8 *message) {
    u8 text[128];
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 textX;
    s32 textY;

    if (message != NULL) {
        textX = x + 10;
        textY = y + 9;
        decodeMessage(message, text, -1);
        prim = func_801F0FEC(ot, prim, textX, textY, text, DIALOG_COLOR_WHITE);
    }
    cfg->iconType = ICON_HELP;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.w = 324;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.h = 26;
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Configure and draw a status menu panel border.
 *
 * Sets up g_menuDisplayCfg with no icon, position from a2/a3,
 * fixed size (0xF4 x 0x12), then draws via DrawMenuWindow.
 *
 * @param a0 Display list pointer
 * @param a1 OT pointer
 * @param a2 X position
 * @param a3 Y position
 */
void func_801E6994(s32 a0, s32 a1, s16 a2, s16 a3) {

    s32 cfg = (s32)&g_menuDisplayCfg;

    *(u8 *)(cfg + 0x10) = 0;
    *(u8 *)(cfg + 0x11) = 0;
    *(s16 *)cfg = a2;
    *(s16 *)(cfg + 0x4) = 0xF4;
    *(s16 *)(cfg + 0x6) = 0x12;
    *(s16 *)(cfg + 0x2) = a3;
    DrawMenuWindow(a0, a1, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E69E4);

static void *func_801E6B84(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 rowX = arg3 + 26;
    s32 rowY = arg4 + 9;
    s32 i;

    for (i = 0; i < GF_COUNT; i++) {
        arg2 = func_801E69E4(arg0, arg1, arg2, rowX, rowY, i);
    }
    cfg->iconType = ICON_GF;
    cfg->windowBackgroundRect.w = 336;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = arg3;
    cfg->windowBackgroundRect.y = arg4;
    cfg->windowBackgroundRect.h = 119;
    return DrawMenuWindow(arg1, arg2, arg5, g_menuTint[MENU_TINT_NORMAL]);
}

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E6C68);

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E6EA0);

static void *func_801E709C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 text[16];
    StatusEntry *entry = D_801E95A8;
    s32 i = 0;
    s32 digitBase = g_numberFormat.digits[0];
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    u8 *suffix = func_801F6AFC(20);
    s32 drawn = 0;

    while (1) {
        if (entry->statusId == INVALID_ID) {
            break;
        }
        if (D_801E9EE4.atkElements & (1 << i)) {
            arg1 = drawIcon(arg0, arg1, entry->statusId, arg2 + 10, arg3 + 14, g_menuTint[MENU_TINT_NORMAL]);
            intToDecStringShort(D_801E9EE4.atkElementPercent, text, digitBase);
            replaceLeadingZeros(&text[2], 2, digitBase, *getMenuString(11));
            arg1 = func_8002C56C(arg0, arg1, arg2 + 90, arg3 + 18, &text[2], DIALOG_COLOR_WHITE);
            arg1 = func_8002C56C(arg0, arg1, arg2 + 114, arg3 + 19, suffix, DIALOG_COLOR_WHITE);
            drawn = 1;
            break;
        }
        i++;
        entry++;
    }
    if (drawn) {
        if (GetGameVersion() == VERSION_SPAIN) {
            cfg->iconType = ICON_TITLE_ELEMENTAL_ATTACK_ES;
        } else {
            cfg->iconType = ICON_TITLE_ELEMENTAL_ATTACK;
        }
        cfg->iconSubType = 0;
        cfg->windowBackgroundRect.x = arg2;
        cfg->windowBackgroundRect.y = arg3;
        cfg->windowBackgroundRect.w = 130;
        cfg->windowBackgroundRect.h = 40;
        arg1 = DrawMenuWindow(arg0, arg1, arg4, g_menuTint[MENU_TINT_NORMAL]);
    }
    return arg1;
}

/** @brief Build status bitfield from character data flags. */
s32 func_801E7278(BattleCharData *cd) {
    s32 result = cd->atkPersistentStatus & 0x7F;
    s32 flags = cd->atkBattleStatus;

    if (flags & 0x1) result |= 0x80;
    if (flags & 0x4) result |= 0x100;
    if (flags & 0x8) result |= 0x200;
    if (flags & 0x200) result |= 0x400;
    if (flags & 0x4000) result |= 0x800;
    if (flags & 0x8000) result |= 0x1000;
    return result;
}

/**
 * @brief Render character status icons + atkStatusHit values.
 *
 * Walks D_801E95CC (status entry table, sentinel 0xFF) and for each
 * status flag set in the character's bitfield, draws the status text
 * icon and the (atkStatusHit - 100) numeric value, up to 3 entries.
 * Then draws the surrounding panel via DrawMenuWindow if any entries
 * were drawn.
 *
 * @param displayList GPU display list pointer.
 * @param ot          Ordering table pointer (returned chained).
 * @param x           Panel base X position.
 * @param y           Panel base Y position.
 * @param mode        Render mode passed to DrawMenuWindow.
 * @return Updated OT pointer.
 */
s32 func_801E72D8(s32 displayList, s32 ot, s32 x, s32 y, s32 mode) {
    u8 strBuf[16];
    StatusEntry *entry = D_801E95CC;
    s32 i = 0;
    s32 digitBase = g_numberFormat.digits[0];
    s32 drawn;
    s32 yStep;
    MenuDisplayConfig *cfgPtr;
    u8 *strBuf2;
    void *bgBuf;
    s32 statusFlags;
    s32 yPos;

    cfgPtr = &g_menuDisplayCfg;
    bgBuf = func_801F6AFC(0x14);
    drawn = i;
    statusFlags = func_801E7278(&D_801E9EE4);
    strBuf2 = &strBuf[2];
    yStep = 0xA;

    while (1) {
        s32 mask;
        if (entry->statusId == 0xFF) break;
        mask = 1 << i;
        if (statusFlags & mask) {
            if (drawn >= 3) break;
            yPos = y + yStep;
            ot = drawIcon(displayList, ot, entry->statusId, x + 0xA, yPos, g_menuTint[MENU_TINT_NORMAL]);
            drawn++;
            yPos += 4;
            intToDecStringShort(D_801E9EE4.atkStatusHitChance - 100, strBuf, digitBase);
            replaceLeadingZeros(strBuf2, 2, digitBase, *getMenuString(0xB));
            ot = func_8002C56C(displayList, ot, x + 0x5A, yPos, strBuf2, 7);
            ot = func_8002C56C(displayList, ot, x + 0x72, yPos + 1, bgBuf, 7);
            yStep += 0xE;
        }
        i++;
        entry++;
    }

    if (drawn != 0) {
        if (GetGameVersion() == VERSION_SPAIN) {
            *(u8 *)((s32)cfgPtr + 0x10) = 0xFC;
        } else {
            *(u8 *)((s32)cfgPtr + 0x10) = 0xD0;
        }
        cfgPtr->iconSubType = 0;
        cfgPtr->windowBackgroundRect.x = x;
        cfgPtr->windowBackgroundRect.y = y;
        cfgPtr->windowBackgroundRect.w = 130;
        cfgPtr->windowBackgroundRect.h = 56;
        ot = DrawMenuWindow(displayList, ot, mode, g_menuTint[MENU_TINT_NORMAL]);
    }

    return ot;
}

static void *func_801E750C(void *ot, void *prim, s32 x, s32 y, s32 unused, s32 arg5) {
    func_801E750C_entry *entry = D_801E9604;
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 color;
    s32 textX;
    s32 textY;
    s32 last;
    s32 i;

    entry += arg5;
    x += 24;
    y += 187;
    textX = x + 26;
    textY = y + 9;
    if (entry->unk0 == INVALID_ID) {
        return prim;
    }
    color = DIALOG_COLOR_WHITE;
    if (func_801F79F8(SEALED_LIMIT_BREAK)) {
        color = DIALOG_COLOR_GRAY;
    }
    last = entry->unk1;
    for (i = entry->unk0; i <= last; i++) {
        prim = func_801F0FEC(ot, prim, textX, textY, getTempLimitBreakName(i), color);
        textY += 13;
    }
    cfg->iconType = ICON_SPECIAL;
    cfg->windowBackgroundRect.w = 158;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.h = 28;
    return prim;
}

/**
 * @brief Compute centered X position after subtracting rendered width.
 * @param a0 Base X position
 * @param a1 Total available width
 * @param a2 Text or item to measure via getFirstLineWidth
 * @return Base X + (available width - rendered width) / 2
 */
s32 func_801E7644(s32 a0, s32 a1, u8 *a2) {
    s32 rendered = getFirstLineWidth(a2);
    return a0 + (a1 - rendered) / 2;
}

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E7690);

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E7B20);

void *func_801E7D04(void *unused, void *ot, void *prim, s32 x, s32 y, s32 unused2) {
    RECT rect;
    s32 color = DIALOG_COLOR_WHITE;
    s32 count = 0;
    s32 menuTint = g_menuTint[MENU_TINT_NORMAL];
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    u32 learned = g_gameState.mainData.limitBreaks.zellLimits;
    u16 *buttons;
    s32 button;
    s32 first;
    s32 second;
    u8 *text;
    s32 textX;
    s32 textY;
    s32 i;
    s32 j;

    x += 24;
    y += 56;
    if (func_801F79F8(SEALED_LIMIT_BREAK)) {
        color = DIALOG_COLOR_GRAY;
    }
    for (i = 0; i < 10; i++) {
        if (learned & (1 << i)) {
            textX = x + 25;
            textY = y + 26 + count * 13;
            prim = func_801F0FEC(ot, prim, textX, textY, getDuelName(i), color);
            buttons = g_kernel.duel[i].buttons;
            textX = x + 148;
            for (j = 0; j < 5; j++) {
                button = *buttons++;
                if (button == INVALID_BUTTON_ID) {
                    break;
                }
                if (button & DUEL_BUTTONS_FLAG_0800) {
                    first = findNthSetBit(button & DUEL_BUTTONS_MASK, 0);
                    second = findNthSetBit(button & DUEL_BUTTONS_MASK, 1);
                    prim = drawIcon(ot, prim, first + ICON_BUTTON_L2, textX - 8, textY, menuTint);
                    prim = drawIcon(ot, prim, second + ICON_BUTTON_L2, textX + 8, textY, menuTint);
                } else {
                    prim = drawIcon(ot, prim, findNthSetBit(button & DUEL_BUTTONS_MASK, 0) + ICON_BUTTON_L2, textX, textY, menuTint);
                }
                if (j > 0) {
                    prim = drawIcon(ot, prim, ICON_DOT, textX - 16, textY, menuTint);
                }
                textX += 40;
            }
            count++;
        }
    }
    color = DIALOG_COLOR_WHITE;
    prim = drawIcon(ot, prim, ICON_SPECIAL, x, y + 17, menuTint);
    rect.x = x;
    rect.y = y;
    rect.w = 192;
    rect.h = 18;
    prim = func_8002B898(ot, prim, &rect, menuTint);
    rect.x = x + 192;
    rect.w = 70;
    prim = func_8002B898(ot, prim, &rect, menuTint);
    rect.x = x + 262;
    rect.w = 74;
    prim = func_8002B898(ot, prim, &rect, menuTint);
    rect.x = x;
    rect.y = y + 17;
    rect.w = 336;
    rect.h = 143;
    prim = func_8002B898(ot, prim, &rect, menuTint);
    textX = x + 24;
    textY = y + 4;
    prim = func_801F0FEC(ot, prim, textX, textY, func_801E58D0(9), color);
    text = func_801E58D0(10);
    textX = func_801E7644(x + 192, 70, text);
    color = (g_gameState.mainData.fieldD20 & FIELD_D20_FLAG_0002) ? DIALOG_COLOR_WHITE : DIALOG_COLOR_GRAY;
    prim = func_801F0FEC(ot, prim, textX, textY, text, color);
    color = (color == DIALOG_COLOR_WHITE) ? DIALOG_COLOR_GRAY : DIALOG_COLOR_WHITE;
    textX = func_801E7644(x + 262, 74, text);
    prim = func_801F0FEC(ot, prim, textX, textY, func_801E58D0(11), color);
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.w = 336;
    cfg->windowBackgroundRect.h = 160;
    return prim;
}

static void *func_801E811C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 textX;
    s32 textY;

    arg2 += 24;
    arg3 += 187;
    textX = arg2 + 26;
    textY = arg3 + 9;
    arg1 = func_801F0FEC(arg0, arg1, textX, textY, func_801E5848(8), DIALOG_COLOR_WHITE);
    g_menuDisplayCfg.iconType = ICON_SPECIAL;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = arg2;
    g_menuDisplayCfg.windowBackgroundRect.w = 158;
    g_menuDisplayCfg.windowBackgroundRect.y = arg3;
    g_menuDisplayCfg.windowBackgroundRect.h = 28;
    return arg1;
}

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E81B8);

void *func_801E8598(void *unused, void *ot, void *prim, s32 x, s32 y, s32 unused2) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 color = DIALOG_COLOR_WHITE;
    s32 count = 0;
    u32 learned = g_gameState.mainData.limitBreaks.selphieLimits;
    s32 textX;
    s32 textY;
    s32 i;

    x += 24;
    y += 161;
    if (func_801F79F8(SEALED_LIMIT_BREAK)) {
        color = DIALOG_COLOR_GRAY;
    }
    for (i = 0; i < 6; i++) {
        if (learned & (1 << i)) {
            textX = x + 25;
            textY = y + 8;
            textX += (count % 2) * 160;
            textY += (count / 2) * 13;
            prim = func_801F0FEC(ot, prim, textX, textY, func_801E5890(i), color);
            count++;
        }
    }
    cfg->iconType = ICON_SPECIAL;
    cfg->windowBackgroundRect.w = 336;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.h = 55;
    return prim;
}

void *func_801E86F0(void *unused, void *ot, void *prim, s32 x, s32 y, s32 unused2) {
    s32 count = 0;
    s32 color = DIALOG_COLOR_WHITE;
    u32 learned = g_gameState.mainData.limitBreaks.quistisLimits;
    MenuDisplayConfig *cfg;
    s32 textX;
    s32 textY;
    s32 i;

    x += 24;
    y += 96;
    cfg = &g_menuDisplayCfg;
    if (func_801F79F8(SEALED_LIMIT_BREAK)) {
        color = DIALOG_COLOR_GRAY;
    }
    for (i = 0; i < 16; i++) {
        if (learned & (1 << i)) {
            textX = x + 26 + (count % 2) * 180;
            textY = y + 9 + (count / 2) * 13;
            prim = func_801F0FEC(ot, prim, textX, textY, getBlueMagicName(i), color);
            count++;
        }
    }
    cfg->iconType = ICON_SPECIAL;
    cfg->windowBackgroundRect.w = 336;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.h = 119;
    return prim;
}

/**
 * @brief Status menu render wrapper with stat type 6.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void *func_801E8850(void *a0, void *a1, void *a2, s32 a3, s32 arg5, s32 arg6) {
    return func_801E750C(a1, a2, a3, arg5, arg6, CHAR_SEIFER);
}

/**
 * @brief Status menu render wrapper with stat type 7.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void *func_801E8890(void *a0, void *a1, void *a2, s32 a3, s32 arg5, s32 arg6) {
    return func_801E750C(a1, a2, a3, arg5, arg6, CHAR_EDEA);
}

/**
 * @brief Status menu render wrapper with stat type 8.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void *func_801E88D0(void *a0, void *a1, void *a2, s32 a3, s32 arg5, s32 arg6) {
    return func_801E750C(a1, a2, a3, arg5, arg6, CHAR_LAGUNA);
}

/**
 * @brief Status menu render wrapper with stat type 9.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void *func_801E8910(void *a0, void *a1, void *a2, s32 a3, s32 arg5, s32 arg6) {
    return func_801E750C(a1, a2, a3, arg5, arg6, CHAR_KIROS);
}

/**
 * @brief Status menu render wrapper with stat type 0xA.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void *func_801E8950(void *a0, void *a1, void *a2, s32 a3, s32 arg5, s32 arg6) {
    return func_801E750C(a1, a2, a3, arg5, arg6, CHAR_WARD);
}

/**
 * @brief Dispatch a status rendering operation through a function table.
 *
 * Looks up a function pointer from D_801E961C[a1], calls it with
 * (a0, a2, a3, stackArg1, stackArg2), then passes the result and
 * other parameters to DrawMenuWindow for GPU display.
 *
 * @param a0 Status entry data pointer
 * @param a1 Function table index
 * @param a2 Parameter passed as a1 to table function, then as a0 to DrawMenuWindow
 * @param a3 Parameter passed as a2 to table function
 * @param stackArg1 Passed as a3 to table function, then as stack arg to DrawMenuWindow
 * @param stackArg2 Passed as stack arg to table function, then as a2 to DrawMenuWindow
 */
void *func_801E8990(void *a0, s32 a1, void *a2, void *a3, s32 arg5, s32 arg6, s32 arg7) {
    MenuDrawCallback drawCallback = D_801E961C[a1];
    void *result = drawCallback(a0, a2, a3, arg5, arg6, arg7);
    return DrawMenuWindow(a2, result, arg7, g_menuTint[MENU_TINT_NORMAL]);
}

static void *func_801E8A08(void *arg0, void *arg1, s32 arg2, s32 arg3, u8 *arg4) {
    func_801E8A08_entry *entry = D_801E954C;
    s32 clut = DIALOG_COLOR_WHITE;
    s32 x;
    u32 y;
    s32 xy;
    s32 value;

    while (1) {
        if (entry->unk4 == 0xFFFF) {
            return arg1;
        }
        x = arg2 + entry->unk6;
        y = arg3 + entry->unk8;
        arg1 = drawIconClut(arg0, arg1, entry->unk0, x, y, g_menuTint[MENU_TINT_NORMAL], clut == 0 ? 448 : 128);
        x += 56;
        xy = (y << 16) | (x & 0xFFFF);
        value = arg4[entry->unk4];
        if (entry->unk2 & D_801E954C_FLAG_10) {
            value = func_801F7BAC(value);
        }
        if (entry->unk2 & D_801E954C_FLAG_20) {
            value = func_801F7BE4(value);
        }
        arg1 = drawNumber(arg0, arg1, xy, value, g_menuTint[MENU_TINT_NORMAL], clut);
        if (entry->unk2 & D_801E954C_FLAG_01) {
            arg1 = func_8002C56C(arg0, arg1, x, y + 2, func_801F6AFC(20), clut);
        }
        entry++;
    }
}

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E8BAC);

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E8CE4);

/**
 * @brief Conditionally transform a value before passing to the status renderer.
 *
 * If the signed byte at a0+0x3B is non-negative, calls func_801F6FE4
 * with (a1, a2, 1, 0x1000) and uses the result as a2. Then calls
 * func_801E8CE4 with the original a0, a1, and the (possibly modified) a2.
 *
 * @param a0 Pointer to status entry structure.
 * @param a1 First render parameter.
 * @param a2 Second render parameter (may be replaced by func_801F6FE4 result).
 */
static void *func_801E9118(func_801E62A8_arg0 *a0, void *a1, void *a2) {
    if (a0->unk3B >= 0) {
        a2 = func_801F6FE4(a1, a2, 1, ONE);
    }
    return func_801E8CE4(a0, a1, a2);
}

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E9178);

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E923C);

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E936C);
