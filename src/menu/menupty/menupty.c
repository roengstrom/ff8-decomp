#include "common.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menupty.h"
#include "gamestate.h"
#include "menumain2b.h"
#include "ui/icon.h"
#include "ui/text.h"
#include "game.h"
#include "ability.h"
#include "render.h"
#include "menumain3.h"
#include "party_stats.h"
#include "snd_sfx.h"
#include "status.h"
#include "psxsdk/libetc.h"

#define FUNC_801F2240_FLAG_01 0x01
#define FUNC_801F0028_FLAG_01 0x01
#define FUNC_801E78BC_FLAG_01 0x01
#define FUNC_801E78BC_FLAG_02 0x02
#define FUNC_801E5F94_FLAG_01 0x01
#define CHARACTER_GRID_COLUMNS 4
#define CHARACTER_GRID_ROWS (CHARACTER_COUNT / CHARACTER_GRID_COLUMNS)

typedef struct {
    /** 0x00 */ s32 unk00[4];
    /** 0x10 */ u16 unk10;
    /** 0x12 */ u8 pad12[14];
    /** 0x20 */ u8 *unk20;
    /** 0x24 */ u8 pad24[2];
    /** 0x26 */ s16 unk26;
    /** 0x28 */ u8 pad28[2];
    /** 0x2A */ u16 unk2A;
    /** 0x2C */ u8 pad2C[6];
    /** 0x32 */ u16 unk32;
    /** 0x34 */ u16 unk34;
    /** 0x36 */ u16 unk36;
    /** 0x38 */ u16 unk38;
    /** 0x3A */ u16 unk3A;
    /** 0x3C */ u16 unk3C;
    /** 0x3E */ u8 unk3E;
    /** 0x3F */ u8 unk3F;
    /** 0x40 */ u8 unk40;
    /** 0x41 */ u8 unk41;
    /** 0x42 */ u8 unk42;
    /** 0x43 */ u8 unk43;
    /** 0x44 */ u8 unk44[PARTY_SLOT_COUNT];
    /** 0x47 */ u8 unk47[CHARACTER_COUNT];
    /** 0x4F */ u8 unk4F;
    /** 0x50 */ u8 unk50;
    /** 0x51 */ u8 unk51;
} func_801E7318_arg0;

typedef struct {
    /** 0x00 */ u8 pad00[56];
    /** 0x38 */ u8 unk38[PARTY_SLOT_COUNT];
    /** 0x3B */ u8 unk3B[CHARACTER_COUNT];
} func_801E90D0_arg0;

