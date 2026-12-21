#include "common.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "ui/display.h"
#include "gamestate.h"
#include "menutips.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libetc.h"
#include "psxsdk/libgte.h"

#include "snd_sfx.h"
#include "ui/dialog.h"
#include "ui/font.h"
#include "ui/text.h"
#include "game.h"
#include "numstr.h"
#include "battle.h"

typedef union {
    /** 0x00 */ s32 unk00;
    /** 0x00 */ struct {
        /** 0x00 */ u16 unk00;
        /** 0x02 */ s16 unk02;
    } unk00B;
} Unk801E5A10_3C;

typedef struct {
    /** 0x00 */ s32 unk00[4];
    /** 0x10 */ u16 unk10;
    /** 0x12 */ u8 unk12[18];
    /** 0x24 */ s16 unk24;
    /** 0x26 */ s16 unk26;
    /** 0x28 */ u16 unk28;
    /** 0x2A */ s16 unk2A;
    /** 0x2C */ u8 unk2C[16];
    /** 0x3C */ Unk801E5A10_3C unk3C;
} WorkStruct;

typedef struct {
    /** 0x00 */ s16 x_width;
    /** 0x02 */ u16 y_line;
    /** 0x04 */ s16 char_ofs;
    /** 0x06 */ s16 pad;
} TextMarker;

extern u8 D_801ED430[];
extern s16 D_801ED630;
extern s16 D_801EC410;
extern TextMarker D_801EC310[];
extern u8 D_801EC420[];
extern u16 D_801EC412;
extern u16 D_801EC414;
extern u16 D_801EC416;
extern u8 D_801E7B10[];
extern u8 D_801E8310[];
extern s16 D_801ED420;
extern s16 D_801ED422;

static void func_801E5A10(WorkStruct *);
static s32 func_801E6018(u8 *, u8 *, TextMarker *);
s32 func_801E6474(s32);
void func_801E64B0(s32);
extern s8 D_801E6B0C;
extern u8 D_801E6B10[];

/** @brief Look up string @p a0 in menu text category 0xD. */
u8 *func_801E5800(s32 a0) {
    return GetMenuText(1, 0xD, a0, 0);
}

/**
 * @brief Push a value pair into the tips history ring buffer.
 *
 * If the buffer is full (D_801ED630 >= 0x7F), shifts all entries left
 * by one (dropping the oldest) and decrements the count. Then appends
 * (arg0, arg1) at the current end of the buffer and increments the count.
 *
 * @param arg0 First value of the pair to push.
 * @param arg1 Second value of the pair to push.
 */
void func_801E582C(s32 arg0, s32 arg1) {
    s32 i;
    s32 new_var;
    s32 next;
    s32 base;
    u16 *new_var2;
    u8 *basePtr;
    s16 *countPtr;
    s16 sv;
    u16 uv;

    if (D_801ED630 >= 0x7F) {
        D_801ED630 = D_801ED630 - 1;
        i = 0;
        base = (s32)D_801ED430;
        do {
            new_var = i * 4;
            new_var = base + new_var;
            next = i + 1;
            *((u16 *)((base + (i * 4)) + 0)) = *((u16 *)((base + (next * 4)) + 0));
            new_var2 = (u16 *)((base + (next * 4)) + 2);
            *((u16 *)(new_var + 2)) = *new_var2;
            i = next;
        } while (i < 0x7F);
    }
    basePtr = D_801ED430;
    countPtr = &D_801ED630;
    sv = *countPtr;
    uv = *((u16 *)countPtr);
    *((u16 *)((((s32)basePtr) + (sv * 4)) + 0)) = (u16)arg0;
    *((u16 *)((((s32)basePtr) + (sv * 4)) + 2)) = (u16)arg1;
    *countPtr = uv + 1;
}

/**
 * @brief Pop the last value pair from the tips history ring buffer.
 *
 * Decrements the counter in D_801ED630 and returns the entry at the
 * new position as a packed s32 (lo | hi << 16). Returns -1 if the
 * buffer is empty (counter <= 0).
 *
 * @return Packed value pair, or -1 if empty.
 */
