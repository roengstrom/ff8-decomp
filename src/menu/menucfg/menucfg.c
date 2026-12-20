#include "common.h"
#include "gamestate.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "ui/gauge.h"
#include "ui/icon.h"
#include "ui/text.h"
#include "menumain3.h"
#include "menucfg.h"
#include "memcard_utils.h"
#include "peripherals/button_remap.h"
#include "peripherals/gamepad.h"
#include "psxsdk/libgte.h"
#include "ui/display.h"

/** One row of the config table @c D_801E7094: an option id and its state. */
typedef struct {
    u8 id;
    u8 state;
    u8 unk02;
    u8 unk03;
    u8 unk04;
    u8 unk05;
    u8 unk06;
    u8 unk07;
} CfgEntry;

/** The config screen's context block. The two trailing bytes gate whether an
    option is offered: @c flag_2D is cleared when no battle animation is running,
    @c flag_2E when the analog-axis probe reports no pad. */
typedef struct {
    /** 0x00 */ u8 unk00[0x20];
    /** 0x20 */ u8 *unk20;
    /** 0x24 */ s16 unk24;
    /** 0x26 */ s16 unk26;
    /** 0x28 */ s8 unk28;
    /** 0x29 */ s8 unk29;
    /** 0x2A */ s8 unk2A;
    /** 0x2B */ u8 unk2B;
    /** 0x2C */ u8 unk2C;
    /** 0x2D */ u8 flag_2D;
    /** 0x2E */ u8 flag_2E;
} CfgContext;

typedef struct {
    /** 0x00 */ u16 unk00;
    /** 0x02 */ u16 unk02;
    /** 0x04 */ u16 unk04;
    /** 0x06 */ u16 unk06;
    /** 0x08 */ u16 unk08;
    /** 0x0A */ u16 unk0A;
    /** 0x0C */ void (*unk0C)(void);
} func_801E6E58_entry;

extern func_801E6E58_entry D_801E6FD4[];
extern u16 D_801E70EC;

/** Terminator id closing the config option table. */
#define CFG_ENTRY_END 0xFF

/** The config option table, CFG_ENTRY_END-terminated. */
extern CfgEntry D_801E7094[];

static s32  func_801E5820(CfgContext *arg0);
static void func_801E587C(CfgContext *cfg);
static void func_801E58EC(s32 a0, s32 a1);
static void func_801E5918(s32 a0, s32 a1, s32 a2);
static u8  *func_801E59A0(s32 a0);
static u8  *func_801E59CC(s32 a0);
static void *func_801E61A0(u8 *text, void *data, u8 *value, s32 x, s32 y);
static void *func_801E625C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
static void *func_801E6438(CfgContext *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4);
static void *func_801E6538(CfgContext *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4);
static void *func_801E67A8(CfgContext *a0, void *a1, u8 *a2, s32 a3, s32 arg4);
static void *func_801E6804(CfgContext *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4);
static void *func_801E68E4(CfgContext *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4);
static void *func_801E6D34(CfgContext *arg0, void *arg1, u8 *arg2);

void func_801E59F8(CfgContext *arg0);
void *func_801E698C(CfgContext *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4);

/** @brief Config menu entry point — delegates to func_801F798C. */
void func_801E5800(s32 a0) {
    func_801F798C();
}

/**
 * @brief Count available config menu entries.
 *
 * Walks the @c D_801E7094 table to its @c CFG_ENTRY_END terminator, counting
 * entries that are offered: every one of them when @c flag_2E is set, otherwise
 * only those whose state is not 1.
 *
 * @param arg0 Config menu context.
 * @return Number of available config entries.
 */
static s32 func_801E5820(CfgContext *arg0)
{
    s32 count;
    s32 endId;
    CfgEntry *entry;
    s32 flag;
    s32 stateOn;
    count = 0;
    if (D_801E7094[0].id != CFG_ENTRY_END)
    {
        flag = arg0->flag_2E;
        stateOn = 1;
        endId = CFG_ENTRY_END;
        /* The cached endId/stateOn and this empty statement are load-bearing:
           spelling the loop with plain literals costs the match. */
        do { } while (0);
        entry = D_801E7094;
        do
        {
            if ((flag != 0) || (entry->state != stateOn))
            {
                count++;
            }
            entry++;
        }
        while (entry->id != endId);
    }
    return count;
}

