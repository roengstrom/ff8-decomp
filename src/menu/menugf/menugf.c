#include "common.h"
#include "game.h"
#include "gamestate.h"
#include "battle.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menu_tint.h"
#include "card.h"
#include "ability.h"
#include "ability_list.h"
#include "menugf.h"
#include "psxsdk/libgte.h"
#include "ui/display.h"
#include "ui/icon.h"

void *func_801E6884(void *ot, void *prim, s32 x, s32 y, s32 gfId, s32 level);
void *func_801E6A8C(void *, void *, s32, s32, s32);

static void func_801E592C(s32 arg0);
static void func_801E59E0(s32 gfId, s32 abilityCount, AbilityListEntry *abilities);
static void *func_801E69B0(void *ot, void *prim, s32 x, s32 y, u16 gfMask);

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E5800);

/**
 * @brief Display a GF stat value from a lookup table.
 *
 * Copies 8 halfwords from D_801E7DD0 into a local buffer, indexes
 * by @p a1 to get a base value, adds 0x32, and renders via
 * DrawMenuHandPointer at position (a0, 0) with width 0xD.
 *
 * @param a0 Render context pointer.
 * @param a1 Index into the stat table (0-7).
 */
void func_801E58C8(u8 *a0, s32 a1) {
    s16 buf[32];
    func_801F5984(D_801E7DD0, buf, 8);
    DrawMenuHandPointer(a0, 0, buf[a1] + 0x32, 0xD);
}

/**
 * @brief Render a GF ability icon at a grid position.
 *
 * Computes screen coordinates from a linear index @p a0 using an
 * 8-column grid layout: column = a0 % 8 (x = col * 40 + 0x24),
 * row = a0 / 8 (y = row * 72 + 0x46). Calls func_801F0994 to draw.
 *
 * @param a0 Linear index into the ability grid.
 */
static void func_801E592C(s32 arg0) {
    s32 x = arg0 % 8;
    s32 y = arg0 / 8;

    x *= 40;
    y *= 72;
    func_801F0994(0, x + 36, y + 70);
}

/**
 * @brief Configure GF ability display by looking up base and alternate addresses.
 *
 * Calls getMenuString(0x79) for a base lookup, passes the result with @p a1
 * to CopyString. Then calls getMagicNamePtr on @p a0+0x40 for an alternate
 * lookup, passing that result with @p a1 to AppendString.
 *
 * @param a1 Destination or context pointer for ability storage.
 */
void func_801E5988(s32 a0, u8 *a1) {
    u8 *val;
    val = getMenuString(0x79);
    CopyString(a1, val);
    val = getMagicNamePtr(a0 + 0x40);
    AppendString(a1, val);
}

static void func_801E59E0(s32 gfId, s32 abilityCount, AbilityListEntry *abilities) {
    s32 found = 0;
    u8 learning = g_gameState.gfs[gfId].learning;
    s32 i;

    if (learning != ABILITY_NONE) {
        for (i = 0; i < abilityCount; i++) {
            if (abilities[i].slotIndex == learning) {
                found = 1;
            }
        }
        if (!found) {
            g_gameState.gfs[gfId].learning = ABILITY_NONE;
        }
    }
}

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E5A60);

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E6884);

static void *func_801E69B0(void *ot, void *prim, s32 x, s32 y, u16 gfMask) {
    s32 i;
    s32 gfX;
    s32 gfY;
    s32 level;

    for (i = 0; i < GF_COUNT; i++) {
        if ((gfMask >> i) & 1) {
            gfX = (i % 8) * 40 + 12;
            gfY = (i / 8) * 72 + 14;
            level = g_battleChars.gfs[i].level;
            prim = func_801E6884(ot, prim, x + gfX, y + gfY, i, level);
        }
    }
    return prim;
}

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E6A8C);

/**
 * @brief Configure GF ability list display and register callback.
 *
 * Sets up g_menuDisplayCfg display config with icon 0x55, dimensions 0x144 x 0x1A,
 * scroll enabled, and page mode. Reads total item count from offset 0x28
 * and data pointer from offset 0x20. Registers func_801E6A8C as callback.
 *
 * @param a0 Source data structure.
 * @param a1 First callback parameter.
 * @param a2 Second callback parameter.
 * @param a3 X position for display config.
 * @param arg4 Y position for display config.
 */
void func_801E6B3C(u8 *a0, void *a1, void *a2, s32 a3, s32 arg4) {
    u8 *cfg = &g_menuDisplayCfg;

    *(u8 *)(cfg + 0x10) = 0x55;
    *(u8 *)(cfg + 0x11) = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = a3;
    *(s16 *)(cfg + 0x04) = 0x144;
    *(s16 *)(cfg + 0x06) = 0x1A;
    *(u8 *)(cfg + 0x13) = 1;
    *(u8 *)(cfg + 0x16) = 0;
    *(u8 *)(cfg + 0x17) = 1;
    *(s16 *)(cfg + 0x02) = arg4;
    *(s16 *)(cfg + 0x14) = *(u16 *)(a0 + 0x28);
    *(s32 *)(cfg + 0x20) = (s32)(a0 + 0x20);
    func_801EFBB4(a1, a2, func_801E6A8C);
}

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E6BB8);

/**
 * @brief Set up GF summary display with icon and border rendering.
 *
 * Calls getGfAvailabilityMask to get a status value, then passes it along with
 * position constants to func_801E69B0 for rendering. Configures g_menuDisplayCfg
 * with icon 0x50, position (0x18, 0x38), dimensions (0x150 x 0xA0), and
 * calls DrawMenuWindow for final display.
 *
 * @param a0 GF context pointer.
 * @param a1 Render context.
 */