s32 func_801E58C0(void) {
    s16 sv;
    u16 uv;
    s32 off;
    s32 base;
    s16 *entry;
    s32 lo;
    s32 hi;

    sv = D_801ED630;
    uv = D_801ED630;
    if (sv <= 0) {
        return -1;
    }
    uv--;
    base = (s32)D_801ED430;
    off = (s16)uv * 4;
    entry = (s16 *)(base + off);
    lo = *(s16 *)entry;
    hi = *(s16 *)(entry + 1);
    D_801ED630 = uv;
    return lo | (hi << 16);
}

/**
 * @brief Render a tips entry at a table-derived position.
 *
 * Checks D_801EC410; if positive, looks up coordinates from
 * D_801EC310[a1] (8-byte stride), applies offsets (+0x22, +0x23),
 * and calls DrawMenuHandPointer to render.
 *
 * @param a0 Render context pointer.
 * @param a1 Index into the coordinate table.
 */
/**
 * @brief Render a tips entry at a table-derived position.
 *
 * Checks D_801EC410; if positive, looks up coordinates from
 * D_801EC310[a1] (8-byte stride), applies offsets (+0x22, +0x23),
 * and calls DrawMenuHandPointer to render.
 *
 * @param a0 Render context pointer.
 * @param a1 Index into the coordinate table.
 */
void func_801E590C(s32 a0, s32 a1) {
    s32 base;
    int new_var3;
    s16 new_var2;
    s32 entry;
    s16 *new_var;

    if (D_801EC410 > 0) {
        base = (s32)D_801EC310;
        new_var3 = base + (a1 * 8);
        entry = new_var3;
        base = 0;
        new_var = (s16 *)(entry + 0);
        new_var3 = entry + 2;
        new_var2 = *new_var;
        DrawMenuHandPointer(a0, base, new_var2 + 0x22, (*((s16 *)new_var3)) + 0x23);
    }
}

/**
 * @brief Look up a tips data pointer from the entry table.
 *
 * Indexes into D_801EC420 by a0 (4-byte stride), reads the halfword
 * at offset +4, and returns it added to 0x801D1000.
 *
 * @param a0 Tips entry index.
 * @return Pointer to tips data (as s32).
 */
s32 func_801E5958(s32 a0) {
    s32 base = (s32)D_801EC420;
    return *(u16 *)(base + a0 * 4 + 4) + 0x801D1000;
}

/**
 * @brief Initialize tips page data and render entry text.
 *
 * Calls func_801E5958 to get a tips data buffer. Copies the first three
 * halfwords from the buffer header into D_801EC412-D_801EC416, clears
 * D_801EC410, then calls CopyString to set up the tips table, measures
 * the text length with btlStrlen, and finalizes via func_801E6018.
 * Stores the result in D_801EC410.
 *
 * @param a0 Tips entry index.
 */
typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} TipsBufHeader;

void func_801E597C(s32 a0) {
    TipsBufHeader *ret;
    u8 *buf;

    buf = (u8 *)(ret = (TipsBufHeader *)func_801E5958(a0));
    D_801EC410 = 0;
    D_801EC412 = ret->unk0;
    D_801EC414 = ret->unk2;
    D_801EC416 = ret->unk4;
    buf += 8;
    CopyString(D_801E7B10, buf);
    buf += btlStrlen(buf);
    D_801EC410 = func_801E6018(buf + 1, D_801E8310, D_801EC310);
}

