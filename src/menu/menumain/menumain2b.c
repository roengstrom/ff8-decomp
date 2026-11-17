#include "ability_list.h"
#include "btl_anim.h"
#include "btl_anim_packet.h"
#include "card.h"
#include "common.h"
#include "game.h"
#include "gamestate.h"
#include "gf.h"
#include "main.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "menumain3.h"
#include "numstr.h"
#include "overlay.h"
#include "party_stats.h"
#include "psxsdk/libetc.h"
#include "psxsdk/libgpu.h"
#include "render.h"
#include "snd_sfx.h"
#include "ui/font.h"
#include "ui/icon.h"
#include "ui/text.h"

/** @brief The persistent statuses the menu draws as icons: all but KO. */
#define STATUS_ICON_MASK (STATUS_POISON | STATUS_PETRIFY | STATUS_DARKNESS | STATUS_SILENCE | \
    STATUS_BERSERK | STATUS_ZOMBIE)

extern u8 D_800562A4;
extern u8 D_801F7DF4;
extern u8 D_801F7E00;
extern u8 D_801F7E0C;
extern u8 D_801F7F90[];
extern u8 D_801F8BB8[];
extern u8 D_801FAB7C;
extern u8 D_801FABC4[4];
extern u16 D_801FACE2;
extern u16 D_801FACE4;
extern s32 D_801FACE8;

static void func_801F2458(MainMenuCtx *ctx);
static s32 func_801F2FAC(s32, s32);
static void func_801F39D0(s32, s32, s32, s32, s32, s32);
static s32 func_801F3FE8(u8 *, s32, s32, s32);
static s32 func_801F42A4(u8 *, s32, s32, s32);
static s32 func_801F4744(u8 *, s32);
static s32 func_801F4A98(s32, s32, s32);
static void func_801F5490(s32);
static s32 func_801F5B54(s32, s32, s32, s32, s32, u16 *, s32);
static s32 func_801F5C84(s32, s32, s32, s32, s32, u16 *, u32);
static s32 func_801F5D5C(s32, DR_AREA *, s32, s32, s32, u16 *, s32, s32);
static s32 func_801F5E0C(s32, s32, s32, s32, s32, s32, s32);
static s32 func_801F6358(s32, s32, s32, s32, s32);
static s32 func_801F6B54(s32, s32, s32, s32, s32);

static void func_801F2458(MainMenuCtx *s) {
    u16 inputRaw;
    u16 inputRepeat;
    u16 inputNew;
    u16 *statePtr;
    u16 state;

    inputRaw = g_menuDisplayCfg.inputRaw;
    inputRepeat = g_menuDisplayCfg.inputRepeat;
    inputNew = g_menuDisplayCfg.inputNew;
    statePtr = &s->state;
    state = s->state;

restart:
    switch (state) {
    case 0:
        s->field40 = 0;
        s->unk48 = 277;
        s->brightness = 0;
        s->unk42 = 0xFF;
        s->unk47 = (s->field40 * 14) + 12;
        *statePtr = 1;
        break;

    default:
        break;

    case 1:
        s->brightness += 256;
        if (s->brightness >= ONE) {
            s->brightness = ONE;
            *statePtr = 2;
        }
        func_801F1DB0(s->brightness);
        func_801F0954(0, s->brightness, s->unk48, s->unk47);
        break;

    case 2:
        s->unk42 = 0xFF;
        *statePtr = 3;
        func_801F0954(0, s->brightness, s->unk48, s->unk47);
        break;

    case 3: {
        s32 val1 = func_801F6768(inputRepeat, s->field41, s->field40);
        s->field40 = val1;
        D_801FAB31 = val1;
        if ((inputNew & PADLleft) && !(inputRaw & (PADLup | PADLdown))) {
            sendSpuCommand(1);
            *statePtr = 13;
        } else {
            s->unk48 = 277;
            s->unk47 = (s->field40 * 14) + 12;
            s->unk46 = D_801FAB98[s->field40].unk0;
            if (inputRepeat & PADRdown) {
                s32 val2;
                s32 val3;
                s32 val4;
                val2 = D_801FAB98[s->field40].unk1;
                val4 = val2 & 0x80;

                // Dead code added to match with the original game binary.
                val4++; val4--;

                val3 = val2 & 0x1F;
                s->unk42 = val3;
                if (val4) {
                    sendSpuCommand(2);
                    *statePtr = 9;
                } else if (val3 != 0) {
                    sendSpuCommand(2);
                    func_801F0BF8(val3);
                    *statePtr = 4;
                } else {
                    sendSpuCommand(5);
                    func_801F0954(0, s->brightness, s->unk48, s->unk47);
                    break;
                }
            } else {
                if (inputNew & PADRup) {
                    sendSpuCommand(3);
                    *statePtr = 21;
                }
                func_801F0954(0, s->brightness, s->unk48, s->unk47);
                break;
            }
        }
        break;
    }

    case 9:
        func_801F09C4(0, s->brightness, s->unk48, s->unk47);
        *statePtr = 10;
        state = 10;
        goto restart;

    case 10:
        func_801F09C4(0, s->brightness, s->unk48, s->unk47);
        if (s->unk34 == 1) {
            state = 12;
            goto restart;
        }
        if (inputRepeat & PADLup) {
            sendSpuCommand(1);
            s->field43--;
            if (s->field43 < 0) {
                s->field43 = 2;
            }
        } else if (inputRepeat & PADLdown) {
            sendSpuCommand(1);
            s->field43++;
            if (s->field43 >= 3) {
                s->field43 = 0;
            }
        }

    case 11: {
        s32 index;
        s32 val;
        s32 tmp;

        if (inputRepeat & PADRdown) {
            index = s->field43;
            val = s->unk42;

            tmp = index;
            
            // Dead code added to match with the original game binary.
            if (tmp) { tmp++; tmp--; }

            if (index < 3) {
                s->unk22 = s->party[index];
            } else {
                index = tmp;
                s->unk22 = s->party[index];
            }

            if ((val & 0x20 && D_801FABC8[s->unk22].statusFlags & 1) || s->unk22 == 0xFF) {
               *statePtr = 18;
                break;
            }
            val &= ~0xE0;
            if (val) {
                sendSpuCommand(2);
                func_801F0BF8(val);
                s->unk42 = val;
                *statePtr = 4;
            } else {
                func_801F1F58(s, s->field43);
            }
        } else if (inputNew & PADRup) {
            sendSpuCommand(3);
            *statePtr = 2;
        } else {
            func_801F1F58(s, s->field43);
        }
        break;
    }

    case 12: {
        s32 val1;
        s32 val2;
        s32 val3;
        s32 val4;
        s32 val5;
        val1 = D_801FAB98[s->field40].unk1;
        val1 &= 0x40;
        if (val1 != 0 && s->field43 >= 3) {
            s->field43 = 2;
        }
        val2 = s->field43;
        if (val2 >= 3) {
            val2 -= 3;
            val3 = (val2 / 2) + 3;
            val4 = val2 % 2;
            val5 = 1;
        } else {
            val3 = val2;
            val4 = 0;
            val5 = 0;
        }
        if (inputRepeat & PADLup) {
            sendSpuCommand(1);
            val3--;
            if (val3 < 0) {
                val3 = 2;
                if (val1 == 0) {
                    val4 = s->field4B;
                    val3 = s->unk4A - 1;
                }
            }
        } else if (inputRepeat & PADLdown) {
            sendSpuCommand(1);
            val3++;
            if (val1 != 0) {
                if (val3 >= 3) {
                    val3 = 0;
                }
            } else {
                if (val3 >= s->unk4A) {
                    val3 = 0;
                }
                if (val3 == 3) {
                    val4 = s->field4B;
                }
            }
        }

        // Dead code added to match with the original game binary.
        statePtr++; statePtr--;

        if (val5 != 0) {
            if (inputRepeat & PADLleft && val4 != 0) {
                sendSpuCommand(1);
                val4 = 0;
            }
            if (inputRepeat & PADLright && val4 == 0) {
                sendSpuCommand(1);
                val4 = 1;
            }
        }
        if (val3 < 3) {
            s->field43 = val3;
        } else {
            s->field43 = ((val3 - 3) * 2) + val4 + 3;
            s->field4B = val4;
        }
        state = 11;
        goto restart;
    }

    case 18:
        sendSpuCommand(5);
        s->field44 = 600;
        *statePtr = 19;
        break;

    case 19: {
        s->field44--;
        if (inputNew & (PADRup | PADRdown)) {
            s->field44 = 0;
            func_801F7BEC(inputNew);
            *statePtr = 20;
        }
        if (s->field44 < 0) {
            s->field44 = 0;
            *statePtr = 20;
        }
        break;
    }

    case 20:
        *statePtr = 9;
        break;

    case 4:
        s->field44 = 0;
        *statePtr = 5;
        /* fallthrough */

    case 5:
        s->brightness -= 256;
        if (s->brightness < 0) {
            D_801FAB2A = 0;
            s->brightness = 0;
            *statePtr = 6;
        }
        D_801FAB2A = s->brightness;
        break;

    case 6:
        D_8008520C = 0;
        D_801FAB7A = 0;
        D_801FAB2A = s->brightness;
        func_801F0C5C(s->unk42, s);
        *statePtr = 7;
        break;

    case 7: {
        s32 val = func_801F0D84();
        if (val == 1) {
            func_801F1E20(s);
            s->field20 = func_80036EC0();
            s->field32 = func_801F22F4();
            s->brightness = 0;
            func_801F5490(s);
            func_801F202C();
            D_801FAB31 = s->field40;
            D_801FAB2A = s->brightness;
            func_801F0948(ONE);
            func_801F1CAC();
            func_801F7B60();
            s->field43 = 0;
            s->field4B = 0;
            if (D_801FAB7A != 0) {
                s32 tmp = D_801FAB7A;
                s->unk22 = D_801FAB7B;
                D_801FAB7A = 0;
                D_801FAB7B = 0;
                func_801F0C5C(tmp, s);
                *statePtr = 7;
                break;
            }
            if (D_8008520C == val) {
                state = 21;
                goto restart;
            }
            *statePtr = 8;
        }
        break;
    }

    case 8:
        s->brightness += 256;
        if (s->brightness >= ONE) {
            s->brightness = ONE;
            D_801FAB2A = ONE;
            *statePtr = 2;
        }
        D_801FAB2A = s->brightness;
        break;

    case 13: {
        s32 i;
        s32 tmp;
        u8 *partyMembers1;
        s32 limit1;
        u8 *partyMembers2;
        s32 limit2;

        s->unk46 = 7;
        limit1 = 0;
        partyMembers1 = g_gameState.mainData.party.partyMembers;
        i = 0;

        do {
            i++;
            do {
                i %= 3;
            } while (0);
        } while (i != limit1 && partyMembers1[i] == 0xFF);

        tmp = i;
        
        // Dead code added to match with the original game binary.
        if (tmp) { tmp++; tmp--; }
        
        s->unk30 = tmp;

        limit2 = s->unk30;
        limit2 %= 3;
        i = limit2;
        partyMembers2 = g_gameState.mainData.party.partyMembers;

        do {
            i--;
            while (i < 0) {
                i += 3;
            }
            i %= 3;
        } while (i != limit2 && partyMembers2[i] == 0xFF);

        tmp = i;
        s->unk30 = tmp;
        s->unk31 = tmp;

        *statePtr = 14;
        break;
    }

    case 14:
        *statePtr = 15;
        /* fallthrough */

    case 15: {
        s32 val = s->unk30;
        if (inputRepeat & PADLdown) {
            sendSpuCommand(1);
            val++;
            val %= 3;
        }
        if (inputRepeat & PADLup) {
            sendSpuCommand(1);
            val--;
            if (val < 0) {
                val = 2;
            }
        }
        s->unk30 = val;
        func_801F1F58(s, s->unk30);
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            func_801F1F98(s);
            *statePtr = 2;
        } else if (inputNew & PADLright) {
            sendSpuCommand(1);
            func_801F1F98(s);
            *statePtr = 2;
        } else if (inputRepeat & PADRdown) {
            sendSpuCommand(2);
            s->unk31 = s->unk30;
            *statePtr = 16;
        }
        break;
    }

    case 16: {
        s32 val = s->unk31;
        if (inputRepeat & PADLdown) {
            sendSpuCommand(1);
            val++;
            val %= 3;
        }
        if (inputRepeat & PADLup) {
            sendSpuCommand(1);
            val--;
            if (val < 0) {
                val = 2;
            }
        }
        s->unk31 = val;
        func_801F1F78(s, s->unk30);
        func_801F1F58(s, s->unk31);
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            *statePtr = 15;
        } else if (inputRepeat & PADRdown) {
            sendSpuCommand(2);
            *statePtr = 17;
        }
        break;
    }

    case 17: {
        s32 tmp = s->party[s->unk30];
        s->party[s->unk30] = s->party[s->unk31];
        s->party[s->unk31] = tmp;
        func_801F1E54(s);
        func_801F1F78(s, s->unk30);
        func_801F1F58(s, s->unk31);
        recalcPartyStats();
        s->unk30 = s->unk31;
        *statePtr = 15;
        break;
    }

    case 21:
        func_801F1E54(s);
        *statePtr = 22;
        /* fallthrough */

    case 22:
        s->brightness -= 256;
        if (s->brightness < 0) {
            s->brightness = 0;
            func_801F1DB0(0);
            func_801F18FC(s);
            func_801F0BB0();
        }
        func_801F1DB0(s->brightness);
        if (D_8008520C == 0) {
            func_801F0954(0, s->brightness, s->unk48, s->unk47);
        }
        break;

    }

    if (s->lastPlayTime != g_gameState.mainData.playTimeSeconds) {
        s->colonTimer = GetVideoMode() == MODE_NTSC ? 30 : 25;
        s->lastPlayTime = g_gameState.mainData.playTimeSeconds;
    }
    if (s->colonTimer != 0) {
        s->colonTimer--;
    }
}