void *func_801E6C84(void *a0, void *a1) {
    a1 = func_801E69B0(a0, a1, 24, 56, getGfAvailabilityMask());
    g_menuDisplayCfg.iconType = ICON_GF;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = 24;
    g_menuDisplayCfg.windowBackgroundRect.y = 56;
    g_menuDisplayCfg.windowBackgroundRect.w = 336;
    g_menuDisplayCfg.windowBackgroundRect.h = 160;
    return DrawMenuWindow(a0, a1, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Render a GF ability entry with conditional highlight.
 *
 * Tests a bit in the g_gameState ability table at offset 0x4E8, indexed by
 * @p arg4 (stride 152) and shifted by @p arg6. If the bit is set, renders
 * a highlighted entry via drawIcon; otherwise skips. Then renders the
 * ability name and icon via func_801F0FEC and func_801F4EA8.
 *
 * @param a0    Entity/context pointer
 * @param a1    Display string or value (updated if highlighted)
 * @param a2    X position
 * @param a3    Y position
 * @param arg4  GF index (stride 152 into g_gameState)
 * @param arg5  Parameter passed to getCharName
 * @param arg6  Bit shift amount for ability flag test
 * @param arg7  Icon type (u16)
 * @param arg8  Extra parameter for func_801F0FEC
 */
void func_801E6D20(void *a0, void *a1, s32 a2, s32 a3, s32 arg4, volatile u32 arg5, s32 arg6, u16 arg7, s32 arg8) {
    int new_var5;
    s32 new_var;
    s32 new_var4;
    unsigned char new_var3;
    s32 base;
    s32 new_var2;
    u8 *ret;
    s32 result;

    new_var = arg5;
    ret = getCharName(new_var);
    new_var3 = 2;
    new_var5 = 0x4E8;
    base = (s32)&g_gameState;
    new_var2 = arg4;

    if (((*((u16 *)((base + ((2 * new_var2) * 76)) + new_var5))) >> arg6) & 1) {
        new_var4 = g_menuTint[MENU_TINT_NORMAL];
        result = (new_var2 = new_var4);
        a1 = drawIcon(a0, a1, ICON_JUNCTION_MARK, a2 - 10, a3, result);
    }

    arg4 = a2;
    do { new_var2 = arg4; } while (0);
    arg6 = a3;
    new_var4 = arg6;
    result = func_801F0FEC(a0, a1, arg4, arg6, ret, arg8);
    func_801F4EA8(a0, ret = result, new_var2 + 0x6C, new_var4 + new_var3, arg7);
}

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E6E3C);

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E70A8);

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E733C);

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E7480);

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E77B4);

INCLUDE_ASM("asm/ovl/menugf/nonmatchings/menugf", func_801E7988);

/**
 * @brief Initialize GF menu overlay and register callbacks.
 *
 * Registers func_801E5A60 as the update callback and func_801E7988 as
 * the render callback via func_801F179C. Calls func_801F0948(0) to
 * initialize shared state. If registration succeeds, clears all menu
 * context fields (positions, flags, scroll state), loads the current
 * GF's data via getGfAvailabilityMask/popcount, and enters the update
 * callback.
 */
void func_801E7C20(s32 unused) {
    s32 ctx;

    ctx = func_801F179C((s32)func_801E5A60, (s32)func_801E7988);
    func_801F0948(0);
    if (ctx != 0) {
        *(u8 *)(ctx + 0x30) = 0;
        *(u8 *)(ctx + 0x31) = 0;
        *(u8 *)(ctx + 0x36) = 0;
        *(u8 *)(ctx + 0x37) = 0;
        *(s16 *)(ctx + 0x28) = 0;
        *(u8 *)(ctx + 0x35) = 0;
        *(s32 *)(ctx + 0x20) = 0;
        *(s32 *)(ctx + 0x24) = 0;
        *(s16 *)(ctx + 0x2A) = 0;
        *(u8 *)(ctx + 0x34) = 0;
        *(s16 *)(ctx + 0x2E) = 0;
        *(u8 *)(ctx + 0x33) = popcount(getGfAvailabilityMask());
        *(u8 *)(ctx + 0x56) = 0;
        *(u8 *)(ctx + 0x57) = 0xFF;
        func_801E5A60(ctx);
    }
}

/**
 * @brief Reset GF menu state and redraw.
 *
 * Calls func_801F1DBC to set menu mode to 4 (GF submenu reset),
 * clears the D_801E7E88 flag, and calls func_801E7C20 to redraw.
 *
 * @param a0 Pointer to GF menu context.
 */
void func_801E7CB8(u8 *a0) {
    func_801F1DBC(4);
    D_801E7E88 = 0;
    func_801E7C20(a0);
}

/**
 * @brief Initialize GF menu state and load resources.
 *
 * Sets menu mode to 4 via func_801F1DBC, enables the D_801E7E88 flag,
 * calls func_801E2ABC for setup, loads resources between 0x801D1000
 * and 0x801CD000 via func_801F1210, and redraws via func_801E7C20.
 *
 * @param a0 Pointer to GF menu context.
 */
void func_801E7CF4(u8 *a0) {
    func_801F1DBC(4);
    D_801E7E88 = 1;
    func_801E2ABC(a0);
    func_801F1210(0x801D1000, 0x801CD000);
    func_801E7C20(a0);
}