static void func_801E5A10(WorkStruct *arg0) {
    u16 inputRepeat = g_menuDisplayCfg.inputRepeat;
    u16 inputNew = g_menuDisplayCfg.inputNew;
    s32 page;
    u16 *phase = &arg0->unk10;

    switch (*phase) {
    case 0:
        arg0->unk24 = 0;
        arg0->unk26 = 0;
        *phase = 1;
        break;
    case 1:
        if (pollCdReadStatus() == 0) {
            *phase = 2;
        }
        break;
    case 2:
        func_801E64B0(0);
        *phase = 3;
        break;
    case 3:
        if (pollCdReadStatus() == 0) {
            *phase = 4;
        }
        break;
    case 4:
        func_801E597C(0);
        arg0->unk2A = 1;
        *phase = 5;
        break;
    case 5:
        arg0->unk24 += 256;
        arg0->unk26 += 256;
        if (arg0->unk24 >= 4096) {
            arg0->unk24 = 4096;
            arg0->unk26 = 4096;
            *phase = 6;
        }
        func_801E590C(1, 0);
        break;
    case 6:
        *phase = 7;
    case 7:
        if (D_801EC410 != 0) {
            D_801E6B10[arg0->unk28] = func_801F6768(inputRepeat, D_801EC410, D_801E6B10[arg0->unk28]);
        }
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        if ((inputNew & PADRdown) && D_801EC410 != 0) {
            sendSpuCommand(2);
            *phase = 8;
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            *phase = 12;
        }
        if ((inputNew & PADLright) && D_801EC416 != 65535) {
            sendSpuCommand(2);
            *phase = 16;
        }
        if ((inputNew & PADLleft) && D_801EC414 != 65535) {
            sendSpuCommand(2);
            *phase = 14;
        }
        if (inputNew & PADRleft) {
            arg0->unk3C.unk00 = func_801E58C0();
            if (arg0->unk3C.unk00 >= 0) {
                sendSpuCommand(2);
                *phase = 10;
            } else {
                sendSpuCommand(5);
            }
        }
        break;
    case 8:
        func_801E64B0(D_801EC310[D_801E6B10[arg0->unk28]].char_ofs);
        func_801E582C(arg0->unk28, D_801E6B10[arg0->unk28]);
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        *phase = 9;
        break;
    case 9:
        if (func_801E6474(D_801EC310[D_801E6B10[arg0->unk28]].char_ofs)) {
            page = D_801EC310[D_801E6B10[arg0->unk28]].char_ofs;
            func_801E597C(page);
            arg0->unk28 = page;
            *phase = 6;
        }
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        break;
    case 10:
        func_801E64B0(arg0->unk3C.unk00B.unk00);
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        *phase = 11;
        break;
    case 11:
        if (func_801E6474(arg0->unk3C.unk00B.unk00)) {
            page = arg0->unk3C.unk00B.unk00;
            func_801E597C(page);
            arg0->unk28 = page;
            D_801E6B10[arg0->unk28] = arg0->unk3C.unk00 >> 16;
            *phase = 6;
        }
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        break;
    case 12:
        if (D_801EC412 == 65535) {
            *phase = 18;
        } else {
            func_801E582C(arg0->unk28, D_801E6B10[arg0->unk28]);
            func_801E64B0(D_801EC412);
            *phase = 13;
        }
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        break;
    case 13:
        if (func_801E6474(D_801EC412)) {
            arg0->unk28 = D_801EC412;
            func_801E597C(D_801EC412);
            *phase = 6;
        }
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        break;
    case 14:
        func_801E582C(arg0->unk28, D_801E6B10[arg0->unk28]);
        func_801E64B0(D_801EC414);
        *phase = 15;
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        break;
    case 15:
        if (func_801E6474(D_801EC414)) {
            arg0->unk28 = D_801EC414;
            func_801E597C(D_801EC414);
            *phase = 6;
        }
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        break;
    case 16:
        func_801E582C(arg0->unk28, D_801E6B10[arg0->unk28]);
        func_801E64B0(D_801EC416);
        *phase = 17;
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        break;
    case 17:
        if (func_801E6474(D_801EC416)) {
            arg0->unk28 = D_801EC416;
            func_801E597C(D_801EC416);
            *phase = 6;
        }
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        break;
    case 18:
        *phase = 19;
    case 19:
        arg0->unk24 -= 256;
        arg0->unk26 -= 256;
        if (arg0->unk24 <= 0) {
            arg0->unk24 = 0;
            *phase = 20;
        }
        func_801E590C(1, D_801E6B10[arg0->unk28]);
        break;
    case 20:
        if (pollCdReadStatus() == 0) {
            *phase = 21;
        }
        break;
    case 21:
        func_801F18FC(arg0->unk00);
        func_801F0BB0();
        break;
    }
    setTextBrightness(arg0->unk24);
    func_801F1DB0(arg0->unk24);
    func_801F0948(arg0->unk24);
}