/**
 * @brief Initialize config menu availability flags.
 *
 * Sets both availability flags, then clears whichever the hardware does not
 * support. @c GetAnalogStickAxis reads an analog axis, so a negative result means no
 * analog pad answered and @c flag_2E is cleared. @c flag_2D is cleared unless a
 * battle animation is both active and reports a nonzero field 0x0B.
 *
 * @param cfg Config menu context.
 */
static void func_801E587C(CfgContext *cfg) {
    s32 val = 1;
    cfg->flag_2E = val;
    cfg->flag_2D = val;
    if (GetAnalogStickAxis(0, PAD_AXIS_X2, 0) < 0) {
        cfg->flag_2E = 0;
    }
    if (IsFirstGamePadConnected() == 0 || GetActuatorCountForGamePad(0) == 0) {
        cfg->flag_2D = 0;
    }
}

/**
 * @brief Render a config option label at a grid position.
 *
 * Computes y-coordinate from @p a1 (row * 16 + 0x24) and renders
 * a string of width 0x30 at that position via DrawMenuHandPointer.
 *
 * @param a0 Render context pointer.
 * @param a1 Row index (0-based).
 */
static void func_801E58EC(s32 a0, s32 a1) {
    DrawMenuHandPointer(a0, 0, 0x30, a1 * 16 + 0x24);
}

/**
 * @brief Render a config option value at a computed grid position.
 *
 * Computes a horizontal offset by looking up a volume/level table entry
 * from g_menuEasingTable (indexed by a2 / 64), scaling it by 150/4096, and
 * adding 0x5A. Reads the y-offset from the D_801E7094 config entry table
 * at index a1 (byte at offset 3) and adds 0x2F. Then renders via
 * DrawMenuHandPointer.
 *
 * @param a0 Render context pointer.
 * @param a1 Config entry index.
 * @param a2 Raw value (divided by 64 to index the table).
 */
static void func_801E5918(s32 a0, s32 a1, s32 a2) {
    a2 = g_menuEasingTable[a2 / 64];
    a2 = a2 * 150 / 4096;
    DrawMenuHandPointer(a0, 0, a2 + 0x5A, D_801E7094[a1].unk03 + 0x2F);
}

/** @brief Look up string @p a0 in menu text category 2. */
static u8 *func_801E59A0(s32 a0) {
    return GetMenuText(1, 2, a0, 0);
}

/** @brief Look up string @p a0 in menu text category 2, with the last flag set. */
static u8 *func_801E59CC(s32 a0) {
    return GetMenuText(1, 2, a0, 1);
}

INCLUDE_ASM("asm/ovl/menucfg/nonmatchings/menucfg", func_801E59F8);

/**
 * @brief Render a bordered panel at the given position.
 *
 * If @p text is set, draws it with func_801F0FEC at (x+10, y+7), which
 * advances @p value. Then configures g_menuDisplayCfg
 * with the given position (fixed size 0xF4 x 0x16, iconType=0x55,
 * iconSubType=0) and calls DrawMenuWindow to draw the panel.
 *
 * @param text Text to draw in the panel, or NULL for none.
 * @param data Passed on to the rendering functions.
 * @param value Value passed to rendering functions.
 * @param x X position of the panel.
 * @param y Y position of the panel.
 */