__asm__(".globl func_801F2FAC\nfunc_801F2FAC:\n\t.word 0x3C028006\n\t.word 0x8C42F134\n\t.word 0x27BDFFB8\n\t.word 0xAFB60038\n\t.word 0x0080B021\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x84420004\n\t.word 0x00000000\n\t.word 0x28420180\n\t.word 0x14400006\n\t.word 0x00A08021\n\t.word 0x3C028020\n\t.word 0x8451AB28\n\t.word 0x00000000\n\t.word 0x16200003\n\t.word 0x26D60008\n\t.word 0x0807CC8F\n\t.word 0x02001021\n\t.word 0x02C02021\n\t.word 0x0C07C0FA\n\t.word 0x02002821\n\t.word 0x00408021\n\t.word 0x3C028008\n\t.word 0x8C423850\n\t.word 0x02202021\n\t.word 0x0C00B9F1\n\t.word 0xAFA20018\n\t.word 0x3C048020\n\t.word 0x3C028020\n\t.word 0x8443AB2A\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x9082AB31\n\t.word 0x00031840\n\t.word 0x00430018\n\t.word 0x2412000C\n\t.word 0x241E0115\n\t.word 0x3C028020\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x2457AB00\n\t.word 0x24630FFF\n\t.word 0x3C028020\n\t.word 0x8C51AB2C\n\t.word 0x00031303\n\t.word 0x12200035\n\t.word 0x02429023\n\t.word 0x3C028020\n\t.word 0x9042AB30\n\t.word 0x00000000\n\t.word 0x10400030\n\t.word 0x00009821\n\t.word 0x92220001\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x24150001\n\t.word 0x24150007\n\t.word 0x92240000\n\t.word 0x0C07DABF\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.word 0x92230000\n\t.word 0x24020006\n\t.word 0x14620014\n\t.word 0x02C02021\n\t.word 0x3C028020\n\t.word 0x9042AB7C\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x02002821\n\t.word 0x0C00B9E9\n\t.word 0x02802021\n\t.word 0x02C02021\n\t.word 0x02002821\n\t.word 0x240600D5\n\t.word 0x03C23821\n\t.word 0x3C028008\n\t.word 0x8C433848\n\t.word 0x26420001\n\t.word 0xAFA20010\n\t.word 0x0C00BFCD\n\t.word 0xAFA30014\n\t.word 0x00408021\n\t.word 0x02C02021\n\t.word 0x02002821\n\t.word 0x03C03021\n\t.word 0x02403821\n\t.word 0xAFB40010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x00408021\n\t.word 0x2652000E\n\t.word 0x26730001\n\t.word 0x3C028020\n\t.word 0x9042AB30\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFD2\n\t.word 0x26310002\n\t.word 0x3C028020\n\t.word 0x9043AB30\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x3C038020\n\t.word 0x8464AB2A\n\t.word 0x00028840\n\t.word 0x02240018\n\t.word 0x24031000\n\t.word 0x00641823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00004012\n\t.word 0x01021021\n\t.word 0x04410003\n\t.word 0x00028B03\n\t.word 0x24420FFF\n\t.word 0x00028B03\n\t.word 0x02C02021\n\t.word 0x02002821\n\t.word 0x02E03021\n\t.word 0x2408010E\n\t.word 0x25020002\n\t.word 0x24080006\n\t.word 0xA6E20000\n\t.word 0x25020006\n\t.word 0xA6E20002\n\t.word 0x24020058\n\t.word 0xA6E20004\n\t.word 0x0C07BE00\n\t.word 0xA6F10006\n\t.word 0x2631000A\n\t.word 0x02C02021\n\t.word 0x00402821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x8C473848\n\t.word 0x2408010E\n\t.word 0xA6E80000\n\t.word 0x24080006\n\t.word 0x2402005A\n\t.word 0xA2E00010\n\t.word 0xA2E00011\n\t.word 0xA6E80002\n\t.word 0xA6E20004\n\t.word 0x0C07BE6B\n\t.word 0xA6F10006\n\t.word 0x8FA40018\n\t.word 0x0C00B9F1\n\t.word 0x00408021\n\t.word 0x02C02021\n\t.word 0x0C07C0FA\n\t.word 0x02002821\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

void func_801F3270(void *ot, void *prim, s32 x, s32 y, u32 arg4) {
    u8 buffer[16];
    u8 *ptr;
    u32 seconds;
    u32 minutes;
    u32 color;

    if (GetVideoMode() == MODE_NTSC) {
        arg4 /= 60;
    } else {
        arg4 /= 50;
    }
    arg4 = CLAMP(arg4, arg4, 35999);
    seconds = arg4;
    minutes = seconds / 60;
    seconds %= 60;
    prim = drawIconClut(ot, prim, ICON_PLAY, x, y, g_menuTint[MENU_TINT_NORMAL], 450);
    x += 32;
    color = D_801F7F90[minutes / 100];
    ptr = &buffer[0];
    intToDecStringShort(minutes, ptr, g_numberFormat.digits[0]);
    ptr = &buffer[3];
    if (*ptr == g_numberFormat.digits[0]) {
        *ptr = getMenuString(11)[0];
    }
    prim = func_8002C56C(ot, prim, x, y, ptr, color);
    x += 16;
    prim = func_8002C56C(ot, prim, x, y, func_801F6AFC(13), color);
    x += 8;
    ptr = &buffer[0];
    intToDecStringShort(seconds, ptr, g_numberFormat.digits[0]);
    ptr = &buffer[3];
    func_8002C56C(ot, prim, x, y, ptr, color);
}

/**
 * @brief Draw the menu clock: the play time as hours:minutes, or the running
 * countdown as minutes:seconds.
 *
 * The colon is drawn at the menu brightness while @c colonTimer runs and at 2/3
 * of it otherwise, so it blinks once a second; a countdown at 0 keeps it bright.
 *
 * @param ctx The main menu's context.
 * @param ot Ordering table.
 * @param pkt Packet cursor.
 * @param x Left edge of the clock icon; the digits follow it.
 * @param y Top of the clock.
 * @param time The play time, divided by 60 (50 on PAL) into minutes, or the
 * countdown in seconds.
 * @param isPlayTime Non-zero for the play time.
 * @return The packet cursor after the clock.
 */
__asm__(".globl drawMenuClock\ndrawMenuClock:\n\t.word 0x27BDFFA8\n\t.word 0xAFB00030\n\t.word 0x8FB0006C\n\t.word 0xAFB7004C\n\t.word 0x8FB70070\n\t.word 0xAFB60048\n\t.word 0x0080B021\n\t.word 0xAFBE0050\n\t.word 0x00A0F021\n\t.word 0xAFB10034\n\t.word 0x00C08821\n\t.word 0xAFB20038\n\t.word 0x00E09021\n\t.word 0xAFBF0054\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0x12E0000F\n\t.word 0x0200A821\n\t.word 0x0C010CB6\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x3C0251EB\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x02A20019\n\t.word 0x00004010\n\t.word 0x0807CD3A\n\t.word 0x00088142\n\t.word 0x3442851F\n\t.word 0x02A20019\n\t.word 0x00004010\n\t.word 0x00088102\n\t.word 0x34048C9F\n\t.word 0x00801021\n\t.word 0x0050102B\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x0080A021\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x02820019\n\t.word 0x24060146\n\t.word 0x00004010\n\t.word 0x00088142\n\t.word 0x00101100\n\t.word 0x00501023\n\t.word 0x00021080\n\t.word 0x12E00002\n\t.word 0x0282A023\n\t.word 0x24060142\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x02403821\n\t.word 0x3C028008\n\t.word 0x8FA80068\n\t.word 0x8C433848\n\t.word 0x240201C2\n\t.word 0xAFA20018\n\t.word 0xAFA80010\n\t.word 0x0C00C03E\n\t.word 0xAFA30014\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x02030019\n\t.word 0x00408821\n\t.word 0x26520020\n\t.word 0x02002021\n\t.word 0x3C108008\n\t.word 0x3C02801F\n\t.word 0x24427F90\n\t.word 0x92063858\n\t.word 0x00004010\n\t.word 0x00081942\n\t.word 0x00621821\n\t.word 0x90730000\n\t.word 0x0C00BCA5\n\t.word 0x27A50020\n\t.word 0x93A30023\n\t.word 0x92023858\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x27B00023\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA3A20023\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x8FA70068\n\t.word 0x02403021\n\t.word 0xAFB00010\n\t.word 0x0C00B15B\n\t.word 0xAFB30014\n\t.word 0x00408821\n\t.word 0x26520010\n\t.word 0x0C07DABF\n\t.word 0x2404000D\n\t.word 0x8EC30024\n\t.word 0x00000000\n\t.word 0x10600004\n\t.word 0x00408021\n\t.word 0x86C4002C\n\t.word 0x0807CD8C\n\t.word 0x00000000\n\t.word 0x3C025555\n\t.word 0x86C4002C\n\t.word 0x34425556\n\t.word 0x00042040\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x16E00007\n\t.word 0x03C02021\n\t.word 0x16A00005\n\t.word 0x00000000\n\t.word 0x86C4002C\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x8FA70068\n\t.word 0x02403021\n\t.word 0xAFB00010\n\t.word 0x0C00B15B\n\t.word 0xAFB30014\n\t.word 0x00408821\n\t.word 0x26520008\n\t.word 0x86C4002C\n\t.word 0x0C00B9F1\n\t.word 0x27B00023\n\t.word 0x02802021\n\t.word 0x3C028008\n\t.word 0x90463858\n\t.word 0x0C00BCA5\n\t.word 0x27A50020\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x8FA70068\n\t.word 0x02403021\n\t.word 0xAFB00010\n\t.word 0x0C00B15B\n\t.word 0xAFB30014\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F36E8\nfunc_801F36E8:\n\t.word 0x27BDFFA8\n\t.word 0x3C028008\n\t.word 0xAFB50044\n\t.word 0x90553858\n\t.word 0xAFB3003C\n\t.word 0x00809821\n\t.word 0xAFB10034\n\t.word 0x00A08821\n\t.word 0xAFB20038\n\t.word 0x00C09021\n\t.word 0xAFB60048\n\t.word 0x00E0B021\n\t.word 0xAFB7004C\n\t.word 0x26570030\n\t.word 0xAFBF0050\n\t.word 0xAFB40040\n\t.word 0x0C07DE95\n\t.word 0xAFB00030\n\t.word 0x00408021\n\t.word 0x0600002E\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x24060143\n\t.word 0x02403821\n\t.word 0x3C128008\n\t.word 0x8E423848\n\t.word 0x241401C2\n\t.word 0xAFB60010\n\t.word 0xAFB40018\n\t.word 0x0C00C03E\n\t.word 0xAFA20014\n\t.word 0x00408821\n\t.word 0x2402001F\n\t.word 0x12020016\n\t.word 0x02002021\n\t.word 0x27A50020\n\t.word 0x0C00BCA5\n\t.word 0x02A03021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27B00022\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02A03021\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02E03021\n\t.word 0x02C03821\n\t.word 0x24020007\n\t.word 0xAFB00010\n\t.word 0x0C00B15B\n\t.word 0xAFA20014\n\t.word 0x0807CDFC\n\t.word 0x00408821\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x24060147\n\t.word 0x8E423848\n\t.word 0x02E03821\n\t.word 0xAFB60010\n\t.word 0xAFB40018\n\t.word 0x0C00C03E\n\t.word 0xAFA20014\n\t.word 0x00408821\n\t.word 0x02201021\n\t.word 0x8FBF0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F3824\nfunc_801F3824:\n\t.word 0x27BDFFB8\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFB40038\n\t.word 0x00A0A021\n\t.word 0xAFB00028\n\t.word 0x00C08021\n\t.word 0xAFB5003C\n\t.word 0x00E0A821\n\t.word 0x3C028008\n\t.word 0xAFB1002C\n\t.word 0x90513858\n\t.word 0x8FA40058\n\t.word 0x27A50018\n\t.word 0xAFBF0040\n\t.word 0xAFB20030\n\t.word 0x0C00BC8F\n\t.word 0x02203021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27B2001A\n\t.word 0x02402021\n\t.word 0x24050007\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02203021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02003021\n\t.word 0x02A03821\n\t.word 0x24020007\n\t.word 0xAFB20010\n\t.word 0x0C00B15B\n\t.word 0xAFA20014\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x2406000B\n\t.word 0x3C028008\n\t.word 0x8C423848\n\t.word 0x26070040\n\t.word 0xAFB50010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x8FBF0040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Draw character name panel with icon.
 *
 * Looks up the character name via func_801F6AD0, renders it with
 * func_801F0FEC, configures g_menuDisplayCfg (icon 0x55), and draws
 * the panel border via DrawMenuWindow.
 */
void func_801F38F8(s32 a0, s32 a1, s32 a2) {
    u8 *ret1;
    s32 ret2;

    ret1 = func_801F6AD0(*(u8 *)(a0 + 0x46));
    ret2 = func_801F0FEC(a1, a2, 0x22, 0xF, ret1, 7);
    g_menuDisplayCfg.iconType = 0x55;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.x = 0x18;
    g_menuDisplayCfg.y = 7;
    *(s32 *)&g_menuDisplayCfg.w = 0x001900F4; /* w=0xF4, h=0x19 packed */
    DrawMenuWindow(a1, ret2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/** @brief Render text with explicit parameters (arg-reorder wrapper for func_801F0FEC). */
void func_801F3994(u8 *text, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_801F0FEC(a1, a2, a3, a4, text, a5);
}

/**
 * @brief Draw an icon glyph plus a two-digit zero-trimmed number.
 *
 * Renders @c ICON_LV_YELLOW via drawIconClut with a (a5 << 6) + 2 selection
 * parameter, then formats @p val as two digits (leading zeros replaced by
 * the first char of menu string 0xB) and prints them 18 pixels below via
 * func_8002C56C.
 *
 * @note getMenuString (main exe) is deliberately called without a prototype
 *       here, as in the original build; bc_object2.h carries the battle-side
 *       declaration and menumain must not include battle-overlay headers.
 *
 * @param val Number to render.
 * @param ctx Render context.
 * @param dl  Display-list cursor.
 * @param y   Anchor Y for the glyph; digits render at y + 18.
 * @param a4  X anchor (passed through to both renderers).
 * @param a5  Color/selection index for the digit pass.
 */
static void func_801F39D0(s32 val, s32 ctx, s32 dl, s32 y, s32 a4, s32 a5) {
    u8 buf[16];
    s32 digits = g_numberFormat.digits[0];
    s32 cursor;
    u8 *str;

    cursor = (s32)drawIconClut((void *)ctx, (TSPRT *)dl, ICON_LV_YELLOW, y, a4, g_menuTint[MENU_TINT_NORMAL], (a5 << 6) + 2);
    y += 0x12;
    intToDecStringShort(val, buf, digits);
    str = (u8 *)getMenuString(0xB);
    replaceLeadingZeros(buf + 2, 2, digits, str[0]);
    func_8002C56C(ctx, cursor, y, a4, buf + 2, a5);
}

__asm__(".globl func_801F3ABC\nfunc_801F3ABC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x8FB20048\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFB40028\n\t.word 0x8FB4004C\n\t.word 0xAFBF0030\n\t.word 0x0C07DABF\n\t.word 0x24040012\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0xAFA20010\n\t.word 0x02403821\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x2631003E\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x00129400\n\t.word 0x3231FFFF\n\t.word 0x02513025\n\t.word 0x02A03821\n\t.word 0x0C00CCB1\n\t.word 0xAFB40010\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F3B64\nfunc_801F3B64:\n\t.word 0x27BDFFA8\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFB60048\n\t.word 0x00A0B021\n\t.word 0xAFB50044\n\t.word 0x00C0A821\n\t.word 0x02A02021\n\t.word 0xAFB00030\n\t.word 0x8FB00068\n\t.word 0x00E02821\n\t.word 0xAFB3003C\n\t.word 0x8FB3006C\n\t.word 0x3C028008\n\t.word 0xAFB40040\n\t.word 0x8FB40070\n\t.word 0x8C423848\n\t.word 0x24060144\n\t.word 0xAFB7004C\n\t.word 0x27B70021\n\t.word 0xAFBF0050\n\t.word 0xAFB20038\n\t.word 0xAFA20014\n\t.word 0x00141180\n\t.word 0x24420002\n\t.word 0xAFA20018\n\t.word 0x3C028008\n\t.word 0x90523858\n\t.word 0x02003821\n\t.word 0x0C00C03E\n\t.word 0xAFB30010\n\t.word 0x26100014\n\t.word 0x02202021\n\t.word 0x27A50020\n\t.word 0x00408821\n\t.word 0x0C00BCA5\n\t.word 0x02403021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x02E02021\n\t.word 0x24050003\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02403021\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02603821\n\t.word 0xAFB70010\n\t.word 0x0C00B15B\n\t.word 0xAFB40014\n\t.word 0x24040010\n\t.word 0x0C07DABF\n\t.word 0x00408821\n\t.word 0x26100021\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02603821\n\t.word 0xAFA20010\n\t.word 0x0C00B15B\n\t.word 0xAFB40014\n\t.word 0x26100009\n\t.word 0x02C02021\n\t.word 0x27A50020\n\t.word 0x02403021\n\t.word 0x0C00BCA5\n\t.word 0x00408821\n\t.word 0x27B70021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x02E02021\n\t.word 0x24050003\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02403021\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02603821\n\t.word 0xAFB70010\n\t.word 0x0C00B15B\n\t.word 0xAFB40014\n\t.word 0x8FBF0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F3CE0\nfunc_801F3CE0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00018\n\t.word 0x8FB00050\n\t.word 0xAFB1001C\n\t.word 0x8FB10054\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB60030\n\t.word 0x00A0B021\n\t.word 0xAFB20020\n\t.word 0x00C09021\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0xAFB30024\n\t.word 0x8FB30058\n\t.word 0x24040011\n\t.word 0xAFBF0038\n\t.word 0x0C07DABF\n\t.word 0xAFB40028\n\t.word 0x02402021\n\t.word 0x02E02821\n\t.word 0xAFA20010\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x2610003E\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x0011A400\n\t.word 0x3206FFFF\n\t.word 0x02863025\n\t.word 0x02A03821\n\t.word 0x0C00CCB1\n\t.word 0xAFB30010\n\t.word 0x0040B821\n\t.word 0x0C07DABF\n\t.word 0x24040010\n\t.word 0x02402021\n\t.word 0x02E02821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x26100030\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x3210FFFF\n\t.word 0x02903025\n\t.word 0x02C03821\n\t.word 0x0C00CCB1\n\t.word 0xAFB30010\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F3DE4\nfunc_801F3DE4:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x8FBE0060\n\t.word 0xAFB00028\n\t.word 0x8FB00064\n\t.word 0xAFB5003C\n\t.word 0x8FB50068\n\t.word 0x3C028008\n\t.word 0xAFB30034\n\t.word 0x90533858\n\t.word 0xAFB20030\n\t.word 0x00C09021\n\t.word 0xAFB1002C\n\t.word 0x00E08821\n\t.word 0xAFA40050\n\t.word 0x2404000E\n\t.word 0xAFB70044\n\t.word 0x27B7001A\n\t.word 0xAFBF004C\n\t.word 0xAFB60040\n\t.word 0xAFB40038\n\t.word 0xAFA50054\n\t.word 0x03C0B021\n\t.word 0x0C07DABF\n\t.word 0x0200A021\n\t.word 0x2610FFFD\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x03C03021\n\t.word 0x02003821\n\t.word 0xAFA20010\n\t.word 0x0C00BA37\n\t.word 0xAFB50014\n\t.word 0x27DE0056\n\t.word 0x27A50018\n\t.word 0x02603021\n\t.word 0x8FA40050\n\t.word 0x0C00BC8F\n\t.word 0x00408821\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x02E02021\n\t.word 0x24050007\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02603021\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x03C03021\n\t.word 0x26100002\n\t.word 0x02003821\n\t.word 0xAFB70010\n\t.word 0x0C00B15B\n\t.word 0xAFB50014\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x2406000C\n\t.word 0x27C70040\n\t.word 0x3C118008\n\t.word 0x8E223848\n\t.word 0x27B7001A\n\t.word 0xAFB00010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x2404000F\n\t.word 0x0C07DABF\n\t.word 0x00408021\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x02C03021\n\t.word 0x26870008\n\t.word 0xAFA20010\n\t.word 0x0C00BA37\n\t.word 0xAFB50014\n\t.word 0x26DE0056\n\t.word 0x27A50018\n\t.word 0x02603021\n\t.word 0x8FA40054\n\t.word 0x0C00BC8F\n\t.word 0x00408021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x02E02021\n\t.word 0x24050007\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02603021\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x03C03021\n\t.word 0x2694000A\n\t.word 0x02803821\n\t.word 0xAFB70010\n\t.word 0x0C00B15B\n\t.word 0xAFB50014\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x2406000C\n\t.word 0x8E223848\n\t.word 0x26C70096\n\t.word 0xAFB40010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Map status flags to display text color.
 *
 * Returns: 7 (white/normal), 2 (yellow/critical HP),
 * 5 (blue/status ailment), 1 (gray/dead).
 */
s32 func_801F3FB4(s32 a0) {
    s32 v1 = 7;

    if (a0 & 0x100) {
        v1 = 2;
    }
    if (a0 & 0xFE) {
        v1 = 5;
    }
    if (a0 & 1) {
        v1 = 1;
    }
    return v1;
}

__asm__(".globl func_801F3FE8\nfunc_801F3FE8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB50034\n\t.word 0x00A0A821\n\t.word 0xAFB20028\n\t.word 0x00C09021\n\t.word 0x00872021\n\t.word 0xAFBE0040\n\t.word 0x3C1E8020\n\t.word 0xAFB60038\n\t.word 0x27D6AB00\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0xAFB3002C\n\t.word 0x00029840\n\t.word 0xAFB7003C\n\t.word 0xAFBF0044\n\t.word 0xAFB40030\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x90830035\n\t.word 0x240200FF\n\t.word 0x1062002C\n\t.word 0x26770022\n\t.word 0x2674002C\n\t.word 0x00038940\n\t.word 0x3C028020\n\t.word 0x2442ABC8\n\t.word 0x02228821\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x00108080\n\t.word 0x02038023\n\t.word 0x001080C0\n\t.word 0x3C028007\n\t.word 0x24427808\n\t.word 0x9624000E\n\t.word 0x0C07CFED\n\t.word 0x02028021\n\t.word 0x92040008\n\t.word 0x0C008393\n\t.word 0x00408021\n\t.word 0x00402021\n\t.word 0x02A02821\n\t.word 0x02403021\n\t.word 0x24070028\n\t.word 0xAFB40010\n\t.word 0x0C07CE65\n\t.word 0xAFB00014\n\t.word 0x2674002E\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x86240008\n\t.word 0x8625000A\n\t.word 0x240200A2\n\t.word 0xAFA20010\n\t.word 0xAFB40014\n\t.word 0x0C07CED9\n\t.word 0xAFB00018\n\t.word 0x02A02821\n\t.word 0x00403021\n\t.word 0x9224000C\n\t.word 0x24070072\n\t.word 0xAFB40010\n\t.word 0x0C07CE74\n\t.word 0xAFB00014\n\t.word 0x00409021\n\t.word 0x3C03001A\n\t.word 0x346300E8\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x24020052\n\t.word 0xA2C20010\n\t.word 0x24020020\n\t.word 0xA2C00011\n\t.word 0xA7C2AB00\n\t.word 0xA6D70002\n\t.word 0x0C07BE6B\n\t.word 0xAEC30004\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F4168\nfunc_801F4168:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x8FB70050\n\t.word 0xAFB5002C\n\t.word 0x8FB50054\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB40028\n\t.word 0x00C0A021\n\t.word 0xAFB60030\n\t.word 0x00E0B021\n\t.word 0xAFBF0038\n\t.word 0xAFB20020\n\t.word 0x12A00026\n\t.word 0xAFB00018\n\t.word 0x0C07BE36\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x0C00B9D1\n\t.word 0x02802021\n\t.word 0x00408021\n\t.word 0x00109402\n\t.word 0x3210FFFF\n\t.word 0x26100014\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x00108842\n\t.word 0x02D18823\n\t.word 0x2626000A\n\t.word 0x26E70008\n\t.word 0x24020007\n\t.word 0xAFB40010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x02A03021\n\t.word 0x3C028008\n\t.word 0x3C088020\n\t.word 0x2503AB00\n\t.word 0x8C473848\n\t.word 0x8FA20058\n\t.word 0x26520010\n\t.word 0xA0600011\n\t.word 0xA0620010\n\t.word 0xA511AB00\n\t.word 0xA4770002\n\t.word 0xA4700004\n\t.word 0x0C07BE6B\n\t.word 0xA4720006\n\t.word 0x0807D091\n\t.word 0x00000000\n\t.word 0x02201021\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/** @brief Draw ability/status list line (default mode, last param = 0). */
void func_801F4274(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_801F4168(a0, a1, a2, a3, a4, a5, 0);
}

__asm__(".globl func_801F42A4\nfunc_801F42A4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB50034\n\t.word 0x00A0A821\n\t.word 0xAFB20028\n\t.word 0x00C09021\n\t.word 0x00872021\n\t.word 0xAFBE0040\n\t.word 0x3C1E8020\n\t.word 0xAFB60038\n\t.word 0x27D6AB00\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0xAFB40030\n\t.word 0x0002A080\n\t.word 0xAFB7003C\n\t.word 0xAFBF0044\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x90830035\n\t.word 0x240200FF\n\t.word 0x10620037\n\t.word 0x26970022\n\t.word 0x2693002C\n\t.word 0x00038940\n\t.word 0x3C028020\n\t.word 0x2442ABC8\n\t.word 0x02228821\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x00108080\n\t.word 0x02038023\n\t.word 0x001080C0\n\t.word 0x3C028007\n\t.word 0x24427808\n\t.word 0x9624000E\n\t.word 0x0C07CFED\n\t.word 0x02028021\n\t.word 0x92040008\n\t.word 0x0C008393\n\t.word 0x00408021\n\t.word 0x00402021\n\t.word 0x02A02821\n\t.word 0x02403021\n\t.word 0x24070028\n\t.word 0xAFB30010\n\t.word 0x0C07CE65\n\t.word 0xAFB00014\n\t.word 0x240300A2\n\t.word 0x2693002E\n\t.word 0x02A03021\n\t.word 0x86240008\n\t.word 0x8625000A\n\t.word 0x00403821\n\t.word 0xAFA30010\n\t.word 0xAFB30014\n\t.word 0x0C07CED9\n\t.word 0xAFB00018\n\t.word 0x02A02821\n\t.word 0x00403021\n\t.word 0x9224000C\n\t.word 0x24070072\n\t.word 0xAFB30010\n\t.word 0x2693003B\n\t.word 0x0C07CE74\n\t.word 0xAFB00014\n\t.word 0x24030062\n\t.word 0x02A03021\n\t.word 0xAFA30010\n\t.word 0x24030007\n\t.word 0xAFB30014\n\t.word 0xAFA30018\n\t.word 0x8E240000\n\t.word 0x8E250004\n\t.word 0x0C07CF79\n\t.word 0x00403821\n\t.word 0x00409021\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x24020052\n\t.word 0xA2C20010\n\t.word 0x24020020\n\t.word 0xA2C00011\n\t.word 0xA7C2AB00\n\t.word 0x240200E8\n\t.word 0xA6C20004\n\t.word 0x24020032\n\t.word 0xA6D70002\n\t.word 0x0C07BE6B\n\t.word 0xA6C20006\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F4454\nfunc_801F4454:\n\t.word 0x27BDFFA0\n\t.word 0xAFB1003C\n\t.word 0x8FB10074\n\t.word 0xAFB5004C\n\t.word 0x00C0A821\n\t.word 0xAFB40048\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB00038\n\t.word 0xAFA50064\n\t.word 0x00912021\n\t.word 0x90920038\n\t.word 0x240200FF\n\t.word 0x16420003\n\t.word 0x00E0A021\n\t.word 0x0807D1C4\n\t.word 0x02A01021\n\t.word 0x27BE0022\n\t.word 0x00128080\n\t.word 0x02128021\n\t.word 0x00108080\n\t.word 0x02128023\n\t.word 0x001080C0\n\t.word 0x3C028007\n\t.word 0x24427808\n\t.word 0x02028021\n\t.word 0x3C038008\n\t.word 0x00129140\n\t.word 0x3C028020\n\t.word 0x2442ABC8\n\t.word 0x96040096\n\t.word 0x90733858\n\t.word 0x0C07CFED\n\t.word 0x02429021\n\t.word 0x00112FC2\n\t.word 0x02252821\n\t.word 0x00052843\n\t.word 0x00052040\n\t.word 0x02243023\n\t.word 0x00061900\n\t.word 0x00661823\n\t.word 0x000318C0\n\t.word 0x0283A021\n\t.word 0x00852021\n\t.word 0x000420C0\n\t.word 0x26960009\n\t.word 0x8FA80070\n\t.word 0x00408821\n\t.word 0x01044021\n\t.word 0xAFA80070\n\t.word 0x92040008\n\t.word 0x0C008393\n\t.word 0x25170004\n\t.word 0x02A02821\n\t.word 0x02C03021\n\t.word 0x8FA40064\n\t.word 0x02E03821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB10014\n\t.word 0x00402821\n\t.word 0x24060145\n\t.word 0x2687000C\n\t.word 0x00118180\n\t.word 0x3C088008\n\t.word 0x8FA90070\n\t.word 0x8FA40064\n\t.word 0x8D023848\n\t.word 0x26100002\n\t.word 0xAFB00018\n\t.word 0x25370011\n\t.word 0xAFB70010\n\t.word 0x0C00C03E\n\t.word 0xAFA20014\n\t.word 0x0040A821\n\t.word 0x2696001C\n\t.word 0x27A50020\n\t.word 0x9244000C\n\t.word 0x0C00BCA5\n\t.word 0x02603021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x03C02021\n\t.word 0x24050002\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02603021\n\t.word 0x02A02821\n\t.word 0x02C03021\n\t.word 0x8FA40064\n\t.word 0x02E03821\n\t.word 0xAFBE0010\n\t.word 0x0C00B15B\n\t.word 0xAFB10014\n\t.word 0x00402821\n\t.word 0x24060144\n\t.word 0x2687003B\n\t.word 0x3C098008\n\t.word 0x8FA40064\n\t.word 0x8D223848\n\t.word 0x27BE0021\n\t.word 0xAFB70010\n\t.word 0xAFB00018\n\t.word 0x0C00C03E\n\t.word 0xAFA20014\n\t.word 0x0040A821\n\t.word 0x2696004B\n\t.word 0x27A50020\n\t.word 0x86440008\n\t.word 0x0C00BCA5\n\t.word 0x02603021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x03C02021\n\t.word 0x24050003\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02603021\n\t.word 0x02A02821\n\t.word 0x02C03021\n\t.word 0x8FA40064\n\t.word 0x02E03821\n\t.word 0xAFBE0010\n\t.word 0x0C00B15B\n\t.word 0xAFB10014\n\t.word 0x0040A821\n\t.word 0x2696003B\n\t.word 0x8FA80070\n\t.word 0x9244000D\n\t.word 0x00000000\n\t.word 0x10800014\n\t.word 0x25170019\n\t.word 0x24020003\n\t.word 0xA2A20003\n\t.word 0x24020040\n\t.word 0xA2A20007\n\t.word 0x3C028020\n\t.word 0x8C43ABBC\n\t.word 0x02C41021\n\t.word 0xA6B60008\n\t.word 0xA6B7000A\n\t.word 0xA6A2000C\n\t.word 0xA6B7000E\n\t.word 0xAEA30004\n\t.word 0x8FA90030\n\t.word 0x8FA80064\n\t.word 0x00150A00\n\t.word 0x89090002\n\t.word 0xA9010002\n\t.word 0xAAA90002\n\t.word 0x26B50010\n\t.word 0x24020003\n\t.word 0xA2A20003\n\t.word 0x24020040\n\t.word 0xA2A20007\n\t.word 0x02C41021\n\t.word 0xA6A20008\n\t.word 0x3C028020\n\t.word 0x8C43ABC0\n\t.word 0x2682006B\n\t.word 0xA6B7000A\n\t.word 0xA6A2000C\n\t.word 0xA6B7000E\n\t.word 0xAEA30004\n\t.word 0x8FA90034\n\t.word 0x8FA80064\n\t.word 0x00150A00\n\t.word 0x89090002\n\t.word 0xA9010002\n\t.word 0xAAA90002\n\t.word 0x26A20010\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F4744\nfunc_801F4744:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00A0A821\n\t.word 0x24021000\n\t.word 0xAFBF0030\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8683002C\n\t.word 0x3C084000\n\t.word 0x350800EC\n\t.word 0x00431823\n\t.word 0x3C028020\n\t.word 0x2453AB00\n\t.word 0x48883000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x4804B000\n\t.word 0x00000000\n\t.word 0x3C028020\n\t.word 0x3C084000\n\t.word 0xAC44ABBC\n\t.word 0x48883000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x4804B000\n\t.word 0x00000000\n\t.word 0x24110020\n\t.word 0x24120070\n\t.word 0x00008021\n\t.word 0x3C028020\n\t.word 0xAC44ABC0\n\t.word 0x02802021\n\t.word 0x02A02821\n\t.word 0x02203821\n\t.word 0xAFB20010\n\t.word 0x0C07D115\n\t.word 0xAFB00014\n\t.word 0x00403021\n\t.word 0x26100001\n\t.word 0x2A020008\n\t.word 0x1440FFF7\n\t.word 0x02802021\n\t.word 0x02A02021\n\t.word 0x00C02821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x8C473848\n\t.word 0x240200E8\n\t.word 0xA6620004\n\t.word 0x2402004D\n\t.word 0xA2600010\n\t.word 0xA2600011\n\t.word 0xA6710000\n\t.word 0xA6720002\n\t.word 0x0C07BE6B\n\t.word 0xA6620006\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Draw character command abilities panel.
 *
 * If a0[0x34] == 0, renders 3 command slots via func_801F42A4;
 * otherwise renders via func_801F3FE8 plus func_801F4744.
 */
s32 func_801F486C(u8 *a0, s32 a1) {
    s32 i;
    s32 result;

    if (a0[0x34] == 0) {
        for (i = 0; i < 3; i++) {
            result = func_801F42A4(a0, a1, result, i);
        }
    } else {
        for (i = 0; i < 3; i++) {
            result = func_801F3FE8(a0, a1, result, i);
        }
        result = func_801F4744(a0, a1);
    }
    return result;
}

/**
 * @brief Draw Gil (money) display panel.
 *
 * Renders the Gil label string, sets up g_menuDisplayCfg rendering params,
 * and draws the panel decoration via DrawMenuWindow.
 */
void func_801F4918(s32 a0, s32 a1, s32 a2) {
    s32 ret;
    ret = func_801F6358(a1, a2, 0x22, 0xC6, g_gameState.unk004);
    g_menuDisplayCfg.iconType = 0;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.x = 0x18;
    g_menuDisplayCfg.y = 0xBE;
    g_menuDisplayCfg.w = 0xF4;
    g_menuDisplayCfg.h = 0x1A;
    DrawMenuWindow(a1, ret, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/* ======================================================================== */
/* Party Status & HP Display                                                */
/* ======================================================================== */

__asm__(".globl func_801F49A4\nfunc_801F49A4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFBF002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x84820044\n\t.word 0x00000000\n\t.word 0x18400028\n\t.word 0x00C09821\n\t.word 0x0C07DABF\n\t.word 0x2404002A\n\t.word 0x00408821\n\t.word 0x0C00B9E9\n\t.word 0x02202021\n\t.word 0x24430014\n\t.word 0x3C128020\n\t.word 0x2650AB00\n\t.word 0x240200F8\n\t.word 0x00431023\n\t.word 0xA6030004\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021843\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x2466001E\n\t.word 0x24070066\n\t.word 0x2402001A\n\t.word 0xA6020006\n\t.word 0x24020007\n\t.word 0xAFB10010\n\t.word 0x24710014\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x24020056\n\t.word 0xA2020010\n\t.word 0x2402005F\n\t.word 0xA2000011\n\t.word 0xA651AB00\n\t.word 0x0C07BE6B\n\t.word 0xA6020002\n\t.word 0x0807D29D\n\t.word 0x00000000\n\t.word 0x02601021\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F4A98\nfunc_801F4A98:\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFB20028\n\t.word 0x00A09021\n\t.word 0xAFB00020\n\t.word 0x00C08021\n\t.word 0x3C028020\n\t.word 0xAFB40030\n\t.word 0x2454AB00\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB3002C\n\t.word 0x0C07C361\n\t.word 0xAFB10024\n\t.word 0x24030001\n\t.word 0x14430056\n\t.word 0x02001021\n\t.word 0x0C07C6BF\n\t.word 0x2416010F\n\t.word 0x86A4002C\n\t.word 0x0C00B9F1\n\t.word 0x241300B2\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x0C07D269\n\t.word 0x02003021\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x0C07CE3E\n\t.word 0x00403021\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x0C07D21B\n\t.word 0x00403021\n\t.word 0x00408021\n\t.word 0x3C028007\n\t.word 0x24437378\n\t.word 0x90620D22\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x02402021\n\t.word 0x8C710B10\n\t.word 0x0807D2D6\n\t.word 0x02002821\n\t.word 0x8C710B0C\n\t.word 0x02002821\n\t.word 0x26D0000A\n\t.word 0x02003021\n\t.word 0x0C07CDBA\n\t.word 0x26670010\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x02003021\n\t.word 0x2667001B\n\t.word 0x0C07CE09\n\t.word 0xAFB10010\n\t.word 0x3C038008\n\t.word 0x94632C0A\n\t.word 0x00000000\n\t.word 0x30630004\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x8C480CD4\n\t.word 0x0807D2EF\n\t.word 0x00001821\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x8C480CD0\n\t.word 0x24030001\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x26C7000A\n\t.word 0x26620005\n\t.word 0xAFA20010\n\t.word 0xAFA80014\n\t.word 0x0C07CD19\n\t.word 0xAFA30018\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x8C473848\n\t.word 0x2402005A\n\t.word 0xA6820004\n\t.word 0x24020026\n\t.word 0xA2800010\n\t.word 0xA2800011\n\t.word 0xA6960000\n\t.word 0xA6930002\n\t.word 0x0C07BE6B\n\t.word 0xA6820006\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x0C07D246\n\t.word 0x00403021\n\t.word 0x0C07C6C4\n\t.word 0x00408021\n\t.word 0x02001021\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F4C60\nfunc_801F4C60:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFB20030\n\t.word 0x00A09021\n\t.word 0xAFB40038\n\t.word 0x3C146480\n\t.word 0x36948080\n\t.word 0x00C02021\n\t.word 0x27A50018\n\t.word 0xAFB00028\n\t.word 0x8FB00050\n\t.word 0x24060038\n\t.word 0xAFB1002C\n\t.word 0xAFBF003C\n\t.word 0x0C00BCA5\n\t.word 0x00E08821\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x3231FFFF\n\t.word 0x27A7001A\n\t.word 0xAFB40010\n\t.word 0x00108400\n\t.word 0x0C07C221\n\t.word 0x02113025\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F4CE8\nfunc_801F4CE8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFB20030\n\t.word 0x00A09021\n\t.word 0xAFB40038\n\t.word 0x3C146480\n\t.word 0x36948080\n\t.word 0x00C02021\n\t.word 0x27A50018\n\t.word 0xAFB00028\n\t.word 0x8FB00050\n\t.word 0x24060038\n\t.word 0xAFB1002C\n\t.word 0xAFBF003C\n\t.word 0x0C00BCA5\n\t.word 0x00E08821\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x3231FFFF\n\t.word 0x27A70018\n\t.word 0xAFB40010\n\t.word 0x00108400\n\t.word 0x0C07C221\n\t.word 0x02113025\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F4D70\nfunc_801F4D70:\n\t.word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0xAFB00018\n\t.word 0x8FB0004C\n\t.word 0x240600C8\n\t.word 0xAFB20020\n\t.word 0x00E09021\n\t.word 0xAFB40028\n\t.word 0x8FB40048\n\t.word 0x02203821\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB20010\n\t.word 0x02028024\n\t.word 0x3C026400\n\t.word 0x02028025\n\t.word 0x0C00BFCD\n\t.word 0xAFB00014\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x240600C9\n\t.word 0x02343821\n\t.word 0x24E70008\n\t.word 0xAFB20010\n\t.word 0x0C00BFCD\n\t.word 0xAFB00014\n\t.word 0x24030002\n\t.word 0xA0430003\n\t.word 0x3C03E200\n\t.word 0xAC430004\n\t.word 0xAC400008\n\t.word 0x00020A00\n\t.word 0x8A750002\n\t.word 0xAA610002\n\t.word 0xA8550002\n\t.word 0x3C06E100\n\t.word 0x34C6041E\n\t.word 0x3C05E202\n\t.word 0x34A507FF\n\t.word 0x2443000C\n\t.word 0x24040007\n\t.word 0xA0640003\n\t.word 0x24040064\n\t.word 0x26310008\n\t.word 0xAC700010\n\t.word 0xA0640013\n\t.word 0x24040008\n\t.word 0xA464001E\n\t.word 0x3C043890\n\t.word 0xAC660004\n\t.word 0xAC650008\n\t.word 0xAC60000C\n\t.word 0xA4710014\n\t.word 0xA4720016\n\t.word 0xA474001C\n\t.word 0xAC640018\n\t.word 0x00030A00\n\t.word 0x8A760002\n\t.word 0xAA610002\n\t.word 0xA8760002\n\t.word 0x2442002C\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F4EA8\nfunc_801F4EA8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB7004C\n\t.word 0x0080B821\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0xAFB40040\n\t.word 0x8FB40068\n\t.word 0x24021770\n\t.word 0xAFB00030\n\t.word 0x00541023\n\t.word 0x00430018\n\t.word 0x00A08021\n\t.word 0xAFBE0050\n\t.word 0x00E0F021\n\t.word 0xAFBF0054\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x0062A023\n\t.word 0x06800006\n\t.word 0xAFA60060\n\t.word 0x2A8203E9\n\t.word 0x10400004\n\t.word 0x240303E8\n\t.word 0x0807D3CA\n\t.word 0x02801821\n\t.word 0x00001821\n\t.word 0x0060A021\n\t.word 0x02802021\n\t.word 0x27A50018\n\t.word 0x0C00BCA5\n\t.word 0x24060028\n\t.word 0x27B10018\n\t.word 0x02202021\n\t.word 0x24050004\n\t.word 0x24060028\n\t.word 0x0C00BCBB\n\t.word 0x24070007\n\t.word 0x8FA80060\n\t.word 0x27D30003\n\t.word 0x24160007\n\t.word 0x3C158008\n\t.word 0x2512000B\n\t.word 0x92260000\n\t.word 0x00000000\n\t.word 0x10C0000C\n\t.word 0x26310001\n\t.word 0x10D60008\n\t.word 0x02E02021\n\t.word 0x02002821\n\t.word 0x8EA23848\n\t.word 0x02403821\n\t.word 0xAFB30010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00408021\n\t.word 0x0807D3DA\n\t.word 0x26520006\n\t.word 0x3C028008\n\t.word 0x8C433850\n\t.word 0x24021000\n\t.word 0x00431823\n\t.word 0x04600006\n\t.word 0x00402021\n\t.word 0x28621001\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x0807D3F5\n\t.word 0x00602021\n\t.word 0x00002021\n\t.word 0x00801821\n\t.word 0x8FA80060\n\t.word 0x27D30002\n\t.word 0x25120008\n\t.word 0x3C08402C\n\t.word 0x35082CFF\n\t.word 0x48883000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x4806B000\n\t.word 0x12800028\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00141100\n\t.word 0x00541023\n\t.word 0x00021040\n\t.word 0x00430018\n\t.word 0x24050003\n\t.word 0x24040040\n\t.word 0x000217C3\n\t.word 0xA2050003\n\t.word 0xA2040007\n\t.word 0xAE060004\n\t.word 0xA6120008\n\t.word 0xA613000A\n\t.word 0xA613000E\n\t.word 0x00004010\n\t.word 0x00081983\n\t.word 0x00621823\n\t.word 0x02431821\n\t.word 0xA603000C\n\t.word 0x8FA80028\n\t.word 0x00100A00\n\t.word 0x8AE80002\n\t.word 0xAAE10002\n\t.word 0xAA080002\n\t.word 0x26100010\n\t.word 0x27C20003\n\t.word 0xA2050003\n\t.word 0xA2040007\n\t.word 0xAE060004\n\t.word 0xA6120008\n\t.word 0xA602000A\n\t.word 0xA603000C\n\t.word 0xA602000E\n\t.word 0x8FA8002C\n\t.word 0x00100A00\n\t.word 0x8AE80002\n\t.word 0xAAE10002\n\t.word 0xAA080002\n\t.word 0x26100010\n\t.word 0x02E02021\n\t.word 0x02002821\n\t.word 0x03C03821\n\t.word 0x3C028008\n\t.word 0x8FA60060\n\t.word 0x8C433848\n\t.word 0x2402001E\n\t.word 0xAFA20010\n\t.word 0x0C07D35C\n\t.word 0xAFA30014\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/** @brief Convert raw ability ID to menu display index (subtract 100). */
s32 func_801F5104(s32 a0) {
    return a0 - 0x64;
}

/**
 * @brief Compute ability learn percentage (0-100).
 *
 * Subtracts 800 or 900 threshold depending on value, then clamps
 * the result to the 0-100 range.
 */
s32 func_801F510C(s32 a0) {
    s32 v1;

    if (a0 < 0x385) {
        a0 -= 0x320;
    } else {
        a0 -= 0x384;
    }
    v1 = 0;
    if (a0 >= 0) {
        v1 = 0x64;
        if (a0 < 0x65) {
            v1 = a0;
        }
    }
    return v1;
}

/** @brief Check if ability is fully mastered (value >= 901). */
s32 func_801F5144(s32 a0) {
    return a0 >= 0x385;
}

/**
 * @brief Compute HP color flags from current HP and max HP.
 *
 * Clears low bits of a2, sets 0x200 if HP < 50% max, 0x300 if
 * HP < 25% max. Returns 1 if HP <= 0 (dead).
 */
s32 func_801F5150(s32 a0, s32 a1, s32 a2) {
    a2 &= ~0x301;
    if (a0 < (a1 >> 1)) {
        a2 |= 0x200;
    }
    if (a0 < (a1 >> 2)) {
        a2 |= 0x300;
    }
    if (a0 <= 0) {
        a2 = 1;
    }
    return a2;
}

/**
 * @brief Updates a character's data for display in the main menu.
 *
 * Called for each of the eight characters when the main menu is displayed.
 *
 * @param charId Character ID.
 */
void func_801F5190(s32 charId) {
    MenuCharData *data;
    BattleCharData *btlChars;
    s32 statusFlags;
    s32 i;

    data = &D_801FABC8[charId];
    btlChars = &g_battleChars.chars[0];
    setPartyLeader(charId);
    data->currentLevel = btlChars->currentLevel;
    data->currentHp = btlChars->currentHp;
    data->maxHp = btlChars->maxHp;
    data->currentExp = btlChars->currentExp;
    data->expToNextLevel = btlChars->expToNextLevel;
    data->hpRatio = (data->currentHp * 48) / data->maxHp;
    data->mag = btlChars->stats[BATTLE_STAT_MAG];
    data->statusFlags = func_801F21D0(charId);
    statusFlags = func_801F5150(data->currentHp, data->maxHp, data->statusFlags);
    data->statusFlags = statusFlags;
    g_gameState.chars[charId].statusFlags = statusFlags;
    data->charId = charId;

    for (i = 0; i < 4; i++) {
        data->commandIds[i] = btlChars->abilityCommands[i].commandId;
    }

    for (i = 0; i < 4; i++) {
        s32 abilityId;
        s32 abilityCategory;

        abilityId = g_gameState.chars[charId].abilities[i];
        data->abilities[i].id = abilityId;

        abilityCategory = getAbilityCategory(abilityId) + 216;
        data->abilities[i].category = abilityCategory;
    }
}

/** @brief Save 3 active party slots to D_801FABC4 and clear originals to 0xFF. */
void func_801F5300(void) {
    s32 i = 0;

    for (; i < 3; i++) {
        D_801FABC4[i] = g_gameState.mainData.party.partyMembers[i];
        g_gameState.mainData.party.partyMembers[i] = PARTY_SLOT_EMPTY;
    }
}

/** @brief Restore 3 active party slots from D_801FABC4 backup. */
void func_801F5340(void) {
    s32 i = 0;

    for (; i < 3; i++) {
        g_gameState.mainData.party.partyMembers[i] = D_801FABC4[i];
    }
}

/**
 * @brief Recalculate party slot @p a0's stats and copy the result to @p dst.
 *
 * @param a0  Party slot to recalculate.
 * @param dst Receives the computed stat sheet (g_battleChars' first entry).
 */
void func_801F537C(s32 a0, BattleCharData *dst) {
    func_801F5300();
    func_801F5190(a0);
    *dst = g_battleChars.chars[0];
    func_801F5340();
    recalcPartyStats();
}

/** @brief Recalculate stats for a single party slot after swap. */
void func_801F5400(s32 a0) {
    func_801F5300();
    func_801F5190(a0);
    func_801F5340();
    recalcPartyStats();
}

/** @brief Recalculate stats for all 8 party slots. */
void func_801F5440(void) {
    s32 i;
    func_801F5300();
    for (i = 0; i < 8; i++) {
        func_801F5190(i);
    }
    func_801F5340();
    recalcPartyStats();
}

__asm__(".globl func_801F5490\nfunc_801F5490:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x0C008F12\n\t.word 0x00008821\n\t.word 0x3C038007\n\t.word 0x24667378\n\t.word 0x90C30D22\n\t.word 0x3C048020\n\t.word 0x30630001\n\t.word 0x14600015\n\t.word 0xA082AB7C\n\t.word 0x96050020\n\t.word 0x00002021\n\t.word 0x00C01821\n\t.word 0x240700FF\n\t.word 0x24060001\n\t.word 0x00831021\n\t.word 0x90420AF4\n\t.word 0x00000000\n\t.word 0x10470003\n\t.word 0x00461004\n\t.word 0x00021027\n\t.word 0x00A22824\n\t.word 0x24840001\n\t.word 0x28820003\n\t.word 0x1440FFF7\n\t.word 0x00831021\n\t.word 0x10A00003\n\t.word 0x24020001\n\t.word 0x0807D547\n\t.word 0xA2020034\n\t.word 0xA2000034\n\t.word 0x00002021\n\t.word 0x3C028007\n\t.word 0x24487378\n\t.word 0x240600FF\n\t.word 0x24070001\n\t.word 0x02002821\n\t.word 0x00881021\n\t.word 0x90430AF4\n\t.word 0x00000000\n\t.word 0x1066000A\n\t.word 0x00000000\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x00621007\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x00671004\n\t.word 0x02228825\n\t.word 0x0807D55C\n\t.word 0xA0A30035\n\t.word 0xA0A60035\n\t.word 0x24840001\n\t.word 0x28820003\n\t.word 0x1440FFEE\n\t.word 0x24A50001\n\t.word 0x92020034\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x24030001\n\t.word 0x240300FF\n\t.word 0x24040007\n\t.word 0x26020007\n\t.word 0xA0430038\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFFF\n\t.word 0x24020003\n\t.word 0x0807D58D\n\t.word 0xA202004A\n\t.word 0x00002821\n\t.word 0x00A02021\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x00821007\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x00831004\n\t.word 0x02221024\n\t.word 0x14400003\n\t.word 0x02051021\n\t.word 0xA0440038\n\t.word 0x24A50001\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF2\n\t.word 0x24A20001\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x24420003\n\t.word 0xA202004A\n\t.word 0x28A20008\n\t.word 0x10400007\n\t.word 0x240300FF\n\t.word 0x02051021\n\t.word 0xA0430038\n\t.word 0x24A50001\n\t.word 0x28A20008\n\t.word 0x1440FFFC\n\t.word 0x02051021\n\t.word 0x0C07D510\n\t.word 0x00000000\n\t.word 0x0C07C7E6\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F565C\nfunc_801F565C:\n\t.word 0x00001821\n\t.word 0x3C028020\n\t.word 0x2448AB88\n\t.word 0x240700FF\n\t.word 0x00683021\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x10470009\n\t.word 0x00000000\n\t.word 0x10820003\n\t.word 0x00000000\n\t.word 0x0807D59B\n\t.word 0x24630001\n\t.word 0x00603821\n\t.word 0x2463FFFF\n\t.word 0x14E30003\n\t.word 0x00000000\n\t.word 0x0807D5B7\n\t.word 0x00801021\n\t.word 0x04610002\n\t.word 0x3C028020\n\t.word 0x24030008\n\t.word 0x2442AB88\n\t.word 0x00621021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C2FFF3\n\t.word 0x24020001\n\t.word 0x00C21004\n\t.word 0x00A21024\n\t.word 0x1040FFEF\n\t.word 0x00C01021\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F56E4\nfunc_801F56E4:\n\t.word 0x00003021\n\t.word 0x3C028020\n\t.word 0x2448AB88\n\t.word 0x240700FF\n\t.word 0x00C81821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x10470009\n\t.word 0x00000000\n\t.word 0x10820003\n\t.word 0x00000000\n\t.word 0x0807D5BD\n\t.word 0x24C60001\n\t.word 0x00C03821\n\t.word 0x24C60001\n\t.word 0x14E60003\n\t.word 0x3C028020\n\t.word 0x0807D5D9\n\t.word 0x00801021\n\t.word 0x2442AB88\n\t.word 0x00C21021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x14620003\n\t.word 0x24020001\n\t.word 0x0807D5C8\n\t.word 0x00003021\n\t.word 0x00621004\n\t.word 0x00A21024\n\t.word 0x1040FFF1\n\t.word 0x24C60001\n\t.word 0x00601021\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/** @brief Set entity status flags, dispatched by type (character < 16, GF >= 16). */
void func_801F576C(s32 a0, s32 a1) {
    if (a0 >= 16) {
        func_801F2238(a0 - 16);
    } else {
        func_801F21FC(a0, a1);
    }
}

/** @brief Get entity status flags, dispatched by type (character < 16, GF >= 16). */
s32 func_801F57A4(s32 a0) {
    if (a0 >= 16) {
        return func_801F2240(a0 - 16);
    } else {
        return func_801F21D0(a0);
    }
}

/**
 * @brief Get entity current HP.
 *
 * For GF (a0 >= 16): reads from g_gameState at stride 68 + 0x62.
 * For character: returns 0 if dead, else reads at stride 152 + 0x490.
 */
u16 func_801F57DC(s32 a0) {
    if (a0 >= 16) {
        a0 -= 16;
        return g_gameState.gfs[a0].hp;
    } else {
        if (func_801F57A4(a0) & 1) {
            return 0;
        }
        return g_gameState.chars[a0].currentHp;
    }
}

/** @brief Set entity current HP (updates both primary and cache tables). */
void func_801F5868(s32 entityId, s32 hp) {
    if (entityId >= 16) {
        s32 gfId = entityId - 16;
        g_gameState.gfs[gfId].hp = hp;
        g_battleChars.gfs[gfId].hp = hp;
    } else {
        g_gameState.chars[entityId].currentHp = hp;
        D_801FABC8[entityId].currentHp = hp;
    }
}

/** @brief Get entity max HP. */
s32 func_801F58EC(s32 entityId) {
    if (entityId < 16) {
        return D_801FABC8[entityId].maxHp;
    } else {
        s32 gfId = entityId - 16;
        return g_battleChars.gfs[gfId].maxHp;
    }
}

/** @brief Get entity level. */
s32 func_801F5938(s32 entityId) {
    if (entityId < 16) {
        return D_801FABC8[entityId].currentLevel;
    } else {
        s32 gfId = entityId - 16;
        return g_battleChars.gfs[gfId].level;
    }
}

/**
 * @brief Build cumulative pixel-width table for menu item strings.
 *
 * Iterates a -1-terminated u16 source list, measures each string's
 * pixel width via getTextSize, and accumulates offsets into dst.
 * Returns the item count.
 */
s32 func_801F5984(u16 *src, u16 *dst, s32 a2) {
    s32 accum = 0;
    s32 count = 0;
    s16 val;
    s32 ret;
    *dst++ = 0;
    while (1) {
        val = (s16)*src++;
        if (val == -1) break;
        ret = func_801F08D4(1, a2, val, 0);
        ret = getTextSize((u8 *)ret) + 12;
        accum += ret;
        *dst++ = accum;
        count++;
    }
    return count;
}

/* ======================================================================== */
/* Number & String Rendering                                                */
/* ======================================================================== */

__asm__(".globl func_801F5A38\nfunc_801F5A38:\n\t.word 0x27BDFF78\n\t.word 0xAFB10064\n\t.word 0x8FB1009C\n\t.word 0xAFB40070\n\t.word 0x00A0A021\n\t.word 0xAFB60078\n\t.word 0x00E0B021\n\t.word 0xAFB7007C\n\t.word 0x8FB70098\n\t.word 0x27A50018\n\t.word 0xAFBE0080\n\t.word 0x8FBE00A0\n\t.word 0x26D6FFFE\n\t.word 0xAFB00060\n\t.word 0x00008021\n\t.word 0xAFBF0084\n\t.word 0xAFB50074\n\t.word 0xAFB3006C\n\t.word 0xAFB20068\n\t.word 0xAFA40088\n\t.word 0xAFA60090\n\t.word 0x02202021\n\t.word 0x0C07D661\n\t.word 0x02E03021\n\t.word 0x0040A821\n\t.word 0x1AA00020\n\t.word 0x02801021\n\t.word 0x02209821\n\t.word 0x00101040\n\t.word 0x03A21021\n\t.word 0x84420018\n\t.word 0x8FA30090\n\t.word 0x24110001\n\t.word 0x00629021\n\t.word 0x02201021\n\t.word 0x02021004\n\t.word 0x03C21024\n\t.word 0x10400002\n\t.word 0x24040001\n\t.word 0x24110007\n\t.word 0x02E02821\n\t.word 0x00003821\n\t.word 0x86660000\n\t.word 0x26730002\n\t.word 0x0C07C235\n\t.word 0x26100001\n\t.word 0x02802821\n\t.word 0x02403021\n\t.word 0x8FA40088\n\t.word 0x02C03821\n\t.word 0xAFA20010\n\t.word 0x0C00BA37\n\t.word 0xAFB10014\n\t.word 0x0040A021\n\t.word 0x0215102A\n\t.word 0x1440FFE5\n\t.word 0x00101040\n\t.word 0x02801021\n\t.word 0x8FBF0084\n\t.word 0x8FBE0080\n\t.word 0x8FB7007C\n\t.word 0x8FB60078\n\t.word 0x8FB50074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Size and draw a text-list panel from a -1-terminated id list.
 *
 * Measures every entry of @p ids (looked up in text category @p textCat via
 * func_801F08D4) to find the widest string, then sizes g_menuDisplayCfg to
 * fit — width = 8 pixels per character + 16 padding, height = 12 per row
 * plus 10 — and draws the panel frame with DrawMenuWindow.
 *
 * @note Declaring @c count before @c maxWidth is load-bearing: the two have
 *       identical allocator priority, so the tie breaks on declaration order.
 *
 * @param ctx     Render context.
 * @param dl      Display-list cursor.
 * @param x       Panel X.
 * @param y       Panel Y.
 * @param textCat Text category for func_801F08D4 lookups.
 * @param ids     Entry ids, terminated by a negative value.
 * @param param   Intensity/param passed to DrawMenuWindow.
 * @return Display-list cursor after the panel.
 */
static s32 func_801F5B54(s32 ctx, s32 dl, s32 x, s32 y, s32 textCat, u16 *ids, s32 param) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 count;
    s32 maxWidth;
    s16 id;
    u8 *str;
    s32 len;

    maxWidth = 0;
    count = maxWidth;
    while (1) {
        id = *ids++;
        if (id < 0) {
            break;
        }
        str = func_801F08D4(1, textCat, id, 0);
        len = 0;
        while (*str++ != 0) {
            len++;
        }
        len *= 8;
        if (maxWidth < len) {
            maxWidth = len;
        }
        count++;
    }
    cfg->iconType = 0;
    cfg->iconSubType = 0;
    cfg->x = x;
    cfg->y = y;
    cfg->w = maxWidth + 0x10;
    cfg->h = count * 12 + 0xA;
    dl = DrawMenuWindow(ctx, dl, param, g_menuTint[MENU_TINT_NORMAL]);
    return dl;
}

/**
 * @brief Draw a text-list panel's entries, greying out disabled rows.
 *
 * Renders each entry of the -1-terminated @p ids list (looked up in text
 * category @p textCat) down the panel at 12-pixel row pitch. Bit i of
 * @p enableMask selects the colour of row i: 7 when set (enabled), 1 when
 * clear (greyed out).
 *
 * @note @p enableMask must be unsigned so the per-row shift is a logical
 *       one, and the @c tx / @c ty cursor copies (assigned in that order)
 *       are what give x, textCat and ctx their saved registers.
 *
 * @param ctx        Render context.
 * @param dl         Display-list cursor.
 * @param x          Row X.
 * @param y          Y of the first row.
 * @param textCat    Text category for func_801F08D4 lookups.
 * @param ids        Entry ids, terminated by a negative value.
 * @param enableMask Per-row enabled bits, LSB = first row.
 * @return Display-list cursor after the rows.
 */
static s32 func_801F5C84(s32 ctx, s32 dl, s32 x, s32 y, s32 textCat, u16 *ids, u32 enableMask) {
    s32 tx;
    s32 ty;
    s16 id;
    u8 *str;
    s32 color;

    tx = x;
    ty = y;
    while (1) {
        id = *ids++;
        if (id < 0) {
            break;
        }
        str = func_801F08D4(1, textCat, id, 0);
        color = 1;
        if (enableMask & 1) {
            color = 7;
        }
        dl = func_8002C56C(ctx, dl, tx, ty, str, color);
        ty += 0xC;
        enableMask >>= 1;
    }
    return dl;
}

/**
 * @brief Draw a complete menu panel: clip restore, border, then body.
 *
 * Chains three packet builders on the display list: func_801F03E8
 * (draw-area restore), func_801F5C84 at (x+8, y+7) with @p a7, then
 * func_801F5B54 at (x, y) with @p a6. Each call's return value is the
 * next call's packet cursor.
 *
 * @param ctx        Render context (also the ordering-table slot).
 * @param prim       Packet cursor.
 * @param x          Panel X.
 * @param y          Panel Y.
 * @param textCat    Text category for both panel builders.
 * @param ids        Entry ids for both panel builders.
 * @param bodyParam  Intensity/param for the body pass (func_801F5B54).
 * @param insetParam Intensity/param for the inset pass (func_801F5C84).
 * @return Packet cursor after the body pass.
 */
static s32 func_801F5D5C(s32 ctx, DR_AREA *prim, s32 x, s32 y, s32 textCat, u16 *ids, s32 bodyParam, s32 insetParam) {
    s32 dl = (s32)func_801F03E8((P_TAG *)ctx, prim);

    dl = func_801F5C84(ctx, dl, x + 8, y + 7, textCat, ids, insetParam);
    return func_801F5B54(ctx, dl, x, y, textCat, ids, bodyParam);
}

/**
 * @brief Draw a two-digit page/slot counter as glyphs.
 *
 * Renders @c ICON_PAGE, then the digits of @p val + 1: the tens
 * digit only when @p flag is set, then the units digit. Each glyph advances
 * the cursor.
 *
 * @note intToDecStringShort formats into five digit glyphs (its divisor table
 *       runs 10000..1), so buf[3] is the tens place and buf[4] the units;
 *       replaceLeadingZeros blanks the tens glyph when it would be a zero.
 *
 * @param ctx   Render context.
 * @param dl    Display-list cursor.
 * @param x     Start X (advances 9 then 6 pixels per drawn glyph).
 * @param y     Screen Y.
 * @param color Glyph color.
 * @param val   Zero-based value; displayed as @p val + 1.
 * @param flag  Nonzero to draw the tens digit.
 * @return Display-list cursor after the glyphs.
 */
static s32 func_801F5E0C(s32 ctx, s32 dl, s32 x, s32 y, s32 color, s32 val, s32 flag) {
    u8 buf[16];

    intToDecStringShort(val + 1, buf, ICON_SMALL_DIGIT_0);
    replaceLeadingZeros(buf + 3, 1, ICON_SMALL_DIGIT_0, ICON_BLANK);
    dl = drawIcon(ctx, dl, ICON_PAGE, x, y, color);
    x += 9;
    if (flag != 0) {
        dl = drawIcon(ctx, dl, buf[3], x, y, color);
        x += 6;
    }
    dl = drawIcon(ctx, dl, buf[4], x, y, color);
    return dl;
}

/** @brief Render number right-aligned (last param = 1). */
s32 func_801F5EFC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_801F5E0C(a0, a1, a2, a3, a4, a5, 1);
}

/** @brief Render number left-aligned (last param = 0). */
s32 func_801F5F30(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_801F5E0C(a0, a1, a2, a3, a4, a5, 0);
}

/**
 * @brief Draw the scroll arrows along a panel's bottom edge.
 *
 * Renders the left arrow (@c ICON_ARROW_LEFT) at the panel's bottom-left and the
 * right arrow (@c ICON_ARROW_RIGHT) at its bottom-right, each gated by a bit of
 * @p arrows. Both blink together: on alternate 8-frame phases of
 * g_menuDisplayCfg.animCounter the selection parameter drops to 0.
 *
 * @note The shared @c bottom temp is what evaluates the y/h pair before
 *       the x load (scheduling match); a per-branch local does not.
 *
 * @param ctx    Render context.
 * @param dl     Display-list cursor.
 * @param color  Color passed through to both glyphs.
 * @param arrows Bit 0: draw left arrow. Bit 1: draw right arrow.
 * @return Display-list cursor after the drawn arrows.
 */
s32 func_801F5F60(s32 ctx, s32 dl, s32 color, s32 arrows) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 blink = 0x140;
    s32 bottom;

    if ((cfg->animCounter >> 3) & 1) {
        blink = 0;
    }
    if (arrows & 1) {
        bottom = cfg->y + cfg->h - 10;
        dl = (s32)drawIconClut((void *)ctx, (TSPRT *)dl, ICON_ARROW_LEFT, g_menuDisplayCfg.x + 2, bottom, color, blink);
    }
    if (arrows & 2) {
        bottom = cfg->y + cfg->h - 10;
        dl = (s32)drawIconClut((void *)ctx, (TSPRT *)dl, ICON_ARROW_RIGHT, g_menuDisplayCfg.x + cfg->w - 9, bottom, color, blink);
    }
    return dl;
}

__asm__(".globl func_801F605C\nfunc_801F605C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFB30024\n\t.word 0x00E09821\n\t.word 0x3C038020\n\t.word 0xA475AB00\n\t.word 0x26B50008\n\t.word 0x2463AB00\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xA4730002\n\t.word 0x26730007\n\t.word 0x00009021\n\t.word 0x241E000D\n\t.word 0x24170004\n\t.word 0x24160006\n\t.word 0x24020048\n\t.word 0xA0620010\n\t.word 0x24020054\n\t.word 0xA4620004\n\t.word 0x24020040\n\t.word 0xA0600011\n\t.word 0xA4620006\n\t.word 0x24110007\n\t.word 0x8FA80050\n\t.word 0x00000000\n\t.word 0x01121021\n\t.word 0x90500012\n\t.word 0x0C07DE7E\n\t.word 0x24040001\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x121E0003\n\t.word 0x00000000\n\t.word 0x16170002\n\t.word 0x00000000\n\t.word 0x24110001\n\t.word 0x0C07DE7E\n\t.word 0x24040002\n\t.word 0x10400004\n\t.word 0x24020002\n\t.word 0x16020002\n\t.word 0x00000000\n\t.word 0x24110001\n\t.word 0x0C07DE7E\n\t.word 0x24040004\n\t.word 0x10400004\n\t.word 0x24020003\n\t.word 0x16020002\n\t.word 0x00000000\n\t.word 0x24110001\n\t.word 0x0C07DE7E\n\t.word 0x24040008\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x16160002\n\t.word 0x00000000\n\t.word 0x24110001\n\t.word 0x0C07DE7E\n\t.word 0x24040010\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x1240000B\n\t.word 0x2602FFFE\n\t.word 0x2C420002\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x12160006\n\t.word 0x00000000\n\t.word 0x121E0004\n\t.word 0x00000000\n\t.word 0x12170002\n\t.word 0x00000000\n\t.word 0x24110001\n\t.word 0x1200000B\n\t.word 0x00000000\n\t.word 0x0C0083BD\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x8FA40040\n\t.word 0x02603821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB10014\n\t.word 0x0040A021\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFBE\n\t.word 0x2673000D\n\t.word 0x02802821\n\t.word 0x3C028008\n\t.word 0x8FA40040\n\t.word 0x8C473848\n\t.word 0x0C07BE6B\n\t.word 0x24061000\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Draw the status icons of @p mask in a 3-column grid.
 *
 * For each set bit i of @p mask among @c STATUS_ICON_MASK, draws icon
 * @c ICON_STATUS_KO + i at an 18x18 grid cell, filling left-to-right then
 * top-to-bottom.
 *
 * @param ctx  Render context.
 * @param dl   Display-list cursor (threaded through the glyph calls).
 * @param x    Grid origin X.
 * @param y    Grid origin Y.
 * @param mask Persistent status bits.
 * @return Display-list cursor after the drawn glyphs.
 */
s32 func_801F6234(s32 ctx, s32 dl, s32 x, s32 y, s32 mask) {
    s32 drawn = 0;
    s32 i;

    mask &= STATUS_ICON_MASK;
    for (i = 0; i < 8; i++) {
        s32 bit = 1 << i;

        if (mask & bit) {
            s32 row = drawn / 3;
            s32 col = drawn - row * 3;

            dl = drawIcon(ctx, dl, i + ICON_STATUS_KO, x + col * 18, y + row * 18, g_menuTint[MENU_TINT_NORMAL]);
            drawn++;
        }
    }
    return dl;
}

/* ======================================================================== */
/* String Resource Lookup                                                   */
/* ======================================================================== */

/** @brief Look up string resource pointer by index from D_801F8BB8 table. */
u8 *func_801F6324(s32 a0) {
    u16 *table = (u16 *)D_801F8BB8;

    if (a0 >= table[0]) {
        a0 = 0;
    }
    a0 += 1;
    return (u8 *)table + table[a0];
}

/** @brief Decode and render an indexed string resource to screen. */
static s32 func_801F6358(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u8 buf[256];
    u8 *ptr = func_801F6324(a4);
    decodeMessage(ptr, buf, -1);
    func_801F0FEC(a0, a1, a2, a3, buf, 7);
}

void *MenuDrawPortrait(s32 idx, void *ot, void *head, s32 x, s32 y, u32 color) {
    return DrawPortrait(ot, head, idx, x, y, color);
}

/**
 * @brief Conditionally render highlighted entry if character bit is set.
 *
 * Checks if the bit at position a0 in the party mask is set.
 * If so, renders the entry via drawIcon with a highlight color
 * of 0xD6. Otherwise returns the input OT pointer unchanged.
 *
 * @param a0 Bit position to check in party mask.
 * @param a1 OT base pointer.
 * @param a2 Current draw pointer (returned if bit not set).
 * @param a3 Y coordinate.
 * @param a4 Additional render parameter (5th arg on stack).
 * @return Updated draw pointer.
 */
s32 func_801F6418(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 mask = menumain_getPartyMemberMask();

    if (((mask & 0xFFFF) >> a0) & 1) {
        a2 = drawIcon(a1, a2, ICON_PARTY_MEMBER, a3, a4, g_menuTint[MENU_TINT_NORMAL]);
    }
    return a2;
}

__asm__(".globl func_801F64A4\nfunc_801F64A4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB60038\n\t.word 0x0080B021\n\t.word 0xAFB20028\n\t.word 0x00A09021\n\t.word 0xAFB7003C\n\t.word 0x00C0B821\n\t.word 0xAFBE0040\n\t.word 0x00E0F021\n\t.word 0xAFB40030\n\t.word 0x27D40039\n\t.word 0xAFB00020\n\t.word 0x8FB00058\n\t.word 0x02C02821\n\t.word 0xAFB50034\n\t.word 0x8FB5005C\n\t.word 0x3C028008\n\t.word 0xAFB10024\n\t.word 0x8FB10060\n\t.word 0x8C423848\n\t.word 0x02403021\n\t.word 0xAFBF0044\n\t.word 0xAFB3002C\n\t.word 0x92040008\n\t.word 0x26E70028\n\t.word 0xAFB40010\n\t.word 0x0C07D8F7\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x96A4000E\n\t.word 0x0C07CFED\n\t.word 0x26F3004F\n\t.word 0x92040008\n\t.word 0x0C008393\n\t.word 0x00408021\n\t.word 0x00402021\n\t.word 0x02C02821\n\t.word 0x02403021\n\t.word 0x02603821\n\t.word 0xAFB40010\n\t.word 0x0C07CE65\n\t.word 0xAFB00014\n\t.word 0x27D4004B\n\t.word 0x02C02821\n\t.word 0x00403021\n\t.word 0x92A4000C\n\t.word 0x02603821\n\t.word 0xAFB40010\n\t.word 0x0C07CEAF\n\t.word 0xAFB00014\n\t.word 0x12200009\n\t.word 0x00409021\n\t.word 0x27D40049\n\t.word 0x02C02821\n\t.word 0x02403021\n\t.word 0x92A40010\n\t.word 0x26E7008F\n\t.word 0x0C07D906\n\t.word 0xAFB40010\n\t.word 0x00409021\n\t.word 0x26F3004F\n\t.word 0x27D4005D\n\t.word 0x02C03021\n\t.word 0x86A40008\n\t.word 0x86A5000A\n\t.word 0x02403821\n\t.word 0xAFB30010\n\t.word 0xAFB40014\n\t.word 0x0C07CF38\n\t.word 0xAFB00018\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Draw full character info panel.
 *
 * Chains: func_801F64A4 (header/portrait), func_801F3DE4 (stats block),
 * func_801F6234 (HP/status bar), func_801F605C (ability/junction summary).
 */
s32 func_801F65F0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 ret;

    ret = func_801F64A4(a0, a1, a2, a3, a4, a5, 1);
    ret = func_801F3DE4(*(s32 *)a5, *(s32 *)(a5 + 4), a0, ret, a2 + 0x20, a3 + 0x7C, 7);
    ret = func_801F6234(a0, ret, a2 + 0xD0, a3 + 0x39, *(u16 *)(a5 + 0xE));
    return func_801F605C(a0, ret, a2 + 0x10E, a3 + 0x38, a5);
}

/**
 * @brief Draw a weapon's name in its status panel slot.
 *
 * Anchors g_menuDisplayCfg at (x+200, y+121) with a 154x22 box and no
 * icon, draws the name from getWeaponName(weaponId) at (x+209, y+128)
 * via func_801F0FEC, then draws the panel frame with DrawMenuWindow at
 * full intensity.
 *
 * @note @p x and @p y are advanced in place — reassigning the parameters
 *       restores their true live lengths so px/py keep s0/s1 (allocation
 *       match).
 *
 * @param ctx     Render context.
 * @param dl      Display-list cursor.
 * @param x       Panel base X.
 * @param y       Panel base Y.
 * @param weaponId Weapon to display.
 */
void func_801F66B0(s32 ctx, s32 dl, s32 x, s32 y, s32 weaponId) {
    u8 *name;

    x += 0xC8;
    y += 0x79;
    g_menuDisplayCfg.x = x;
    x += 9;
    g_menuDisplayCfg.w = 0x9A;
    g_menuDisplayCfg.iconType = 0;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.y = y;
    g_menuDisplayCfg.h = 0x16;
    y += 7;
    name = getWeaponName(weaponId);
    dl = func_801F0FEC(ctx, dl, x, y, name, 7);
    DrawMenuWindow(ctx, dl, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Step a cursor down or up the D-pad, wrapping at both ends.
 *
 * If max == 1 (single option), returns 0 immediately.
 * Down advances the cursor and wraps to 0; up retreats it and wraps to max-1.
 * Plays a sound effect on each valid input.
 *
 * @param flags   One of the g_menuDisplayCfg input words.
 * @param max     Maximum position value (exclusive).
 * @param current Current cursor position.
 * @return Updated cursor position, or 0 if max == 1.
 */
s32 func_801F6768(u16 flags, s32 max, s32 current) {
    if (max == 1) {
        return 0;
    }
    if (flags & PADLdown) {
        sendSpuCommand(1);
        current++;
        if (current >= max) {
            current = 0;
        }
    }
    if (flags & PADLup) {
        sendSpuCommand(1);
        current--;
        if (current < 0) {
            current = max - 1;
        }
    }
    return current;
}

/**
 * @brief Step a cursor right or left the D-pad, wrapping at both ends.
 *
 * Right advances the cursor and wraps to 0; left retreats it and wraps to max-1.
 * Plays a sound effect on each valid input.
 *
 * @param flags   One of the g_menuDisplayCfg input words.
 * @param max     Maximum position value (exclusive).
 * @param current Current cursor position.
 * @return Updated cursor position.
 */
s32 func_801F6800(u16 flags, s32 max, s32 current) {
    if (flags & PADLright) {
        sendSpuCommand(1);
        current++;
        if (current >= max) {
            current = 0;
        }
    }
    if (flags & PADLleft) {
        sendSpuCommand(1);
        current--;
        if (current < 0) {
            current = max - 1;
        }
    }
    return current;
}

__asm__(".globl func_801F6888\nfunc_801F6888:\n\t.word 0x240600FF\n\t.word 0x00003821\n\t.word 0x3C028008\n\t.word 0x2444D5F8\n\t.word 0x24050007\n\t.word 0x90830012\n\t.word 0x00000000\n\t.word 0x0066102A\n\t.word 0x10400002\n\t.word 0x00E3102A\n\t.word 0x00603021\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603821\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFF5\n\t.word 0x24840018\n\t.word 0x3C028007\n\t.word 0x24447EBC\n\t.word 0x00002821\n\t.word 0x2488F4BC\n\t.word 0x24090001\n\t.word 0x90830000\n\t.word 0x24840001\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x24840001\n\t.word 0x0066102A\n\t.word 0x14400007\n\t.word 0x00E3102A\n\t.word 0x14400005\n\t.word 0x00661823\n\t.word 0x91020B18\n\t.word 0x00691804\n\t.word 0x00431025\n\t.word 0xA1020B18\n\t.word 0x24A50001\n\t.word 0x28A200C6\n\t.word 0x1440FFEE\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Initialize the main menu state.
 *
 * Clears the menu flag, recalculates party stats, sets up the panel
 * callback chain, initializes display lists, and populates the menu
 * context structure with GF availability, character masks, and defaults.
 */
void func_801F6934(void) {
    MainMenuCtx *ctx;

    D_801FAB7C = 0;
    recalcPartyStats();
    ctx = func_801F179C(func_801F2458, func_801F4A98);
    func_801F1D2C((s32)&D_800562A4, (s32)&D_801F7DF4, (s32)D_801F8BB8);
    func_801F1D2C(0, (s32)&D_801F7E00, (s32)D_801F889C);
    func_801F1D2C(0, (s32)&D_801F7E0C, (s32)&D_801F87B8);
    func_801F1CAC();
    if (ctx != NULL) {
        D_801FAB28 = 0x1000;
        ctx->brightness = 0;
        D_801FAB2A = 0x1000;
        ctx->field20 = func_80036EC0();
        ctx->field32 = func_801F22F4();
        ctx->field44 = 0;
        ctx->field43 = 0;
        ctx->field4B = 0;
        func_801F5490((s32)ctx);
        func_801F1E54(ctx);
        func_801F202C();
        ctx->brightness = 0;
        func_801F2458(ctx);
        ctx->field23 = popcount(ctx->field20);
        {
            u8 tmp = D_801FAB30;
            ctx->field40 = 0;
            ctx->colonTimer = 0;
            ctx->field41 = tmp;
        }
    }
    func_801F1DB0(0);
    func_801F7B60();
}

/** @brief Advance pseudo-random number generator (LCG: val*125+14 mod 32768). */
s32 func_801F6A5C(void) {
    s32 base = (s32)&g_engine;
    s32 val = *(u16 *)(base + 0x9C2);
    val = (val * 125 + 14) % 32768;
    *(u16 *)(base + 0x9C2) = val;
    return val;
}

/** @brief Look up string @p a0 in menu text category 3. */
u8 *func_801F6AA4(s32 a0) {
    return func_801F08D4(1, 3, a0, 0);
}

/** @brief Look up string @p a0 in menu text category 0, with the last flag set. */
u8 *func_801F6AD0(s32 a0) {
    return func_801F08D4(0, 0, a0, 1);
}

/** @brief Look up character description string. */
u8 *func_801F6AFC(s32 a0) {
    return func_801F08D4(0, 0, a0, 0);
}

/** @brief Map ability index to display category via double indirection. */
s32 func_801F6B28(s32 a0) {
    return D_801F7F98[D_801F889C[a0].type];
}

__asm__(".globl func_801F6B54\nfunc_801F6B54:\n\t.word 0x27BDFFB0\n\t.word 0xAFB3003C\n\t.word 0x00809821\n\t.word 0xAFB50044\n\t.word 0x00A0A821\n\t.word 0xAFB40040\n\t.word 0x00C0A021\n\t.word 0xAFB10034\n\t.word 0x3C028007\n\t.word 0xAFB20038\n\t.word 0x8FB20060\n\t.word 0x24427808\n\t.word 0xAFBF0048\n\t.word 0xAFB00030\n\t.word 0x00128080\n\t.word 0x02128021\n\t.word 0x00108080\n\t.word 0x02128023\n\t.word 0x001080C0\n\t.word 0x02028021\n\t.word 0x96040096\n\t.word 0x92120008\n\t.word 0x0C07CFED\n\t.word 0x00E08821\n\t.word 0x02402021\n\t.word 0x0C008393\n\t.word 0x00409021\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x02803021\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB20014\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x24060144\n\t.word 0x26870068\n\t.word 0x26310002\n\t.word 0x3C038008\n\t.word 0x00121180\n\t.word 0x8C633848\n\t.word 0x24420002\n\t.word 0xAFB10010\n\t.word 0xAFA20018\n\t.word 0x0C00C03E\n\t.word 0xAFA30014\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0x0040A821\n\t.word 0x96040000\n\t.word 0x90460001\n\t.word 0x0C00BCA5\n\t.word 0x27A50020\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x90500001\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27A40020\n\t.word 0x24050004\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02003021\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x26860074\n\t.word 0x02203821\n\t.word 0x27A20020\n\t.word 0xAFA20010\n\t.word 0x0C00B15B\n\t.word 0xAFB20014\n\t.word 0x8FBF0048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Render a column of bitmask-selected entries inside a 168x120 panel.
 *
 * For each set bit i (0..7) of @p mask, renders entry i at (x+8, ty) via
 * func_801F6B54, advancing ty by 13 per drawn row. Then anchors
 * g_menuDisplayCfg at (x, y) with size 168x120 and icon 0x49 and draws the
 * panel frame with DrawMenuWindow.
 *
 * @param ctx  Render context.
 * @param dl   Display-list cursor (threaded through the row calls).
 * @param x    Panel X.
 * @param y    Panel Y.
 * @param a4   Passed to DrawMenuWindow (intensity/param).
 * @param mask Bitmask of rows to draw, bit index = entry index.
 */
void *func_801F6C9C(s32 ctx, s32 dl, s32 x, s32 y, s32 a4, u16 mask) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 tx = x + 8;
    s32 ty = y + 0xA;
    s32 i;

    for (i = 0; i < 8; i++) {
        if ((mask >> i) & 1) {
            dl = func_801F6B54(ctx, dl, tx, ty, i);
            ty += 0xD;
        }
    }
    cfg->iconType = 0x49;
    cfg->w = 0xA8;
    cfg->iconSubType = 0;
    cfg->x = x;
    cfg->y = y;
    cfg->h = 0x78;
    return DrawMenuWindow(ctx, dl, a4, g_menuTint[MENU_TINT_NORMAL]);
}

__asm__(".globl func_801F6D88\nfunc_801F6D88:\n\t.word 0x27BDFFB8\n\t.word 0xAFB7003C\n\t.word 0x0080B821\n\t.word 0xAFB50034\n\t.word 0x00A0A821\n\t.word 0xAFB40030\n\t.word 0x8FB40058\n\t.word 0x3C028020\n\t.word 0xAFBE0040\n\t.word 0x245EAB00\n\t.word 0xAFBF0044\n\t.word 0xAFB60038\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xAFA60050\n\t.word 0x06800049\n\t.word 0xAFA70054\n\t.word 0x0C07D5E9\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x0C07D5F7\n\t.word 0x00409821\n\t.word 0x02802021\n\t.word 0x0C07D63B\n\t.word 0x00409021\n\t.word 0x02802021\n\t.word 0x0C07D64E\n\t.word 0x00408821\n\t.word 0x02602021\n\t.word 0x3084FFFF\n\t.word 0x0C07CFED\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x02E02821\n\t.word 0x8FA30054\n\t.word 0x02A03021\n\t.word 0x24760008\n\t.word 0x8FA30050\n\t.word 0x00408021\n\t.word 0xAFB00014\n\t.word 0xAFB60010\n\t.word 0x0C07CEAF\n\t.word 0x24670008\n\t.word 0x02802021\n\t.word 0x8FA30054\n\t.word 0x02E02821\n\t.word 0x24760006\n\t.word 0x8FA30050\n\t.word 0x00403021\n\t.word 0xAFB60010\n\t.word 0x0C07D906\n\t.word 0x24670048\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x8FA30050\n\t.word 0x02E03021\n\t.word 0x24740008\n\t.word 0x8FA30054\n\t.word 0x00403821\n\t.word 0xAFB00018\n\t.word 0xAFB40010\n\t.word 0x24760017\n\t.word 0x0C07CF38\n\t.word 0xAFB60014\n\t.word 0x0040A821\n\t.word 0x00008021\n\t.word 0x8FA30050\n\t.word 0x3273007E\n\t.word 0x24740052\n\t.word 0x8FA30054\n\t.word 0x3C118008\n\t.word 0x24760008\n\t.word 0x02131007\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x02E02021\n\t.word 0x02A02821\n\t.word 0x26060110\n\t.word 0x02803821\n\t.word 0x8E223848\n\t.word 0x26940011\n\t.word 0xAFB60010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x0040A821\n\t.word 0x26100001\n\t.word 0x2A020010\n\t.word 0x1440FFF1\n\t.word 0x02131007\n\t.word 0x02E02021\n\t.word 0x02A02821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x24020052\n\t.word 0xA3C20010\n\t.word 0xA3C00011\n\t.word 0x97A30050\n\t.word 0x240200A8\n\t.word 0xA7C30000\n\t.word 0x97A30054\n\t.word 0xA7C20004\n\t.word 0x24020028\n\t.word 0xA7C20006\n\t.word 0x0C07BE6B\n\t.word 0xA7C30002\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/* ======================================================================== */
/* Config/Settings Display                                                  */
/* ======================================================================== */

/** @brief Get packed cursor coordinates (D_801FACE4 << 16 | D_801FACE2). */
s32 func_801F6F6C(void) {
    return (D_801FACE4 << 16) | D_801FACE2;
}

/** @brief Render menu item at grid position derived from hi/lo nibbles of a0. */
void func_801F6F88(s32 a0) {
    s32 hi = a0 >> 4;
    s32 lo = a0 & 0xF;
    s32 val = func_801F6F6C();

    func_801F0994(lo | hi, (u16)val, (val >> 16) + lo * 13);
}

__asm__(".globl func_801F6FE4\nfunc_801F6FE4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0xAFBF0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x1EE00003\n\t.word 0xAFB00018\n\t.word 0x0807DC46\n\t.word 0x00A01021\n\t.word 0x0C07C0FA\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x3C028020\n\t.word 0x3C148020\n\t.word 0x8C48ACC8\n\t.word 0x2682ACD8\n\t.word 0x3C168020\n\t.word 0x26D5AB00\n\t.word 0x24120007\n\t.word 0x8683ACD8\n\t.word 0x84420002\n\t.word 0x2471000A\n\t.word 0x11000008\n\t.word 0x24500007\n\t.word 0x02602021\n\t.word 0x02203021\n\t.word 0x02003821\n\t.word 0xAFA80010\n\t.word 0x0C07C3FB\n\t.word 0xAFB20014\n\t.word 0x00402821\n\t.word 0x3C028020\n\t.word 0x8451ACE2\n\t.word 0x3C028020\n\t.word 0x8450ACE4\n\t.word 0x3C028020\n\t.word 0x8C48ACCC\n\t.word 0x02602021\n\t.word 0xAFB20014\n\t.word 0x02203021\n\t.word 0x02003821\n\t.word 0x0C07C3FB\n\t.word 0xAFA80010\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x02203021\n\t.word 0x3C028020\n\t.word 0x8C48ACD0\n\t.word 0x2607000D\n\t.word 0xAFB20014\n\t.word 0x0C07C3FB\n\t.word 0xAFA80010\n\t.word 0x24030056\n\t.word 0xA2A30010\n\t.word 0xA2A00011\n\t.word 0x2686ACD8\n\t.word 0x26C5AB00\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x0C07BE6B\n\t.word 0x02E03021\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801F7148\nfunc_801F7148:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB40020\n\t.word 0x00E0A021\n\t.word 0xAFBF0024\n\t.word 0x16200004\n\t.word 0xAFB3001C\n\t.word 0x0C07DABF\n\t.word 0x2404002F\n\t.word 0x00408821\n\t.word 0x16400004\n\t.word 0x00000000\n\t.word 0x0C07DABF\n\t.word 0x24040030\n\t.word 0x00409021\n\t.word 0x12000006\n\t.word 0x3C028020\n\t.word 0xAC50ACC8\n\t.word 0x0C00B9D1\n\t.word 0x02002021\n\t.word 0x0807DC6E\n\t.word 0x00408021\n\t.word 0x00008021\n\t.word 0x00109C02\n\t.word 0x3210FFFF\n\t.word 0x02202021\n\t.word 0x3C028020\n\t.word 0xAC44ACCC\n\t.word 0x3C028020\n\t.word 0x3C038020\n\t.word 0xAC52ACD0\n\t.word 0x2402016C\n\t.word 0x00501023\n\t.word 0x00021042\n\t.word 0xA462ACD8\n\t.word 0x2463ACD8\n\t.word 0x26020014\n\t.word 0xA4620004\n\t.word 0x2662002C\n\t.word 0xA4740002\n\t.word 0xA4620006\n\t.word 0x3C038020\n\t.word 0x24020180\n\t.word 0x00501023\n\t.word 0x00021042\n\t.word 0x0C00B9E9\n\t.word 0xA462ACE0\n\t.word 0x00408021\n\t.word 0x0C00B9E9\n\t.word 0x02402021\n\t.word 0x0202102B\n\t.word 0x10400004\n\t.word 0x02002021\n\t.word 0x0C00B9E9\n\t.word 0x02402021\n\t.word 0x00402021\n\t.word 0x3C038020\n\t.word 0x24020180\n\t.word 0x00441023\n\t.word 0x00021042\n\t.word 0x3C048020\n\t.word 0xA462ACE2\n\t.word 0x3C028020\n\t.word 0x9442ACDA\n\t.word 0x2663000B\n\t.word 0x00431021\n\t.word 0xA482ACE4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/** @brief Render config option (simplified wrapper for func_801F7148). */
void func_801F728C(s32 a0, s32 a1) {
    func_801F7148(a0, 0, 0, a1);
}

/** @brief Get current config value. */
s32 func_801F72B4(void) {
    return D_801FACE8;
}

/**
 * @brief Collect the party-wide junction-ability bitmask into D_801FACE8.
 *
 * For every owned GF (GF_EXISTS), enumerates its available abilities via
 * func_800369CC and sets bit (slotIndex - 0x5C) in D_801FACE8 for each
 * entry in the junction-ability slot range 0x5C..0x73.
 */
void func_801F72C4(void) {
    AbilityListEntry list[22];
    s32 i;

    D_801FACE8 = 0;
    for (i = 0; i < 16; i++) {
        if (g_gameState.gfs[i].exists & GF_EXISTS) {
            s32 n = func_800369CC(i, list, 0);
            AbilityListEntry *p = list;

            for (; n > 0; n--, p++) {
                u32 c = p->slotIndex - 0x5C;

                if (c < 0x18) {
                    D_801FACE8 |= 1 << c;
                }
            }
        }
    }
}

/* ======================================================================== */
/* Junction/Ability Management                                              */
/* ======================================================================== */

/** @brief Convert character index to GF table index (add 0x10). */
s32 func_801F738C(s32 a0) {
    return a0 + 0x10;
}

/** @brief Convert character index to GF table index + 1 (add 0x11). */
s32 func_801F7394(s32 a0) {
    return a0 + 0x11;
}

/**
 * @brief Render scrollable panel with footer.
 *
 * Sets up g_menuDisplayCfg rendering params (icon 0x4A), then renders
 * the list, scroll indicator, and footer/help text.
 */
void func_801F739C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, MenuRowCallback a5) {
    s32 base = (s32)&g_menuDisplayCfg;
    s32 ret1;
    s32 ret2;

    *(u8 *)(base + 0x10) = 0x4A;  /* iconType */
    *(u8 *)(base + 0x11) = 0;     /* iconSubType */
    *(s16 *)&g_menuDisplayCfg = a2;     /* x */
    *(s16 *)(base + 4) = 0x9A;    /* w */
    *(s16 *)(base + 2) = a3;      /* y */
    *(s16 *)(base + 6) = 0x40;    /* h */
    *(u8 *)(base + 0x13) = 4;     /* columnCount */
    *(u8 *)(base + 0x1E) = a4;    /* itemId */

    ret1 = func_801F5F30(a0, a1, a2 + 0x24, a3, g_menuTint[MENU_TINT_NORMAL], *(u8 *)(base + 0x16) /* pageStart */);
    ret2 = func_801F5F60(a0, ret1, g_menuTint[MENU_TINT_NORMAL], 3);
    func_801EFBB4(a0, ret2, a5);
}

__asm__(".globl func_801F7454\nfunc_801F7454:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB00010\n\t.word 0x00C08021\n\t.word 0x00003021\n\t.word 0x00111080\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00511023\n\t.word 0x000210C0\n\t.word 0x3C038007\n\t.word 0x24637818\n\t.word 0x00431821\n\t.word 0x00C02021\n\t.word 0x24070001\n\t.word 0x24650001\n\t.word 0xAFBF001C\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00871004\n\t.word 0x00C23025\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x1642000F\n\t.word 0x00000000\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00402021\n\t.word 0x00701821\n\t.word 0x28620064\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24030064\n\t.word 0xA0A30000\n\t.word 0x0807DD62\n\t.word 0x00641023\n\t.word 0x24A50002\n\t.word 0x24840001\n\t.word 0x28820020\n\t.word 0x1440FFE5\n\t.word 0x24630002\n\t.word 0x00063027\n\t.word 0x14C00003\n\t.word 0x00C02021\n\t.word 0x0807DD62\n\t.word 0x00001021\n\t.word 0x0C00D6A9\n\t.word 0x00002821\n\t.word 0x06000006\n\t.word 0x00402021\n\t.word 0x2A020065\n\t.word 0x10400004\n\t.word 0x24030064\n\t.word 0x0807DD54\n\t.word 0x02001821\n\t.word 0x00001821\n\t.word 0x00608021\n\t.word 0x02001021\n\t.word 0x3C058007\n\t.word 0x24A57378\n\t.word 0x00042040\n\t.word 0x00111880\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00711823\n\t.word 0x000318C0\n\t.word 0x00832021\n\t.word 0x00852021\n\t.word 0xA09204A0\n\t.word 0xA08204A1\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/** @brief Apply junction change, then update cursor and recalculate party stats. */
s32 func_801F75A4(s32 a0) {
    s32 result = func_801F7454(a0);
    func_801F1B4C(a0);
    func_801F5400(a0);
    return result;
}

__asm__(".globl func_801F75EC\nfunc_801F75EC:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00024880\n\t.word 0x01241023\n\t.word 0x000210C0\n\t.word 0x3C038007\n\t.word 0x24637818\n\t.word 0x10C00025\n\t.word 0x00434021\n\t.word 0x00003821\n\t.word 0x2463FB60\n\t.word 0x01205021\n\t.word 0x25090001\n\t.word 0x91020000\n\t.word 0x00000000\n\t.word 0x14A20019\n\t.word 0x24E70001\n\t.word 0x91270000\n\t.word 0x00000000\n\t.word 0x00E63823\n\t.word 0x04E10002\n\t.word 0x00000000\n\t.word 0x00003821\n\t.word 0x14E0000F\n\t.word 0x01441023\n\t.word 0xA1000000\n\t.word 0x00003021\n\t.word 0x000210C0\n\t.word 0x00431821\n\t.word 0x00662021\n\t.word 0x908204EC\n\t.word 0x00000000\n\t.word 0x14450002\n\t.word 0x00000000\n\t.word 0xA08004EC\n\t.word 0x24C60001\n\t.word 0x28C20013\n\t.word 0x1440FFF8\n\t.word 0x00662021\n\t.word 0x0807DDA8\n\t.word 0xA1270000\n\t.word 0x25290002\n\t.word 0x28E20020\n\t.word 0x1440FFE1\n\t.word 0x25080002\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/** @brief Remove junction, then update cursor and recalculate party stats. */
void func_801F76A8(s32 a0) {
    func_801F75EC(a0);
    func_801F1B4C(a0);
    func_801F5400(a0);
}

/**
 * @brief Nudge a value right or left with the D-pad.
 *
 * Plays a sound effect if the value changed.
 */
s32 func_801F76E0(s32 flags, s32 a1, s32 a2) {
    s32 result = a2;
    s32 orig = a2;

    if (flags & PADLright) {
        result = func_80035B28(a1, result);
    }
    if (flags & PADLleft) {
        result = func_80035B70(a1, orig);
    }
    if (result != orig) {
        sendSpuCommand(1);
    }
    return result;
}