static s32 func_801E6018(u8 *arg0, u8 *arg1, TextMarker *arg2) {
    s32 ch;
    u8 *pos;
    u8 *p;
    s32 value;
    s32 x = 0;
    s32 show;
    u8 buf[16];
    u8 *tmp;
    u8 *line;
    u8 *saved;
    s32 y;
    s32 count;
    s32 ret;

    count = 0;
    y = 0;
    GP_SAVE_SCRATCH(tmp);
    saved = tmp;
    GP_ALLOC(line, 128);
    if (arg0 != NULL) {
        show = 1;
        while (1) {
            if (arg0 == NULL) {
                break;
            }
            decodeMessage(arg0, line, -1);
            arg0 = nextMessageLine(arg0);
            pos = line;
            while (1) {
                ch = *pos++;
                if (ch == 1 || ch == 7 || ch == 0) {
                    goto end;
                }
                if (ch == 10) {
                    ch = *pos++;
                    if (ch == 63) {
                        show = 1;
                    } else if (ch >= 192) {
                        ch -= 64;
                        if (show && ch >= 128) {
                            ch -= 128;
                            if (ch == 0) {
                                value = g_battleConfig.unkC;
                            }
                            if (ch == 1) {
                                value = g_gameState.mainData.battlesWon + g_gameState.mainData.battlesLost +
                                        g_gameState.mainData.battlesEscaped;
                            }
                            if (ch == 2) {
                                value = g_gameState.mainData.battlesWon;
                            }
                            if (ch == 3) {
                                value = g_gameState.mainData.battlesEscaped;
                            }
                            if (ch >= 16 && ch < 24) {
                                ch -= 16;
                                value = g_gameState.chars[ch].kills;
                            }
                            if (ch >= 24 && ch < 32) {
                                ch -= 24;
                                value = g_gameState.chars[ch].kos;
                            }
                            if (ch >= 32 && ch < 48) {
                                ch -= 32;
                                value = g_gameState.gfs[ch].kills;
                            }
                            if (ch >= 48 && ch < 64) {
                                ch -= 48;
                                value = g_gameState.gfs[ch].kos;
                            }
                            intToDecString(value, buf, getMenuString(11)[1]);
                            replaceLeadingZeros(buf, 9, getMenuString(11)[1], getMenuString(11)[0]);
                            p = buf;
                            while (*p == getMenuString(11)[0]) {
                                p++;
                            }
                            while (*p != 0) {
                                *arg1++ = *p++;
                            }
                        }
                    } else {
                        ch -= 64;
                        show = (g_gameState.mainData.unk2F[ch >> 3] >> (ch % 8)) & 1;
                    }
                    continue;
                }
                if (!show) {
                    if (ch == 2) {
                        break;
                    }
                    continue;
                }
                if (ch == 11) {
                    s32 a = (*pos++ << 7) - 4128;
                    s32 b = *pos++;
                    count++;
                    arg2->x_width = x;
                    arg2->char_ofs = a + b;
                    arg2->y_line = y;
                    arg2++;
                    continue;
                }
                *arg1++ = ch;
                if (ch >= 25) {
                    if (ch >= 32) {
                        ch -= 32;
                    } else if (ch < 28) {
                        ch *= 224;
                        *arg1++ = *pos;
                        ch += *pos++;
                        ch -= 5408;
                    } else {
                        ch *= 224;
                        *arg1++ = *pos;
                        ch += *pos++;
                        ch -= 6304;
                        ch |= 1024;
                    }
                    x += getNibbleValue(ch);
                } else if (ch == 2) {
                    x = 0;
                    y += 16;
                    break;
                } else if (ch < 16) {
                    *arg1++ = *pos;
                    if (ch == 5) {
                        ch = *pos++;
                        x += getIconWidth(func_8002C734(ch));
                        x++;
                    } else {
                        pos++;
                    }
                }
            }
        }
    }
end:
    *arg1 = 0;
    GP_FREE(128);
    GP_RESTORE_RET(saved, ret);
    return count;
}

/**
 * @brief Check tutorial availability and save current selection.
 *
 * Calls pollCdReadStatus to check if the tips system is ready. If not ready
 * (returns 0), copies D_801ED422 to D_801ED420 (saves current selection)
 * and returns 1. Otherwise returns 0.
 *
 * @return 1 if tips system was not ready (selection saved), 0 otherwise.
 */
s32 func_801E6474(s32 arg0) {
    if (pollCdReadStatus() == 0) {
        D_801ED420 = D_801ED422;
        return 1;
    }
    return 0;
}

/**
 * @brief Load tips page data if the current selection has changed.
 *
 * Indexes into D_801EC420 to find the entry for the given page index.
 * If the entry's ID differs from D_801ED420, calls loadSubOverlay to
 * load the new page data from 0x801D1000, then updates D_801ED422 with
 * the new ID.
 *
 * @param a0 Page index into the tips entry table.
 */