static void *func_801E61A0(u8 *text, void *data, u8 *value, s32 x, s32 y)
{
    MenuDisplayConfig *s = &g_menuDisplayCfg;
    s32 xoff = x + 10;
    s32 yoff = y + 7;

    if (text != NULL)
    {
        value = func_801F0FEC(data, value, xoff, yoff, text, 7);
    }

    s->iconType = ICON_HELP;
    s->iconSubType = 0;
    s->windowBackgroundRect.x = x;
    s->windowBackgroundRect.w = 244;
    s->windowBackgroundRect.y = y;
    s->windowBackgroundRect.h = 22;

    return DrawMenuWindow(data, value, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *func_801E625C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u32 color;
    u32 half;
    s32 clutRow;
    s32 width;
    DR_TWIN *texWindow;
    ModeSprt *fill;
    ModeSprt *track;

    color = g_menuTint[MENU_TINT_NORMAL];
    clutRow = 8;
    if (arg5 == 0) {
        clutRow = 2;
        half = color >> 1;
        half &= 0x7F7F7F;
        color = half | (color & COLOUR_WORD_CODE);
    }
    width = arg4 * 96 / ONE;
    if (width == 0) {
        width = 1;
    }

    arg1 = drawIcon(arg0, arg1, ICON_BAR_FRAME, arg2, arg3, color);
    texWindow = arg1;
    setTexWindowOff(texWindow);
    addPrimFast(arg0, texWindow);

    arg1 = texWindow + 1;
    fill = arg1;
    setSprtRGBC(fill, color);
    setSprtMode(fill, 1, 0, getTPage(0, 0, ICON_TPAGE_X, ICON_TPAGE_Y), getTexWindow(0, 16, 8, 8));
    setSprtCode(fill);
    setXY0(fill, arg2 + 8, arg3 + 3);
    setWH(fill, width, 8);
    setSprtUVClut(fill, 0, 0, getClut(ICON_CLUT_X, ICON_CLUT_Y) + clutRow * 64);
    addPrimFast(arg0, fill);

    arg1 = fill + 1;
    track = arg1;
    setSprtRGBC(track, color);
    setSprtMode(track, 1, 0, getTPage(0, 0, ICON_TPAGE_X, ICON_TPAGE_Y), getTexWindow(184, 240, 8, 16));
    setSprtCode(track);
    setXY0(track, arg2 + 8, arg3);
    setWH(track, 96, 16);
    setSprtUVClut(track, 0, 0, getClut(ICON_CLUT_X, GAUGE_TRACK_CLUT_Y));
    addPrimFast(arg0, track);
    return track + 1;
}

static void *func_801E6438(CfgContext *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u8 *text;
    s32 width;
    s32 x;
    s32 y;
    MenuDisplayConfig *config;

    y = arg4 + 5;
    text = func_801E59A0(arg0->unk29 + 50);
    width = getFirstLineWidth(text);
    x = arg3 + (284 - width) / 2;
    arg2 = func_801F0FEC(arg1, arg2, x, y, text, 7);
    config = &g_menuDisplayCfg;
    config->iconType = ICON_NONE;
    config->iconSubType = 0;
    config->windowBackgroundRect.x = arg3;
    config->windowBackgroundRect.y = arg4;
    config->windowBackgroundRect.w = 284;
    config->windowBackgroundRect.h = 20;
    arg2 = func_801F5F60(arg1, arg2, g_menuTint[MENU_TINT_NORMAL], 3);
    return DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *func_801E6538(CfgContext *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u32 tint;
    s32 i;
    u32 color;
    s32 x;
    s32 y;
    s32 textId;
    MenuDisplayConfig *config;
    const CfgEntry *entry;

    config = &g_menuDisplayCfg;
    tint = g_menuTint[MENU_TINT_NORMAL];
    i = 0;
    entry = D_801E7094;
    while (1) {
        if (entry->id == CFG_ENTRY_END) {
            break;
        }
        color = DIALOG_COLOR_WHITE;
        x = arg3 + 15;
        y = arg4 + entry->unk03;
        if (entry->state == 0) {
            arg2 = drawIcon(arg1, arg2, reverseButtonRemap(entry->id) + ICON_BUTTON_L2, x, y, tint);
            x = arg3 + 33;
            arg2 = func_801F0FEC(arg1, arg2, x, y, func_801E59A0(71), color);
        } else {
            textId = entry->id;
            if (g_gameState.config.flags & CONFIG_ANALOG) {
                if (textId == 9) {
                    textId = 70;
                } else {
                    textId = 69;
                }
            } else {
                if (textId == 9) {
                    textId = 69;
                } else {
                    textId = 70;
                }
            }
            if (GetAnalogStickAxis(0, PAD_AXIS_X2, 0) < 0) {
                color = 0;
            }
            arg2 = func_801F0FEC(arg1, arg2, x, y, func_801E59A0(textId), color);
        }

        x = arg3 + 95;
        if (GetGameVersion() == VERSION_GERMANY) {
            x = arg3 + 111;
        }
        if (GetGameVersion() == VERSION_FRANCE) {
            x = arg3 + 121;
        }
        if (GetGameVersion() == VERSION_ITALY) {
            x = arg3 + 123;
        }
        if (GetGameVersion() == VERSION_SPAIN) {
            x = arg3 + 121;
        }
        arg2 = func_801F0FEC(arg1, arg2, x, y, func_801E59A0(i + 20 + arg0->unk29 * 10), color);
        i++;
        entry++;
    }
    config->iconType = ICON_NONE;
    config->iconSubType = 0;
    config->windowBackgroundRect.x = arg3;
    config->windowBackgroundRect.y = arg4;
    config->windowBackgroundRect.w = 284;
    config->windowBackgroundRect.h = 111;
    return DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Configure display panel and invoke rendering callback.
 *
 * Sets up g_menuDisplayCfg with the given position, fixed size (0x11C x 0x25),
 * clears icon fields, and calls DrawMenuWindow with g_menuTint[MENU_TINT_NORMAL]
 * and a caller-supplied 0x1000 parameter.
 *
 * @param a0 Unused.
 * @param a1 First parameter passed through to DrawMenuWindow.
 * @param a2 Second parameter passed through to DrawMenuWindow.
 * @param a3 X position for the display panel.
 * @param arg4 Y position for the display panel.
 */
static void *func_801E67A8(CfgContext *a0, void *a1, u8 *a2, s32 a3, s32 arg4) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = a3;
    cfg->windowBackgroundRect.w = 284;
    cfg->windowBackgroundRect.h = 37;
    cfg->windowBackgroundRect.y = arg4;
    return DrawMenuWindow(a1, a2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *func_801E6804(CfgContext *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u8 *text;
    s32 offset;
    MenuDisplayConfig *config;

    text = func_801E59A0(64);
    offset = getTextSize(text) & 0xFFFF;
    offset = 284 - offset;
    arg2 = func_801F0FEC(arg1, arg2, arg3 + offset / 2, arg4 + 5, text, 7);
    config = &g_menuDisplayCfg;
    config->iconType = ICON_NONE;
    config->iconSubType = 0;
    config->windowBackgroundRect.x = arg3;
    config->windowBackgroundRect.y = arg4;
    config->windowBackgroundRect.w = 284;
    config->windowBackgroundRect.h = 20;
    return DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *func_801E68E4(CfgContext *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    s32 y;

    y = arg4 + 27;
    arg2 = func_801E6438(arg0, arg1, arg2, arg3, y);
    y = arg4 + 47;
    arg2 = func_801E6538(arg0, arg1, arg2, arg3, y);
    y = arg4 + 158;
    arg2 = func_801E67A8(arg0, arg1, arg2, arg3, y);
    y = arg4 + 195;
    return func_801E6804(arg0, arg1, arg2, arg3, y);
}

INCLUDE_ASM("asm/ovl/menucfg/nonmatchings/menucfg", func_801E698C);

static void *func_801E6D34(CfgContext *arg0, void *arg1, u8 *arg2) {
    void *packet;
    s32 offset;
    s32 x;
    s32 y;

    func_801F1AFC();
    setMenuBrightness(arg0->unk24);
    packet = getDisplayListHead();
    if (arg0->unk26 < ONE) {
        offset = g_menuEasingTable[arg0->unk26 / 64];
        offset = offset * 150 / ONE;
        x = offset + 75;
        arg2 = func_801E68E4(arg0, arg1, arg2, x, 0);
    }
    y = 31;
    arg2 = func_801E698C(arg0, arg1, arg2, 24, y);
    y = 6;
    arg2 = func_801E61A0(arg0->unk20, arg1, arg2, 24, y);
    func_801F1B10();
    storeGpuPacket(packet);
    return arg2;
}

void func_801E6E58(s32 arg0) {
    CfgContext *ctx = func_801F179C(func_801E59F8, func_801E6D34);
    const void *config = &g_gameState.config;
    const u8 *bytes = config;
    func_801E6E58_entry *entry;

    D_801E70EC = 0;
    func_801F0948(0);
    while (1) {
        entry = &D_801E6FD4[D_801E70EC];
        if (entry->unk00 == 0xFFFF) {
            break;
        }
        switch (entry->unk06) {
        case 3:
        case 4:
        case 5:
            entry->unk0A = (4 - bytes[entry->unk08]) * (ONE / 4);
            break;
        }
        D_801E70EC++;
    }
    if (ctx != NULL) {
        func_801E587C(ctx);
        ctx->unk24 = 0;
        ctx->unk26 = ONE;
        ctx->unk29 = 0;
        ctx->unk2B = func_801E5820(ctx);
        func_801E59F8(ctx);
    }
}