void func_801E5800(func_801E7318_arg0 *arg0, s32 arg1);
s32 func_801E5A08(func_801E7318_arg0 *arg0, s32 arg1, s32 arg2);
void func_801E5B6C(s32, s32);
void func_801E5E0C(func_801E7318_arg0 *arg0);
static void func_801E58EC(func_801E7318_arg0 *a0, s32 a1);
static u8 *func_801E5954(s32 a0);
static u8 *func_801E5980(s32 a0);
static s32 func_801E59AC(func_801E7318_arg0 *arg0);
static s32 func_801E5CE8(s32 arg0, s32 arg1);
static void func_801E5DE4(s32 arg0, s32 arg1);
static void func_801E5F94(func_801E7318_arg0 *ctx);
static void *func_801E6948(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
static void *func_801E69F4(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
static void *func_801E6AA0(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
static void *func_801E6B6C(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
static void *func_801E6C68(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
static void *func_801E6F54(void *arg0, void *arg1, s32 arg2, s32 arg3, CharMenuInfo *arg4);
static void *func_801E708C(void *arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4);
static void *func_801E72BC(func_801E7318_arg0 *a0, void *a1, void *a2);
static void func_801E78BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
static void func_801E7A6C(func_801E90D0_arg0 *arg0);
static void *func_801E8A10(func_801E90D0_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
static void *func_801E8AEC(func_801E90D0_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
static void *func_801E8BF4(func_801E90D0_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
static void *func_801E8C8C(func_801E90D0_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
static void *func_801E9074(func_801E90D0_arg0 *a0, void *a1, void *a2);
static u16 func_801E92B8(void);

static const s16 D_801E9528[4];
static const s16 D_801E9530[4];
extern u8 D_801E9540;
extern BattleCharData D_801E9548;

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E5800);

/**
 * @brief Render party member stat label at computed position.
 *
 * Decompresses coordinate table from D_801E9528, looks up a position
 * by the byte at a0+0x40, adds 0x32, and renders at that x-coordinate
 * with y=0xD.
 *
 * @param a0 Party context pointer.
 * @param a1 Render context pointer.
 */
static void func_801E58EC(func_801E7318_arg0 *a0, s32 a1) {
    s16 buf[36];
    func_801F5984(D_801E9528, buf, 4);
    DrawMenuHandPointer(a1, 0, buf[a0->unk40] + 50, 13);
}

/** @brief Draw inner panel with section id 0x4 and clear flag. */
static u8 *func_801E5954(s32 a0) {
    return GetMenuText(1, 4, a0, 0);
}

/** @brief Draw inner panel with section id 0x4 and set flag. */
static u8 *func_801E5980(s32 a0) {
    return GetMenuText(1, 4, a0, 1);
}

/**
 * @brief Look up a party member attribute byte from a conditional table.
 *
 * If byte at a0+0x41 is non-zero, uses the index at a0+0x43 to read
 * from offset 0x47. Otherwise uses the index at a0+0x42 to read
 * from offset 0x44.
 *
 * @param a0 Party context pointer.
 * @return Attribute byte value.
 */
static s32 func_801E59AC(func_801E7318_arg0 *arg0) {
    if (arg0->unk41 != 0) {
        return arg0->unk47[arg0->unk43];
    }
    return arg0->unk44[arg0->unk42];
}

/**
 * @brief Compute party display offset based on mode flag.
 *
 * Returns a0 + a2 + 0x44 if a1 is zero, or a0 + a2 + 0x47 otherwise.
 *
 * @param a0 Base offset.
 * @param a1 Mode flag (0 = normal, non-zero = alternate).
 * @param a2 Additional offset.
 * @return Computed display position.
 */
s32 func_801E59EC(s32 a0, s32 a1, s32 a2) {
    s32 v0;
    if (a1 != 0) {
        v0 = a0 + 0x47;
    } else {
        v0 = a0 + 0x44;
    }
    return v0 + a2;
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E5A08);

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E5B6C);

static s32 func_801E5CE8(s32 arg0, s32 arg1) {
    BattleCharData stats;
    u16 hp0 = g_gameState.chars[arg0].currentHp;
    u16 hp1 = g_gameState.chars[arg1].currentHp;
    s32 newHp0;
    s32 newHp1;

    func_801E5B6C(arg0, arg1);
    func_801F537C(arg0, &stats);
    newHp0 = stats.currentHp;
    func_801F537C(arg1, &stats);
    newHp1 = stats.currentHp;
    func_801E5B6C(arg0, arg1);
    g_gameState.chars[arg0].currentHp = hp0;
    g_gameState.chars[arg1].currentHp = hp1;
    func_801F5440();
    if (newHp1 < hp1) {
        return arg1;
    }
    if (newHp0 < hp0) {
        return arg0;
    }
    return INVALID_ID;
}

/** @brief Calls func_801E5B6C then func_801F5440 in sequence. */
static void func_801E5DE4(s32 arg0, s32 arg1) {
    func_801E5B6C(arg0, arg1);
    func_801F5440();
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E5E0C);

static void func_801E5F94(func_801E7318_arg0 *ctx) {
    u16 *statePtr;
    u16 inputRepeat;
    u16 inputNew;
    u16 state;

    inputRepeat = g_menuDisplayCfg.inputRepeat;
    inputNew = g_menuDisplayCfg.inputNew;
    if (D_801E9540 != 0 && func_801F1200() != 0 && ctx->unk10 != 18) {
        ctx->unk10 = 18;
    }
    statePtr = &ctx->unk10;
    state = *statePtr;
    switch (state) {
    case 0:
        ctx->unk4F = 0;
        ctx->unk26 = 0;
        *statePtr = 1;
        break;
    case 1:
        ctx->unk26 += ONE / 16;
        if (ctx->unk26 >= ONE) {
            *statePtr = 2;
        }
        func_801E58EC(ctx, 0);
        func_801E5800(ctx, 1);
        break;
    case 2:
        if (ctx->unk41 != 0) {
            s32 slot = ctx->unk43 % CHARACTER_GRID_COLUMNS;
            s32 row = ctx->unk43 / CHARACTER_GRID_COLUMNS;

            if ((inputRepeat & PADLdown) && row < CHARACTER_GRID_ROWS - 1) {
                row++;
                sendSpuCommand(1);
            }
            if ((inputRepeat & PADLup) && row > 0) {
                row--;
                sendSpuCommand(1);
            }
            if ((inputNew & PADLleft) && slot == 0) {
                if (ctx->unk4F == 1 && ctx->unk50 != PARTY_SLOT_EMPTY && ((ctx->unk2A >> ctx->unk50) & FUNC_801E5F94_FLAG_01) && ctx->unk40 == 0) {
                    sendSpuCommand(5);
                } else {
                    sendSpuCommand(1);
                    ctx->unk41 = 0;
                }
            } else {
                if ((inputRepeat & PADLleft) && slot > 0) {
                    slot--;
                    sendSpuCommand(1);
                }
                if ((inputRepeat & PADLright) && slot < CHARACTER_GRID_COLUMNS - 1) {
                    slot++;
                    sendSpuCommand(1);
                }
            }
            ctx->unk43 = slot + row * CHARACTER_GRID_COLUMNS;
        } else {
            s32 slot = ctx->unk42;

            if ((inputRepeat & PADLdown) && slot < PARTY_SLOT_COUNT - 1) {
                slot++;
                sendSpuCommand(1);
            }
            if ((inputRepeat & PADLup) && slot > 0) {
                slot--;
                sendSpuCommand(1);
            }
            ctx->unk42 = slot;
            if (inputNew & PADLright) {
                if (ctx->unk51 == 0) {
                    sendSpuCommand(5);
                } else if (ctx->unk4F == 1) {
                    if (ctx->unk50 != PARTY_SLOT_EMPTY && ((ctx->unk2A >> ctx->unk50) & FUNC_801E5F94_FLAG_01) && ctx->unk40 == 0) {
                        sendSpuCommand(5);
                    } else {
                        sendSpuCommand(1);
                        ctx->unk41 = 1;
                    }
                } else {
                    sendSpuCommand(1);
                    ctx->unk41 = 1;
                }
            }
        }
        func_801E58EC(ctx, 0);
        if (ctx->unk4F != 0) {
            func_801E5800(ctx, 0);
        }
        func_801E5800(ctx, 1);
        if (inputNew & PADRdown) {
            s32 character = func_801E59AC(ctx);

            if (ctx->unk40 == 1 && (character == PARTY_SLOT_EMPTY || (ctx->unk50 == character && ctx->unk4F != 0))) {
                sendSpuCommand(5);
            } else if (ctx->unk4F != 0) {
                if (ctx->unk40 == 0) {
                    if (func_801E5A08(ctx, ctx->unk50, character) != 0) {
                        sendSpuCommand(2);
                        ctx->unk4F = 0;
                    } else {
                        sendSpuCommand(5);
                    }
                } else if (func_801E5CE8(ctx->unk50, character) == INVALID_ID) {
                    playSoundEffect(17);
                    func_801E5DE4(ctx->unk50, character);
                    ctx->unk4F = 0;
                } else {
                    sendSpuCommand(2);
                    *statePtr = 15;
                }
            } else {
                sendSpuCommand(2);
                ctx->unk50 = character;
                ctx->unk4F = 1;
                ctx->unk34 = ctx->unk42;
                ctx->unk32 = ctx->unk43;
                ctx->unk36 = ctx->unk41;
            }
        } else if (inputNew & PADRleft) {
            if (func_801E59AC(ctx) != PARTY_SLOT_EMPTY) {
                sendSpuCommand(2);
                *statePtr = 3;
            } else {
                sendSpuCommand(5);
            }
        } else if (inputNew & PADRup) {
            if (ctx->unk4F == 0 && ctx->unk40 == 0) {
                u16 status = STATUS_KO;
                s32 i;

                for (i = 0; i < PARTY_SLOT_COUNT; i++) {
                    s32 character = ctx->unk44[i];

                    if (character == PARTY_SLOT_EMPTY) {
                        sendSpuCommand(5);
                        *statePtr = 13;
                        goto end;
                    }
                    status &= g_gameState.chars[character].statusFlags;
                }
                if (status != 0) {
                    sendSpuCommand(5);
                    *statePtr = 13;
                    break;
                }
            }
            sendSpuCommand(3);
            if (ctx->unk4F == 0) {
                *statePtr = 11;
            } else {
                ctx->unk42 = ctx->unk34;
                ctx->unk43 = ctx->unk32;
                ctx->unk41 = ctx->unk36;
                ctx->unk4F = 0;
            }
        }
        break;
    case 3:
        ctx->unk3C = 0;
        *statePtr = 3;
    case 4:
        ctx->unk3A -= ONE / 8;
        if (ctx->unk3A <= 0) {
            ctx->unk3A = 0;
            func_801F537C(func_801E59AC(ctx), &D_801E9548);
            *statePtr = 5;
        }
        func_801F0948(ctx->unk26);
        func_801E58EC(ctx, 0);
        func_801F0948(ctx->unk3A);
        if (ctx->unk4F != 0) {
            func_801E5800(ctx, 0);
        }
        func_801E5800(ctx, 1);
        break;
    case 5:
        ctx->unk3C += ONE / 8;
        if (ctx->unk3C >= ONE) {
            ctx->unk3C = ONE;
            *statePtr = 6;
        }
        func_801F0948(ctx->unk26);
        func_801E58EC(ctx, 0);
        break;
    case 6:
        *statePtr = 7;
    case 7: {
        s32 closing = 0;

        if (inputNew & PADRup) {
            sendSpuCommand(3);
            closing = 1;
        } else if (inputNew & (PADRdown | PADRleft)) {
            sendSpuCommand(2);
            closing = 1;
        }
        if (closing) {
            *statePtr = 8;
        }
        func_801F0948(ctx->unk26);
        func_801E58EC(ctx, 0);
        break;
    }
    case 8:
        *statePtr = 9;
    case 9:
        ctx->unk3C -= ONE / 8;
        if (ctx->unk3C <= 0) {
            ctx->unk3C = 0;
            *statePtr = 10;
        }
        func_801F0948(ctx->unk26);
        func_801E58EC(ctx, 0);
        break;
    case 10:
        ctx->unk3A += ONE / 8;
        if (ctx->unk3A >= ONE) {
            ctx->unk3A = ONE;
            *statePtr = 2;
        }
        func_801F0948(ctx->unk26);
        func_801E58EC(ctx, 0);
        func_801F0948(ctx->unk3A);
        if (ctx->unk4F != 0) {
            func_801E5800(ctx, 0);
        }
        func_801E5800(ctx, 1);
        break;
    case 11:
        *statePtr = 12;
        func_801E58EC(ctx, 1);
        break;
    case 12:
        ctx->unk40 = func_801F76E0(inputRepeat, ctx->unk38, ctx->unk40);
        ctx->unk20 = func_801E5980(ctx->unk40 + 2);
        func_801E58EC(ctx, 1);
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            *statePtr = 2;
        } else if (inputNew & PADRup) {
            sendSpuCommand(3);
            *statePtr = 17;
        }
        break;
    case 13:
        ctx->unk3E = 1;
        *statePtr = 14;
    case 14:
        if (inputNew & (PADRup | PADRdown)) {
            ctx->unk3E = 0;
            func_801F7BEC(inputNew);
            *statePtr = 2;
        }
        break;
    case 15:
        ctx->unk3F = 1;
        func_801F7148(func_801F6AFC(58), NULL, NULL, 88);
        *statePtr = 16;
    case 16:
        ctx->unk3F = func_801F6768(inputRepeat, 2, ctx->unk3F);
        if (inputNew & PADRdown) {
            if (ctx->unk3F != 0) {
                sendSpuCommand(2);
            } else {
                s32 character = func_801E59AC(ctx);

                playSoundEffect(17);
                func_801E5DE4(ctx->unk50, character);
                ctx->unk4F = 0;
            }
            ctx->unk3F = INVALID_ID;
            *statePtr = 2;
        } else {
            func_801F6F88(ctx->unk3F);
        }
        break;
    case 17:
        *statePtr = 18;
    case 18:
        ctx->unk26 -= ONE / 16;
        if (ctx->unk26 <= 0) {
            ctx->unk26 = 0;
            if (ctx->unk38 == 3) {
                func_801E5E0C(ctx);
                recalcPartyStats();
            }
            func_801F18FC(ctx->unk00);
            func_801F0BB0();
            *statePtr = 2;
        }
        func_801E58EC(ctx, 1);
        break;
    }
end:
    if (func_801EFFB8() == MENU_PARTY_EXCHANGE || func_801EFFB8() == MENU_JUNCTION_TUTORIAL || D_801E9540 != 0) {
        func_801F1DB0(ctx->unk26);
    }
    func_801F0948(ctx->unk26);
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E6898);

static void *func_801E6948(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    arg2 = func_801F0FEC(arg1, arg2, arg3 + 40, arg4 + 38, arg0->unk20, DIALOG_COLOR_WHITE);
    cfg->iconType = ICON_HELP;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = arg3 + 30;
    cfg->windowBackgroundRect.y = arg4 + 29;
    cfg->windowBackgroundRect.w = 324;
    cfg->windowBackgroundRect.h = 26;
    return DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *func_801E69F4(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 chr = arg0->unk44[arg5];

    if (chr == PARTY_SLOT_EMPTY) {
        return arg2;
    }
    return func_801F64A4(arg1, arg2, arg3 - 32, arg4 + (arg5 * 50 - 49), &g_gameState.chars[chr], &g_charMenuInfo[chr], 0);
}

static void *func_801E6AA0(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 i;

    arg3 += 24;
    arg4 += 56;
    for (i = 0; i < PARTY_SLOT_COUNT; i++) {
        arg2 = func_801E69F4(arg0, arg1, arg2, arg3, arg4, i);
    }
    cfg->iconType = 0;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = arg3;
    cfg->windowBackgroundRect.y = arg4;
    cfg->windowBackgroundRect.w = 168;
    cfg->windowBackgroundRect.h = 160;
    return DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *func_801E6B6C(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    u32 tint = g_menuTint[MENU_TINT_NORMAL];
    s32 character = arg0->unk47[arg5];
    s32 x;
    s32 y;

    if (character == PARTY_SLOT_EMPTY) {
        return arg2;
    }
    if (((arg0->unk2A >> character) & 1) && arg0->unk40 == 0) {
        tint >>= 1;
        tint &= 0x7F7F7F;
        tint |= g_menuTint[MENU_TINT_NORMAL] & COLOUR_WORD_CODE;
    }
    x = arg5 % 4 * 38 + 10;
    arg3 += x;
    y = arg5 / 4 * 55 + 10;
    return MenuDrawPortrait(g_gameState.chars[character].characterId, arg1, arg2,
        arg3, arg4 + y, tint);
}

static void *func_801E6C68(func_801E7318_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 i;

    arg3 += 192;
    arg4 += 56;
    for (i = 0; i < CHARACTER_COUNT; i++) {
        arg2 = func_801E6B6C(arg0, arg1, arg2, arg3, arg4, i);
    }
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = arg3;
    cfg->windowBackgroundRect.y = arg4;
    cfg->windowBackgroundRect.w = 170;
    cfg->windowBackgroundRect.h = 120;
    return DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Render a text label with color and position using drawNumberMenuTint.
 *
 * Calls func_801F6AFC(0x12) for font, func_801F0FEC to render text,
 * then drawNumberMenuTint to combine color/position.
 *
 * @param a0 Color/attribute value.
 * @param a1 Render context pointer.
 * @param a2 X position base.
 * @param a3 Y position base.
 * @param stackArg0 Width parameter.
 * @param stackArg1 Height parameter.
 */
INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E6D34);

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E6DDC);

static void *func_801E6F54(void *arg0, void *arg1, s32 arg2, s32 arg3, CharMenuInfo *arg4) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    u32 tint = g_menuTint[MENU_TINT_NORMAL];
    s32 i;
    s32 id;
    s32 y;
    s32 rowOffset;
    s32 color;

    arg2 += 200;
    arg3 += 152;
    for (i = 0; i < 4; i++) {
        id = arg4->abilities[i].id;
        if (id != ABILITY_NONE) {
            rowOffset = i * 13 + 7;
            y = arg3 + rowOffset;
            arg1 = drawIcon(arg0, arg1, arg4->abilities[i].category, arg2 + 10, y - 2, tint);
            color = DIALOG_COLOR_WHITE;
            arg1 = func_801F0FEC(arg0, arg1, arg2 + 24, y, getAbilityName(id), color);
        }
    }
    cfg->iconType = ICON_ABILITY;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = arg2;
    cfg->windowBackgroundRect.y = arg3;
    cfg->windowBackgroundRect.w = 154;
    cfg->windowBackgroundRect.h = 64;
    return DrawMenuWindow(arg0, arg1, ONE, tint);
}

static void *func_801E708C(void *arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 i;
    s32 color;
    s32 x;
    s32 y;
    s32 rowOffset;

    arg2 += 30;
    arg3 += 120;
    for (i = 0; i < GF_COUNT; i++) {
        if (arg4 & (1 << i)) {
            x = arg2 + (i % 2) * 85;
            rowOffset = (i / 2) * 11 + 6;
            y = arg3 + rowOffset;
            if (func_801F2240(i) & FUNC_801F2240_FLAG_01) {
                color = DIALOG_COLOR_GRAY;
            } else {
                color = DIALOG_COLOR_WHITE;
            }
            arg1 = drawDecodedText(arg0, arg1, x, y, getMagicNamePtr(i + 64), color);
        }
    }
    return arg1;
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E71A0);

/**
 * @brief Render party member display with position and graphics lookup.
 *
 * Calls func_801E5954(7) to get a graphics source, then calls func_801F4274
 * with position parameters, the graphics result, and fixed size constants.
 *
 * @param a0 Unused
 * @param a1 X position
 * @param a2 Y position
 */
static void *func_801E72BC(func_801E7318_arg0 *a0, void *a1, void *a2) {
    u8 *result = func_801E5954(7);

    return func_801F4274(a1, a2, result, 192, 107, ONE);
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E7318);

/**
 * @brief Build bitmask of characters with specific status flag.
 *
 * For each of 8 character slots, checks if the input bitmask has the
 * character's bit set AND the character's status halfword at g_gameState.chars
 * (stride 152) has bit 2 set. Returns a combined bitmask.
 *
 * @param a0 Input character bitmask.
 * @return Filtered bitmask of characters matching the criteria.
 */
s32 func_801E74DC(s32 arg0) {
    s32 i;
    s32 bit;
    s32 result;
    CharacterData* charData;
    
    charData = g_gameState.chars;
    result = 0;
    
    for (i = 0; i < 8; i++) {
        bit = 1 << i;
        if ((arg0 & bit) && (charData->exists & 4)) {
            result |= bit;
        }
        
        charData++;
    } 
    
    return result;
}

/**
 * @brief Build bitmask of characters with alternate status flag.
 *
 * Same as func_801E74DC but checks bit 1 of the status halfword
 * instead of bit 2.
 *
 * @param a0 Input character bitmask.
 * @return Filtered bitmask of characters matching the criteria.
 */
s32 func_801E7530(s32 arg0) {
    s32 i;
    s32 bit;
    s32 result;
    CharacterData* charData;
    
    charData = g_gameState.chars;
    result = 0;
    
    for (i = 0; i < 8; i++) {
        bit = 1 << i;
        if ((arg0 & bit) && (charData->exists & 2)) {
            result |= bit;
        }
        
        charData++;
    } 
    
    return result;
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E7584);

/**
 * @brief Initialize party menu and conditionally reset cursor.
 *
 * Clears D_801E9540 flag, calls func_801EFFB8. If result is 1,
 * calls resetCardSlots(0) to reset cursor position. Then calls
 * func_801E7584 with the party context.
 *
 * @param a0 Party context pointer.
 */
void func_801E77AC(u8 *a0) {
    s32 result;
    D_801E9540 = 0;
    result = func_801EFFB8();
    if (result == 1) {
        resetCardSlots(0);
    }
    func_801E7584(a0);
}

/**
 * @brief Initialize party menu: set mode 0x35, configure display, enable flag.
 *
 * Sets up the party menu display by calling initialization functions,
 * configuring display areas, setting the active flag D_801E9540 to 1,
 * then entering the main party menu handler.
 *
 * @param a0 Menu context pointer
 */
void func_801E77F8(s32 a0) {

    func_801F1DBC(0x35);
    func_801E2ABC(a0);
    func_801F1210(0x801D1000, 0x801CD000);
    D_801E9540 = 1;
    func_801E7584(a0);
}

/**
 * @brief Render party stat with computed y-position from character lookup.
 *
 * @param a0 Render context pointer.
 * @param a1 Character slot index.
 */
void func_801E7854(s32 a0, s32 a1) {
    s32 ctx = a0;
    s32 slot = a1;
    s32 v0 = func_801F0028();
    v0 = getBitRank(v0, slot);
    DrawMenuHandPointer(ctx, 0, 0x36, v0 * 50 + 0x4C);
}

static void func_801E78BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 x;
    s32 y;

    if (arg1 == 0) {
        x = (arg3 % 4) * 38 + 208;
        y = (arg3 / 4) * 55 + 78;
    } else {
        x = 142;
        arg2 = getBitRank(func_801F0028(), arg2);
        y = arg2 * 50 + 76;
    }
    if (arg0 & FUNC_801E78BC_FLAG_02) {
        x -= 4;
        y -= 4;
    }
    DrawMenuHandPointer(arg0 & FUNC_801E78BC_FLAG_01, 0, x, y);
}

/**
 * @brief Render party member stat label at computed position.
 *
 * @param a0 Render context pointer.
 * @param a1 Party context pointer.
 */
void func_801E7990(s32 a0, u8 *a1) {
    s32 ctx = a0;
    u8 *party = a1;
    s16 buf[36];
    func_801F5984(D_801E9530, buf, 4);
    DrawMenuHandPointer(ctx, 0, buf[party[0x2E]] + 0x32, 0xD);
}

/**
 * @brief Look up a party member attribute byte.
 *
 * If a1 is non-zero, returns the byte at a0[a2 + 0x38].
 * Otherwise returns the byte at a0[a3 + 0x3B].
 *
 * @param a0 Party data pointer.
 * @param a1 Attribute selector (0 = secondary, non-zero = primary).
 * @param a2 Primary attribute index.
 * @param a3 Secondary attribute index.
 * @return Attribute byte value.
 */
s32 func_801E79F8(u8 *a0, s32 a1, s32 a2, s32 a3) {
    if (a1 == 0) {
        return *(u8 *)((s32)a0 + a3 + 0x3B);
    }
    return *(u8 *)((s32)a0 + a2 + 0x38);
}

/**
 * @brief Call func_801E79F8 with party member attributes.
 *
 * If byte at a0+0x43 equals 3, passes attributes from offsets
 * 0x33, 0x37, 0x36. Otherwise passes from 0x32, 0x35, 0x34.
 *
 * @param a0 Party context pointer.
 */
void func_801E7A1C(u8 *a0) {
    if (a0[0x43] == 3) {
        func_801E79F8(a0, a0[0x33], a0[0x37], a0[0x36]);
    } else {
        func_801E79F8(a0, a0[0x32], a0[0x35], a0[0x34]);
    }
}

static void func_801E7A6C(func_801E90D0_arg0 *arg0) {
    CharacterData *characters = g_gameState.chars;
    u8 *battleParty = g_gameState.battleParty;
    s32 i;
    s32 count;
    s32 character;
    u8 first;

    g_gameState.mainData.partyLockFlag |= PARTY_LOCK_LOCKED;
    characters[CHAR_SQUALL].characterId = CHAR_SQUALL;
    for (i = 0; i < PARTY_SLOT_COUNT; i++) {
        *battleParty++ = PARTY_SLOT_EMPTY;
        g_gameState.mainData.party.partyMembers[i] = PARTY_SLOT_EMPTY;
    }
    battleParty = g_gameState.battleParty;
    count = 0;
    for (i = 0; i < PARTY_SLOT_COUNT; i++) {
        if ((func_801F0028() >> i) & FUNC_801F0028_FLAG_01) {
            character = arg0->unk38[i];
            if (character != PARTY_SLOT_EMPTY) {
                characters[character].characterId = i + CHAR_LAGUNA;
                g_gameState.mainData.party.partyMembers[count++] = character;
                *battleParty++ = i + CHAR_LAGUNA;
            }
        }
    }
    first = g_gameState.mainData.party.partyMembers[1];
    g_gameState.mainData.party.partyMembers[1] = g_gameState.mainData.party.partyMembers[0];
    g_gameState.mainData.party.partyMembers[0] = first;
    func_80036C74();
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E7B9C);

/* Party slot coordinate tables */
static const s16 D_801E9528[4] = {2, 3, -1, 0};
static const s16 D_801E9530[4] = {1, 3, -1, 0};

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E88B4);

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E8964);

static void *func_801E8A10(func_801E90D0_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 character;
    s32 x;
    s32 y;

    x = arg3 + 24;
    y = arg4 + 8;
    arg2 = MenuDrawPortrait(arg5 + CHAR_LAGUNA, arg1, arg2, x, y, g_menuTint[MENU_TINT_NORMAL]);
    character = arg0->unk38[arg5];
    if (character != PARTY_SLOT_EMPTY) {
        x = arg3 + 72;
        y = arg4 + 21;
        arg2 = drawIcon(arg1, arg2, ICON_BIG_ARROW_LEFT, x, y, g_menuTint[MENU_TINT_NORMAL]);
        x = arg3 + 112;
        y = arg4 + 8;
        arg2 = MenuDrawPortrait(character, arg1, arg2, x, y, g_menuTint[MENU_TINT_NORMAL]);
    }
    return arg2;
}

static void *func_801E8AEC(func_801E90D0_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 i;
    s32 x;
    s32 y;

    arg3 += 24;
    arg4 += 56;
    x = arg3;
    y = arg4;
    for (i = 0; i < PARTY_SLOT_COUNT; i++) {
        if ((func_801F0028() >> i) & FUNC_801F0028_FLAG_01) {
            arg2 = func_801E8A10(arg0, arg1, arg2, x, y, i);
            y += 50;
        }
    }
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = arg3;
    cfg->windowBackgroundRect.y = arg4;
    cfg->windowBackgroundRect.w = 168;
    cfg->windowBackgroundRect.h = 160;
    arg2 = DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
    return arg2;
}

static void *func_801E8BF4(func_801E90D0_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 chr = arg0->unk3B[arg5];

    if (chr == PARTY_SLOT_EMPTY) {
        return arg2;
    }
    return MenuDrawPortrait(chr, arg1, arg2, arg3 + 10 + (arg5 % 4) * 38, arg4 + 10 + (arg5 / 4) * 55, g_menuTint[MENU_TINT_NORMAL]);
}

static void *func_801E8C8C(func_801E90D0_arg0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 i;

    arg3 += 192;
    arg4 += 56;
    for (i = 0; i < CHARACTER_COUNT; i++) {
        arg2 = func_801E8BF4(arg0, arg1, arg2, arg3, arg4, i);
    }
    cfg->iconType = 0;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = arg3;
    cfg->windowBackgroundRect.y = arg4;
    cfg->windowBackgroundRect.w = 170;
    cfg->windowBackgroundRect.h = 120;
    return DrawMenuWindow(arg1, arg2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E8D58);

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E8E00);

/**
 * @brief Render party member display with position and graphics lookup.
 *
 * Calls func_801E5954(8) to get a graphics source, then calls func_801F4274
 * with position parameters, the graphics result, and fixed size constants.
 *
 * @param a0 Unused
 * @param a1 X position
 * @param a2 Y position
 */
static void *func_801E9074(func_801E90D0_arg0 *a0, void *a1, void *a2) {
    u8 *result = func_801E5954(8);
    return func_801F4274(a1, a2, result, 192, 107, ONE);
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E90D0);

/**
 * @brief Build a bitmask of party-eligible characters.
 *
 * Iterates through all 8 character slots in g_gameState (stride 152).
 * For each character, checks bit 3 of the halfword at offset 0x524.
 * If set, the corresponding bit in the result mask is set.
 *
 * @return Bitmask where bit N is set if character N is party-eligible.
 */
static u16 func_801E92B8(void) {
    s32 i;
    u16 result = 0;

    for (i = 0; i < CHARACTER_COUNT; i++) {
        if (g_gameState.chars[i].exists & CHAR_FLAG_UNK08) {
            result |= 1 << i;
        }
    }
    return result;
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E92FC);