void func_801E64B0(s32 a0) {
    s32 base = (s32)D_801EC420;
    u16 *entry;
    u16 id;
    a0 = a0 * 4 + 4;
    entry = (u16 *)(a0 + base);
    id = entry[1];
    if (D_801ED420 != id) {
        loadSubOverlay(id + 0x80, 0x801D1000);
        D_801ED422 = entry[1];
    }
}

/**
 * @brief Render tips navigation panel with scroll indicators.
 *
 * @param a0 Display list pointer.
 * @param a1 OT pointer.
 * @return Updated OT pointer from DrawMenuWindow.
 */
void *func_801E6514(P_TAG *a0, SPRT *a1) {
    SPRT *ot = a1;
    u8 *resource;
    s32 tw;
    s32 width;
    s32 xPos = 0x18;
    s32 yPos;
    u8 *cfg = (u8 *)&g_menuDisplayCfg;
    yPos = 0xC4;
    if (D_801EC410 != 0) {
        resource = func_801E5800(0xE);
    } else {
        resource = func_801E5800(0xF);
        if ((D_801EC416 != 0xFFFF) || (D_801EC414 != D_801EC416)) {
            resource = func_801E5800(0x20);
        }
    }
    if (D_801EC416 != 0xFFFF) {
        s32 arg = 0x1F;
        if (D_801EC410 == 0) {
            arg = 0x1D;
        }
        resource = func_801E5800(arg);
    }
    tw = measureMessage(resource);
    tw = (0x150 - (u16)tw) / 2;
    drawMessageText(a0, xPos + tw, yPos + 4, resource);
    width = 0x150;
    cfg[0x10] = 0;
    cfg[0x11] = 0;
    *(s16 *)(cfg + 0x0) = xPos;
    *(s16 *)(cfg + 0x2) = yPos;
    *(s16 *)(cfg + 0x4) = width;
    *(s16 *)(cfg + 0x6) = 0x14;
    return DrawMenuWindow(a0, ot, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Render the tips content panel with scroll state.
 *
 * Saves the current palette context, renders the tips text region via
 * drawMessageText, restores the palette, then configures the g_menuDisplayCfg
 * display panel and calls func_801F5F60 (if either scroll indicator is
 * active) followed by DrawMenuWindow to draw the panel.
 *
 * @param arg0 Display list pointer.
 * @param arg1 OT pointer.
 * @return Updated OT pointer from DrawMenuWindow.
 */
void *func_801E6668(P_TAG *arg0, void *arg1) {
    void *temp_s0;
    s32 var_a3;
    void *var_s1;

    var_s1 = arg1;
    temp_s0 = getDisplayListHead();
    storeGpuPacket(var_s1);
    drawMessageText(arg0, 0x22, 0x23, D_801E8310);
    var_s1 = getDisplayListHead();
    storeGpuPacket(temp_s0);
    g_menuDisplayCfg.iconType = 0;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = 24;
    g_menuDisplayCfg.windowBackgroundRect.y = 29;
    g_menuDisplayCfg.windowBackgroundRect.w = 336;
    g_menuDisplayCfg.windowBackgroundRect.h = 167;
    var_a3 = D_801EC414 != 0xFFFF;
    if (D_801EC416 != 0xFFFF) {
        var_a3 |= 2;
    }
    if (var_a3 != 0) {
        var_s1 = func_801F5F60(arg0, var_s1, g_menuTint[MENU_TINT_NORMAL], var_a3);
    }
    return DrawMenuWindow(arg0, var_s1, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Render tips header panel.
 *
 * Calls drawMessageText to set up the display region using the D_801E7B10
 * data table, then configures g_menuDisplayCfg with fixed panel dimensions
 * and calls DrawMenuWindow to render.
 *
 * @param a0 Display list pointer.
 * @param a1 OT pointer.
 * @return Updated OT pointer from DrawMenuWindow.
 */
void *func_801E6768(P_TAG *a0, SPRT *a1) {
    drawMessageText(a0, 0x24, 0xC, D_801E7B10);
    g_menuDisplayCfg.iconType = 0;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = 24;
    g_menuDisplayCfg.windowBackgroundRect.y = 6;
    g_menuDisplayCfg.windowBackgroundRect.w = 244;
    g_menuDisplayCfg.windowBackgroundRect.h = 22;
    a1 = DrawMenuWindow(a0, a1, ONE, g_menuTint[MENU_TINT_NORMAL]);
    return a1;
}

/**
 * @brief Render tips display pipeline.
 *
 * If the tips state has an active display (field 0x2A non-zero),
 * sets up rendering context, draws the header, content, and navigation
 * panels in sequence.
 *
 * @param a0 Tips state pointer.
 * @param a1 Display list pointer.
 * @param a2 OT pointer.
 * @return Updated OT pointer, or a2 if no active display.
 */
void *func_801E67F4(s32 a0, P_TAG *a1, void *a2) {
    s32 state = a0;
    P_TAG *disp = a1;
    void *ot = a2;

    if (*(s16 *)(state + 0x2A) != 0) {
        func_801F1AFC();
        setMenuBrightness(*(s16 *)(state + 0x24));
        setNextPageMarkerBrightness(*(s16 *)(state + 0x24));
        ot = func_801E6768(disp, ot);
        ot = func_801E6668(disp, ot);
        ot = func_801E6514(disp, ot);
        func_801F1B10();
    }
    return ot;
}

typedef struct {
    u8 id;
    u8 valueA;
    u8 valueB;
    u8 pad;
} TipsEntry;

extern TipsEntry D_801E6AC0[];

/**
 * @brief Scan tips entry table and invoke unlock/locked callbacks, then check state flags.
 *
 * Iterates D_801E6AC0 until an entry with id 0xFF is found. For each entry,
 * checks bit (id - 0x5C) in the flags returned by func_801F72B4(). If set,
 * calls ClearTutorialUnlockFlag(valueA) and uses valueB as the arg to SetTutorialUnlockFlag;
 * otherwise calls ClearTutorialUnlockFlag(valueB) and uses valueA. After the loop,
 * calls GetChocoboWorldData() to get a state pointer, and if its flags field has
 * bit 0 set, returns bokoAttack.
 *
 * @return bokoAttack from the state struct if flags bit 0 is set; undefined otherwise.
 */
u8 func_801E688C(void) {
    s32 temp_s4;
    u8 temp_s1;
    u8 temp_s2;
    int temp_v0;
    u8 var_a0;
    ChocoboWorldData *temp_v0_2;
    TipsEntry *var_s3;

    var_s3 = D_801E6AC0;
    temp_s4 = func_801F72B4();
    while (1) {
        temp_v0 = (*var_s3).id;
        temp_s2 = var_s3->valueA;
        temp_s1 = var_s3->valueB;
        if (0xFF == temp_v0) {
            break;
        }
        if (((unsigned long)temp_s4) & (1 << (temp_v0 - 0x5C))) {
            ClearTutorialUnlockFlag(temp_s2);
            var_a0 = temp_s1;
        } else {
            ClearTutorialUnlockFlag(temp_s1);
            var_a0 = temp_s2;
        }
        SetTutorialUnlockFlag(var_a0);
        var_s3++;
    }

    temp_v0_2 = GetChocoboWorldData();
    if (temp_v0_2->flags & CHOCOBO_WORLD_BOKO_ACQUIRED) {
        return temp_v0_2->bokoAttack;
    }
}

/**
 * @brief Initialize the tips overlay state and kick off the work loop.
 *
 * Resets the selection trackers, waits for pollCdReadStatus to clear, sets up
 * audio/display, allocates a WorkStruct via func_801F179C, zeroes the
 * D_801E6B10 name buffer, runs the entry-scan, then initialises all overlay
 * state variables and starts the main work function.
 */
void func_801E696C(void) {
    WorkStruct *work;
    s32 i;

    D_801ED420 = -1;
    D_801ED422 = -1;
    while (pollCdReadStatus() != 0) {
        ;
    }

    DrawSync(0);
    VSync(0);
    work = func_801F179C(func_801E5A10, func_801E67F4);
    for (i = 0; i < 0x1000; i++) {
        D_801E6B10[i] = 0;
    }

    func_801E688C();
    func_801F0948(0);
    if (work == 0) {
        return;
    }
    *(s8 *)D_801E7B10 = 0;
    *(s8 *)D_801E8310 = 0;
    loadSubOverlay(0x7F, D_801EC420);
    work->unk24 = (work->unk28 = 0);
    work->unk26 = 0;
    work->unk2A = 0;
    D_801EC410 = 0;
    func_801F1D34(&D_801E6B0C);
    func_801F1DB0(0);
    func_801E5A10(work);
    D_801ED630 = 0;
}
