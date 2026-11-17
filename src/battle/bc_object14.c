#include "common.h"
#include "battle.h"
#include "psxsdk/libgte.h"
#include "battle/bc_object8.h"
#include "battle/bc_object14.h"
#include "battle/bc_object9.h"
#include "psxsdk/libapi.h"


extern u8 D_800FA4FC[];
extern u8 D_800E662C[];
extern CVECTOR D_800E3F74;
extern CVECTOR D_800E3D10;
extern CVECTOR D_800E3E80;
extern u8 D_800F1B90[];
extern u8 D_800FA4F8[];
extern DRAWENV D_800FA508[2];
extern DISPENV D_800FA5C0[2];
extern u32 D_800F1BE8[];
extern u8 D_800E3F78[];
extern u8 D_80106000[];
extern u8 D_800FA504[];
extern u8 D_800FA500[];
extern u8 D_800EEC54[];
extern u8 D_800F02F4[];
extern u8 D_800EEED4;
extern u8 D_800F02EC[];
typedef struct {
    u16 offset;
    u16 mod;
} BattlePaletteEntry;
extern BattlePaletteEntry D_800E3F54[];
extern u8 D_800F1B88;
extern u16 D_800E3F68[];
extern u8 D_800F16BB[];
s32 func_800C5B1C(u8 *a0);
s32 func_800C5A94(s32, s32);
void func_800C5338(s32);
void func_800C6B38(u8, u8, u8);
void func_800BAEDC(void);
void func_800C02D4(s32, s32);
void func_800B789C(void *, s32);
s32 func_80023D04(void);
void func_800AD50C(s32);
s32 func_800C42FC(void);
void func_800BAD28(void *);
void OuterProduct12(VECTOR *, VECTOR *, VECTOR *);
void func_800B7D20(s32);
void func_800BB140(u16 *, s32, s32);
void sndEnableReverb(s32);
void sndDisableReverb(s32);
void func_8009B6B0(void);
static void func_800C6DB4(s32 level, s32 colour);

s32 func_800C4A64(u8 *a0, s32 a1) {
    u16 scene = g_battleConfig.battleSceneId;
    u8 state;
    s32 value;

    if ((scene == 0x3EB || scene == 0x3F) && (a1 & ~7) != 0) {
        return 0;
    }
    state = *(u8 *)D_800EF738;
    if (state == 0xB || (u8)(state + 0x68) < 5) {
        return 0;
    }
    if (D_800F02EC[0] == 2) {
        return 1;
    }
    value = a0[0x83] + D_800E3F54[D_800F1B88].offset;
    if (D_800E3F54[D_800F1B88].mod != 0) {
        value += (u32)func_80023D04() % D_800E3F54[D_800F1B88].mod;
    }
    a0[0x83] = value;
    return !(value < 0x100);
}

s32 func_800C4B78(u8 *a0, s32 a1) {
    BattleEffectSlot *slot = &D_800EF2D0[a0[0]];
    u8 *data = *(u8 **)((u8 *)slot + 0x84);
    u8 state = a0[1];
    u32 value;
    u8 code;

    switch (state) {
    case 6:
        if (*(u16 *)(a0 + 6) == 15) {
            D_800EEC5C |= 0x20000000;
        }
common:
        if (D_800F02EC[0] == 0) {
            return 0;
        }
        if (*(u32 *)(data + 0x2C) == 0) {
            return 0;
        }
        return func_800C4A64((u8 *)slot, a1) & 0xFF;
    case 2:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1D:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x22:
        goto common;
    case 8:
        code = a0[3];
        if (code == 0xFF) {
            return 0;
        }
        if (D_800F02EC[0] == 0) {
            return 0;
        }
        if (*(u32 *)(data + 0x2C) == 0) {
            return 0;
        }
        if (code & 0x80) {
            return 1;
        }
        value = D_800E3F68[D_800F1B88] + (u32)func_80023D04() % 193;
        return !(value < 0x100);
    case 5:
    case 0xB:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0xEF:
    case 0xF4:
    case 0xFE:
        return 1;
    default:
        return 0;
    }
}

__asm__(".globl func_800C4D70\nfunc_800C4D70:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB50024\n\t.word 0x3C15800F\n\t.word 0x2402FFFF\n\t.word 0x30A500FF\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x10A000ED\n\t.word 0xA6A20290\n\t.word 0x3C11800F\n\t.word 0x3C04800F\n\t.word 0x2484F2D0\n\t.word 0x962202F4\n\t.word 0x92630000\n\t.word 0x34428000\n\t.word 0xA62202F4\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x00448021\n\t.word 0x90631A24\n\t.word 0x8E140084\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x92630001\n\t.word 0x0044B021\n\t.word 0x28620017\n\t.word 0x1040001D\n\t.word 0x28620011\n\t.word 0x1040007D\n\t.word 0x24120008\n\t.word 0x10720097\n\t.word 0x28620009\n\t.word 0x1040000E\n\t.word 0x24020005\n\t.word 0x10620077\n\t.word 0x28620006\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x1062002C\n\t.word 0x00000000\n\t.word 0x08031457\n\t.word 0x00000000\n\t.word 0x24020006\n\t.word 0x10620027\n\t.word 0x00000000\n\t.word 0x08031457\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x1040007A\n\t.word 0x2862000E\n\t.word 0x10400067\n\t.word 0x2402000B\n\t.word 0x10620065\n\t.word 0x00000000\n\t.word 0x08031457\n\t.word 0x00000000\n\t.word 0x2402001F\n\t.word 0x10620060\n\t.word 0x28620020\n\t.word 0x10400009\n\t.word 0x28620018\n\t.word 0x144000B0\n\t.word 0x2862001C\n\t.word 0x14400013\n\t.word 0x2862001D\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x08031457\n\t.word 0x00000000\n\t.word 0x240200EF\n\t.word 0x10620053\n\t.word 0x286200F0\n\t.word 0x14400008\n\t.word 0x28620023\n\t.word 0x240200F4\n\t.word 0x10620087\n\t.word 0x240200FE\n\t.word 0x10620085\n\t.word 0x00000000\n\t.word 0x08031457\n\t.word 0x00000000\n\t.word 0x1040009C\n\t.word 0x00000000\n\t.word 0x0C033B32\n\t.word 0x00000000\n\t.word 0x24030001\n\t.word 0x1043003E\n\t.word 0x3C03800F\n\t.word 0x92020004\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400025\n\t.word 0x00000000\n\t.word 0x0C008F41\n\t.word 0x00000000\n\t.word 0x92040082\n\t.word 0x30420003\n\t.word 0x00822021\n\t.word 0x24840002\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00820019\n\t.word 0x3C02800F\n\t.word 0x90421A2D\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x00003010\n\t.word 0x00062882\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x00031840\n\t.word 0x1040000B\n\t.word 0x00832823\n\t.word 0x92C20004\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400008\n\t.word 0x3C030004\n\t.word 0x8EC20008\n\t.word 0x34631021\n\t.word 0x00431024\n\t.word 0x10400004\n\t.word 0x3C03800F\n\t.word 0x2402FFFE\n\t.word 0x00A22824\n\t.word 0x3C03800F\n\t.word 0x30A200FF\n\t.word 0x080313F5\n\t.word 0xA2050082\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x90420002\n\t.word 0x24050001\n\t.word 0x14450005\n\t.word 0x3C03800F\n\t.word 0x92620002\n\t.word 0x00000000\n\t.word 0x3842000B\n\t.word 0x0002282B\n\t.word 0x24020008\n\t.word 0xA4620290\n\t.word 0x92630001\n\t.word 0x24020006\n\t.word 0x1462003E\n\t.word 0x2402000F\n\t.word 0x96630006\n\t.word 0x00000000\n\t.word 0x1462003A\n\t.word 0x3C03800F\n\t.word 0x946202F4\n\t.word 0x00000000\n\t.word 0x30427FFF\n\t.word 0x08031457\n\t.word 0xA46202F4\n\t.word 0x0C008F41\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x34450006\n\t.word 0x3C03800F\n\t.word 0xA4620290\n\t.word 0x8E84002C\n\t.word 0x0C02DE27\n\t.word 0x24700290\n\t.word 0x96630004\n\t.word 0x3402FFFE\n\t.word 0x14620003\n\t.word 0x24020001\n\t.word 0x08031452\n\t.word 0xA6020002\n\t.word 0x08031452\n\t.word 0xA6000002\n\t.word 0x0C008F41\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0xA6A20290\n\t.word 0x8E84002C\n\t.word 0x0C02DE27\n\t.word 0x34450006\n\t.word 0x3C03800F\n\t.word 0x9462F724\n\t.word 0x08031454\n\t.word 0xA6B20290\n\t.word 0x92620003\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1440000B\n\t.word 0x3C03800F\n\t.word 0x0C033B32\n\t.word 0x00000000\n\t.word 0x24030001\n\t.word 0x1443000A\n\t.word 0x00000000\n\t.word 0x962202F4\n\t.word 0x00000000\n\t.word 0x30427FFF\n\t.word 0x08031457\n\t.word 0xA62202F4\n\t.word 0x9462F724\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0xA462F724\n\t.word 0x92650003\n\t.word 0x3C02800F\n\t.word 0x30A5007F\n\t.word 0x30A500FF\n\t.word 0xA4450290\n\t.word 0x8E84002C\n\t.word 0x0C02DE27\n\t.word 0x00000000\n\t.word 0x08031457\n\t.word 0x00000000\n\t.word 0x0C008F41\n\t.word 0x00000000\n\t.word 0x92030082\n\t.word 0x30420003\n\t.word 0x00621821\n\t.word 0x24630002\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x00003010\n\t.word 0x00062882\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021040\n\t.word 0x00622823\n\t.word 0x3C03800F\n\t.word 0x30A200FF\n\t.word 0xA2050082\n\t.word 0xA4620290\n\t.word 0x8E84002C\n\t.word 0x0C02DE27\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0x9462F724\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0xA462F724\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

void func_800C5188(u8 *a0) {
    u8 state;

    if (D_800F02EC[0] == 0 || D_800F02EC[0] == 3) {
        return;
    }
    state = *(u8 *)D_800EF738;
    if (state == 0xB || (u8)(state + 0x68) < 5) {
        return;
    }
    if (D_800F16BB[0] < 3) {
        BattleEffectSlot *slots = D_800EF2D0;
        BattleEffectSlot *slot = &slots[D_800F16BB[0]];

        if ((slot->flags & 2) && !(slot->unk8 & 0x1A)) {
            if ((u32)func_80023D04() < 0x2000) {
                s32 roll;
                u32 *mesh;
                u32 mask = (1 << D_800F16BB[0]) & 0xFFFF;

                func_800C02D4(D_800F16BB[0], mask);
                roll = func_80023D04();
                mesh = *(u32 **)((u8 *)&slots[D_800F16BB[0]] + 0x84);
                func_800B789C(*(u32 *)((u8 *)mesh + 0x2C), (roll & 1) | 0x16);
                return;
            }
        }
    }
    func_800C3BE0(a0);
}

/**
 * @brief Store a word value to D_800F1B90.
 *
 * @param a0 Value to store.
 */
void func_800C52C4(s32 a0) {
    *(s32 *)D_800F1B90 = a0;
}

/**
 * @brief Set D_800F1B90 to -1 and register callback with mode 0.
 *
 * Stores -1 to D_800F1B90, then calls func_8009B5C4 with a2=0
 * and func_800C52C4 as the callback.
 *
 * @param a0 First argument passed through.
 * @param a1 Second argument passed through.
 */
void func_800C52D0(s32 a0, s32 a1) {
    *(s32 *)D_800F1B90 = -1;
    func_8009B5C4(a0, a1, 0, func_800C52C4);
}

/**
 * @brief Set D_800F1B90 to -1 and register callback with mode 1.
 *
 * Stores -1 to D_800F1B90, then calls func_8009B5C4 with a2=1
 * and func_800C52C4 as the callback.
 *
 * @param a0 First argument passed through.
 * @param a1 Second argument passed through.
 */
void func_800C5304(s32 a0, s32 a1) {
    *(s32 *)D_800F1B90 = -1;
    func_8009B5C4(a0, a1, 1, func_800C52C4);
}

void func_800C5338(s32 a0) {
    if (a0 != 0) {
        EnterCriticalSection();
        D_800EEED4 |= 0xC;
        sndEnableReverb(2);
        sndEnableReverb(3);
        ExitCriticalSection();
        func_800B7D20(1);
        D_800EEC5C |= 0x200;
    } else {
        EnterCriticalSection();
        sndDisableReverb(2);
        sndDisableReverb(3);
        D_800EEED4 &= 0xF3;
        ExitCriticalSection();
        func_800B7D20(0);
        D_800EEC5C &= ~0x200;
    }
}

/**
 * @brief Wait for the pending CD read to finish, with reverb on for channels 2 and 3 meanwhile.
 *
 * If D_800F1B90 is negative (a read that func_800C52D0 or func_800C5304
 * started is still running), turns reverb on for channels 2 and 3 inside a
 * critical section, yields through func_8009B6B0 until D_800F1B90 becomes
 * non-negative, then turns their reverb off again inside a critical section.
 *
 * @return Current value of D_800F1B90 after completion.
 */
s32 func_800C53F0(void) {
    if (*(s32 *)D_800F1B90 < 0) {
        EnterCriticalSection();
        sndEnableReverb(2);
        sndEnableReverb(3);
        ExitCriticalSection();
        while (*(s32 *)D_800F1B90 < 0) {
            func_8009B6B0();
        }
        EnterCriticalSection();
        sndDisableReverb(2);
        sndDisableReverb(3);
        ExitCriticalSection();
    }
    return *(s32 *)D_800F1B90;
}

/**
 * @brief Check D_800F1B90 sign and D_800EEC5C bit 0x200, conditionally call func_800C5338.
 *
 * If D_800F1B90 is negative: if bit 0x200 of D_800EEC5C is set, returns -1;
 * otherwise calls func_800C5338(1) and returns -1.
 * If D_800F1B90 is non-negative: if bit 0x200 of D_800EEC5C is set, calls
 * func_800C5338(0). Returns the (re-read) value of D_800F1B90.
 *
 * @return -1 if D_800F1B90 < 0, otherwise current value of D_800F1B90.
 */
s32 func_800C5490(void) {
    volatile s32 *pVal = (volatile s32 *)D_800F1B90;
    s32 val = *pVal;
    if (val < 0) {
        if (D_800EEC5C & BATTLE_STATE_UNK200) {
            return -1;
        }
        func_800C5338(1);
        return -1;
    } else {
        if (D_800EEC5C & BATTLE_STATE_UNK200) {
            func_800C5338(0);
        }
        return *pVal;
    }
}

void func_800C550C(u8 *a0, s32 a1, s32 a2) {
    u8 *table;
    u16 *offsets;
    u8 *anim;
    u8 *frame;
    u16 temp[4];
    u16 mask;
    s32 idx;
    s32 i;
    s32 base;

    if (!(*(u16 *)a0 & 2)) {
        return;
    }
    table = *(u8 **)(a0 + 0x84);
    offsets = *(u16 **)(table + 0x30);
    if (offsets == 0) {
        return;
    }
    if (offsets[a1] == 0) {
        return;
    }
    anim = (u8 *)offsets + offsets[a1];
    frame = anim + 8 + a2 * 2;
    mask = *(u16 *)(table + 2);
    idx = anim[0];
    for (i = 0; i < 12; i++) {
        if (mask & (1 << i)) {
            if (--idx == -1) {
                idx = i;
                break;
            }
        }
    }
    base = idx / 2 * 0x40 + 0x280;
    temp[0] = frame[0] + base;
    temp[1] = frame[1] + ((idx & 1) << 7);
    temp[2] = anim[3];
    temp[3] = anim[4];
    func_800BB140(temp, (s16)(anim[1] + base),
        (s16)(anim[2] + ((idx & 1) << 7)));
}

void func_800C561C(u8 *a0, s32 a1, s32 a2) {
    u8 *table;
    u16 *offsets;
    u8 *anim;
    u16 temp[4];
    u16 mask;
    s32 idx;
    s32 i;
    s32 base;
    s32 shift;

    table = *(u8 **)(a0 + 0x84);
    offsets = *(u16 **)(table + 0x30);
    if (offsets == 0) {
        return;
    }
    if (offsets[a1] == 0) {
        return;
    }
    anim = (u8 *)offsets + offsets[a1];
    mask = *(u16 *)(table + 2);
    idx = anim[0];
    for (i = 0; i < 12; i++) {
        if (mask & (1 << i)) {
            if (--idx == -1) {
                idx = i;
                break;
            }
        }
    }
    base = idx / 2 * 0x40 + 0x280;
    shift = (idx & 1) << 7;
    temp[0] = anim[1] + base;
    temp[1] = anim[2] + shift;
    temp[2] = anim[3];
    temp[3] = anim[4];
    func_800BB140(temp, (s16)temp[0], (s16)(temp[1] - a2));
    temp[1] -= a2;
    temp[3] = a2;
    func_800BB140(temp, (s16)temp[0],
        (s16)(anim[2] + shift + anim[4] - a2));
}

void func_800C5758(u8 *a0, s32 a1) {
    u16 *offsets = *(u16 **)(*(u8 **)(a0 + 0x84) + 0x30);
    u16 *entry;
    u32 addr;
    u8 *anim;
    s32 old;
    s32 next;

    if (offsets == 0) {
        return;
    }
    addr = (a1 << 1) + (u32)offsets;
    entry = (u16 *)addr;
    if (*entry == 0) {
        return;
    }
    anim = (u8 *)offsets + *entry;
    if (anim[5] != 0) {
        if (anim[6] != 8) {
            old = anim[7] >> 3;
            anim[7] = (anim[7] + anim[6]) % ((anim[5] + 1) * 8);
            next = anim[7] >> 3;
        } else {
            old = anim[7];
            anim[7] = (old + 1) % (anim[5] + 1);
            next = anim[7];
        }
        if (next != old) {
            func_800C550C(a0, a1, next);
        }
    } else {
        func_800C561C(a0, a1, anim[6]);
    }
}

void func_800C5848(u16 *a0, s32 a1, s32 a2) {
    u16 temp[4];
    u16 *entry;
    u16 *src;

    if (a0[a1] == 0) {
        return;
    }
    entry = (u16 *)((u8 *)a0 + a0[a1] * 2);
    src = (u16 *)((u8 *)entry + (a2 * 4 + 0xC));
    temp[0] = src[0];
    temp[1] = src[1] + 0x100;
    temp[2] = entry[2];
    temp[3] = entry[3];
    func_800BB140(temp, (s16)entry[0], (s16)(entry[1] + 0x100));
}

void func_800C58D8(u16 *a0, s32 a1, s32 a2) {
    u16 temp[4];
    u16 *entry;

    if (a0[a1] == 0) {
        return;
    }
    entry = (u16 *)((u8 *)a0 + a0[a1] * 2);
    temp[0] = entry[0];
    temp[1] = entry[1] + 0x100;
    temp[2] = entry[2];
    temp[3] = entry[3];
    func_800BB140(temp, (s16)entry[0], (s16)(temp[1] - a2));
    temp[1] -= a2;
    temp[3] = a2;
    func_800BB140(temp, (s16)entry[0], (s16)(entry[1] + 0x100 + entry[3] - a2));
}

void func_800C599C(u16 *a0, s32 a1) {
    register u32 off asm("$2");
    register u16 *addr asm("$3");
    u16 index;
    u8 *entry;
    s32 old;
    s32 next;
    u16 rem;
    u16 value;

    off = a1 * 2;
    addr = (u16 *)(off + (u32)a0);
    __asm__ __volatile__("" : "+r"(addr));
    index = *addr;
    if (index == 0) return;
    entry = (u8 *)a0 + index * 2;
    if (entry[8] != 0) {
        value = *(u16 *)(entry + 0xA);
        rem = (value + entry[9]) % ((entry[8] + 1) * 8);
        old = *(volatile u16 *)(entry + 0xA) >> 3;
        *(u16 *)(entry + 0xA) = rem;
        next = rem >> 3;
        if (next != old) func_800C5848(a0, a1, next);
    } else {
        func_800C58D8(a0, a1, entry[9]);
    }
}

/**
 * @brief Check if an entity passes multiple flag checks.
 *
 * Checks halfword[0] bit 3, word[8] against mask a1, byte[5],
 * and indirect halfword at ptr[0x74]->0x2C against mask a2.
 *
 * @param a0 Pointer to entity data.
 * @param a1 Bitmask for word at offset 0x8.
 * @param a2 Bitmask for indirect halfword check.
 * @return 0 if blocked, 1 if entity passes all checks.
 */
s32 func_800C5A34(u8 *a0, u32 a1, u32 a2) {
    u16 flags;

    if ((flags = *(u16 *)a0) & 8) {
        return 0;
    }
    if (*(u32 *)(a0 + 8) & a1) {
        return 0;
    }
    if (a0[5] != 0) {
        return 1;
    }
    if (*(u16 *)(*(u8 **)(a0 + 0x74) + 0x2C) & a2) {
        return 0;
    }
    return flags = 1;
}

s32 func_800C5A94(s32 a0, s32 a1) {
    s32 i;

    for (i = 0; i < 7; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[i];

        if ((slot->flags & 2) && func_800C5A34((u8 *)slot, a0, a1)) {
            return 1;
        }
    }
    return 0;
}

s32 func_800C5B1C(u8 *a0) {
    u16 new_var;

    if (D_800EEC54[0] != 0) {
        return 0;
    }
    if (func_800C5A94(0x18, 0x40) != 0) {
        return 0;
    }
    if (D_800F02F4[0] != 0) {
        if (a0) {
            return 0;
        }
        new_var = 0;
        return new_var;
    }
    *(u8 *)(*(u8 **)(a0 + 0x10) + 1) = 0xFF;
    return 2;
}

/**
 * @brief Allocate a handler with func_800C5B1C callback and initialize fields.
 *
 * Calls func_800B853C to allocate a handler with func_800C5B1C as callback.
 * Clears byte at offset 0xD, stores a0 at offset 0x10, returns 8.
 *
 * @param a0 Entity pointer to store in handler.
 * @return Always 8.
 */
s32 func_800C5B88(s32 a0) {
    u8 *handler = (u8 *)func_800B853C(func_800C5B1C);
    handler[0xD] = 0;
    *(s32 *)(handler + 0x10) = a0;
    return 8;
}

void func_800C5BC8(u8 *a0) {
    u8 *prim = (u8 *)func_800B3698(8);
    s32 count = ++a0[6];
    s32 level;

    if (count < 15) {
        level = (count << 12) / 15;
        *(s32 *)prim = 0;
        SetFarColor(a0[0x28], a0[0x29], a0[0x2A]);
        DpqColor((CVECTOR *)prim, rsin(level / 4), (CVECTOR *)(a0 + 0x28));
        a0[0x2B] = 2;
        SetFarColor(D_800E3E80.r, D_800E3E80.g, D_800E3E80.b);
        DpqColor((CVECTOR *)prim, level, (CVECTOR *)(a0 + 0x2C));
        a0[0x2F] = 0x32;
        a0[7] = (level * 255) >> 12;
    } else {
        *(CVECTOR *)(a0 + 0x2C) = D_800E3E80;
        a0[0x2F] = 0x32;
        a0[7] = 0;
        a0[5] = 0;
    }
    if (!(D_800EEC5C & 1)) {
        a0[6]++;
    }
    func_800B36B8(8);
}

void func_800C5D28(u8 *a0) {
    u8 *prim = (u8 *)func_800B3698(8);
    s32 count = ++a0[6];
    s32 level;

    if (count < 15) {
        level = (count << 12) / 15;
        *(s32 *)prim = 0;
        SetFarColor(a0[0x28], a0[0x29], a0[0x2A]);
        DpqColor((CVECTOR *)prim, level, (CVECTOR *)(a0 + 0x28));
        a0[0x2B] = 2;
        SetFarColor(D_800E3E80.r, D_800E3E80.g, D_800E3E80.b);
        DpqColor((CVECTOR *)prim, level, (CVECTOR *)(a0 + 0x2C));
        a0[0x2F] = 0x32;
        a0[7] = 0;
    } else {
        *(CVECTOR *)(a0 + 0x2C) = D_800E3E80;
        a0[0x2F] = 0x32;
        a0[7] = 0;
        a0[5] = 0;
    }
    if (!(D_800EEC5C & 1)) {
        a0[6]++;
    }
    func_800B36B8(8);
}

void func_800C5E68(u8 *a0) {
    s32 count = a0[6];
    s32 level;

    if (count < 15) {
        level = (count << 12) / 15;
        SetFarColor(0, 0, 0);
        DpqColor(&D_800E3D10, 0x1000 - rcos(level / 4), (CVECTOR *)(a0 + 0x28));
        a0[0x2B] = 2;
        SetFarColor(0, 0, 0);
        DpqColor(&D_800E3E80, level, (CVECTOR *)(a0 + 0x2C));
        a0[0x2F] = 0x32;
        a0[7] = ((level - (level << 8)) >> 12) - 1;
    } else {
        *(s32 *)(a0 + 0x28) = 0;
        a0[5] = 0;
        *(u16 *)a0 |= 4;
        *(u16 *)(a0 + 2) |= 0x80;
    }
    if (!(D_800EEC5C & 1)) {
        a0[6]++;
    }
}


void func_800C5F98(u8 *a0) {
    s32 count = a0[6];
    s32 level;

    if (count < 15) {
        level = (count << 12) / 15;
        SetFarColor(0, 0, 0);
        DpqColor(&D_800E3D10, level, (CVECTOR *)(a0 + 0x28));
        a0[0x2B] = 2;
        SetFarColor(0, 0, 0);
        DpqColor(&D_800E3E80, level, (CVECTOR *)(a0 + 0x2C));
        a0[0x2F] = 0x32;
        a0[7] = 0;
    } else {
        *(s32 *)(a0 + 0x28) = 0;
        a0[5] = 0;
        *(u16 *)a0 |= 4;
        *(u16 *)(a0 + 2) |= 0x80;
    }
    if (!(D_800EEC5C & 1)) {
        a0[6]++;
    }
}

void func_800C60A0(BattleEffectSlot *a0) {
    if (((u8 *)a0)[6] < 15) {
        s32 scale = ((u8 *)a0)[6] * 0x1000 / 15;

        SetFarColor(0, 0, 0);
        DpqColor(&D_800E3F74, scale, (CVECTOR *)((u8 *)a0 + 0x28));
        ((u8 *)a0)[0x2B] = 2;
        DpqColor(&D_800E3E80, scale, (CVECTOR *)((u8 *)a0 + 0x2C));
        ((u8 *)a0)[0x2F] = 0x32;
    } else {
        *(s32 *)((u8 *)a0 + 0x28) = 0;
        ((u8 *)a0)[5] = 0;
        *(u16 *)a0 |= 4;
        *(u16 *)((u8 *)a0 + 2) |= 0x80;
    }
    if (!(D_800EEC5C & 1)) {
        ((u8 *)a0)[6]++;
    }
}

void func_800C6198(BattleEffectSlot *a0) {
    if (((u8 *)a0)[6] == 0) {
        func_800AD50C(a0 - D_800EF2D0);
        if (((u8 *)a0)[4] == 0x8F) {
            *(u16 *)a0 = 0;
            ((u8 *)a0)[5] = 0;
        }
        ((u8 *)a0)[6]++;
    } else if (func_800C42FC() == 0 && D_800F02F4[0] == 0) {
        func_800BAD28(*(void **)((u8 *)a0 + 0x64));
        *(u16 *)a0 = 0;
        ((u8 *)a0)[5] = 0;
    }
}

/**
 * @brief Update animation frame counter with optional palette reset.
 *
 * If the frame counter (byte at +6) is less than 2, resets the palette
 * via SetFarColor(0xFF, 0xFF, 0xFF), then sets up a palette entry via
 * DpqColor with the counter shifted left by 11, and clears byte +0x2B.
 * Then, if the counter is non-zero, decrements it. If the counter is zero,
 * generates a new random value in the range [1, 15] using func_80023D04.
 *
 * @param a0 Pointer to entity/animation state structure.
 */
void func_800C624C(u8 *a0) {
    if (a0[6] < 2) {
        SetFarColor(0xFF, 0xFF, 0xFF);
        DpqColor((CVECTOR *)((s32)a0 + 0x28), (a0[6] + 1) << 11, (CVECTOR *)((s32)a0 + 0x28));
        a0[0x2B] = 0;
    }
    if (a0[6] != 0) {
        a0[6] = a0[6] - 1;
    } else {
        a0[6] = (u32)func_80023D04() % 15 + 1;
    }
}

void func_800C62EC(u8 *a0) {
    s32 count = a0[6];
    s32 n;
    s32 angle;
    s32 half;

    if (count < 15) {
        if (count == 0) {
            *(u16 *)(a0 + 0x20) = *(u16 *)(a0 + 0x18) + 0x320;
        }
    } else {
        if (a0 != 0) {
            n = count - 15;
        } else {
            n = count - 15;
        }
        if (n < 2) {
            n++;
            angle = n << 12;
            half = angle / 2;
            *(u16 *)(a0 + 0x20) = (*(u16 *)(a0 + 0x18) + 0x320)
                + ((-(half * 800)) >> 12);
            *(s16 *)(a0 + 0x1E) = (-(rsin(half / 2) * 100)) >> 12;
        } else {
            *(u16 *)(a0 + 0x20) = *(u16 *)(a0 + 0x18);
            a0[5] = 0;
        }
    }
    a0[6]++;
}

s32 func_800C63D4(u8 *a0, s32 a1) {
    a0[5] = a1;
    a0[6] = 0;
    switch (a1) {
    case 2:
    case 12:
        *(u16 *)a0 &= ~4;
        *(u16 *)(a0 + 2) &= ~0x80;
        break;
    case 6:
        if (*(u16 *)(a0 + 2) & 0x10) {
            a0[5] = 0xD;
        }
        break;
    case 3:
        if (*(u32 *)(a0 + 8) & 0x100000) {
            a0[5] = 0xB;
        }
        break;
    case 1:
        if (*(u32 *)(a0 + 8) & 0x100000) {
            a0[5] = 0xA;
        }
        break;
    }
    return 0;
}

s32 func_800C6480(u8 *a0) {
    switch (a0[5]) {
    case 1:
    case 2:
        func_800C5BC8(a0);
        break;
    case 3:
        func_800C5E68(a0);
        break;
    case 4:
        func_800C60A0((BattleEffectSlot *)a0);
        break;
    case 5:
        func_800C6198((BattleEffectSlot *)a0);
        if (a0[5] == 0) {
            return 2;
        }
        /* fallthrough */
    case 6:
        func_800C5E68(a0);
        goto common;
    case 7:
        func_800C60A0((BattleEffectSlot *)a0);
        goto common;
    case 8:
        func_800C624C(a0);
        break;
    case 9:
        func_800C62EC(a0);
        break;
    case 10:
    case 12:
        func_800C5D28(a0);
        break;
    case 11:
        func_800C5F98(a0);
        break;
    case 13:
        func_800C5F98(a0);
common:
        if (a0[5] == 0) {
            func_800C63D4(a0, 5);
        }
        break;
    }
    return 0;
}

void func_800C65A8(void) {
    u32 pad[2];

    SetDefDrawEnv(&D_800FA508[0], 0, 0, 0x140, 0xD8);
    SetDefDispEnv(&D_800FA5C0[0], 0x140, 0, 0x140, 0xD8);
    setRECT(&D_800FA5C0[0].screen, 0, 0xC, 0x100, 0xD8);
    SetDefDrawEnv(&D_800FA508[1], 0x140, 0, 0x140, 0xD8);
    SetDefDispEnv(&D_800FA5C0[1], 0, 0, 0x140, 0xD8);
    setRECT(&D_800FA5C0[1].screen, 0, 0xC, 0x100, 0xD8);
    ClearOTagR(D_800F1BE8, 0x1122);
    D_800FA5F0 = (s32)D_80106000;
    D_800FA4F8[0] = 0;
    D_800FA5E8 = (BattleGfx *)((u8 *)D_800F1BE8 + D_800E3F78[0] * 0x4488);
    func_800BAEDC();
}

/**
 * @brief Initialize palette and display state for battle effect.
 *
 * Calls InitGeom to reset state, clears D_800FA504 (2 halfwords),
 * calls SetGeomOffset with dimensions 0xA0 x 0x6C, stores 0x200 to
 * D_800FA500, calls SetGeomScreen with 0x200, sets D_800FA4F8 to 0x11,
 * and sets bit 2 of D_800EEC5C.
 */
void func_800C66E4(void) {
    u8 *base = D_800FA504;

    InitGeom();
    *(u16 *)(base + 2) = 0;
    *(u16 *)base = 0;
    SetGeomOffset(0xA0, 0x6C);
    *(u16 *)D_800FA500 = 0x200;
    SetGeomScreen(0x200);
    D_800EEC5C |= 4;
    D_800FA4F8[0] = 0x11;
}

/**
 * @brief Store constant 2 to D_800FA4F8.
 */
void func_800C674C(void) {
    *(u8 *)D_800FA4F8 = 2;
}

__asm__(".globl func_800C675C\nfunc_800C675C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10800F\n\t.word 0x8E02EC5C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x30420004\n\t.word 0x10400012\n\t.word 0xAFB10014\n\t.word 0x3C02800E\n\t.word 0x8C463F7C\n\t.word 0x3C028010\n\t.word 0x3C03800E\n\t.word 0x8C44A5E8\n\t.word 0x90623F78\n\t.word 0x24840008\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C03425C\n\t.word 0x00A22821\n\t.word 0x8E02EC5C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C01098D\n\t.word 0x24040001\n\t.word 0x0C012314\n\t.word 0x00002021\n\t.word 0x0C01098D\n\t.word 0x24040001\n\t.word 0x8E02EC5C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1040003A\n\t.word 0x3C02800E\n\t.word 0x3C07800E\n\t.word 0x3C058010\n\t.word 0x24A5A5C0\n\t.word 0x90E33F78\n\t.word 0x8C443F7C\n\t.word 0x38630001\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00452821\n\t.word 0x00033040\n\t.word 0x00C33021\n\t.word 0x000630C0\n\t.word 0x00C33023\n\t.word 0x00063080\n\t.word 0x3C038010\n\t.word 0x2463A508\n\t.word 0x90E23F78\n\t.word 0x00C33021\n\t.word 0x00023840\n\t.word 0x00E23821\n\t.word 0x000738C0\n\t.word 0x00E23823\n\t.word 0x00073880\n\t.word 0x0C03427C\n\t.word 0x00E33821\n\t.word 0x0C01098D\n\t.word 0x24040001\n\t.word 0x3C108010\n\t.word 0x9204A4F8\n\t.word 0x3C03800E\n\t.word 0xAC623F80\n\t.word 0x308200FF\n\t.word 0x10400008\n\t.word 0x2C420011\n\t.word 0x14400003\n\t.word 0x2482FFF0\n\t.word 0x08031A2B\n\t.word 0xA202A4F8\n\t.word 0x0C0122EE\n\t.word 0x30840001\n\t.word 0xA200A4F8\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x00A03821\n\t.word 0x38420001\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C012375\n\t.word 0x00822021\n\t.word 0x0C02CCCC\n\t.word 0x3C12800F\n\t.word 0x0C03117F\n\t.word 0x00000000\n\t.word 0x8E42EC5C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x0C02EBBA\n\t.word 0x3C10800F\n\t.word 0x26101B98\n\t.word 0x02002021\n\t.word 0x0C0126BF\n\t.word 0x24050001\n\t.word 0x0C01247A\n\t.word 0x02002021\n\t.word 0x0C012314\n\t.word 0x00002021\n\t.word 0x8E42EC5C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400017\n\t.word 0x3C02800E\n\t.word 0x3C04800F\n\t.word 0x90433F78\n\t.word 0x2484606C\n\t.word 0x00031100\n\t.word 0x00431021\n\t.word 0x000219C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C012491\n\t.word 0x00442021\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x3C108010\n\t.word 0x2611A504\n\t.word 0x8604A504\n\t.word 0x86250002\n\t.word 0x248400A0\n\t.word 0x0C010231\n\t.word 0x24A5006C\n\t.word 0xA6200002\n\t.word 0xA600A504\n\t.word 0x3C10800E\n\t.word 0x24051122\n\t.word 0x92023F78\n\t.word 0x3C04800F\n\t.word 0x38420001\n\t.word 0xA2023F78\n\t.word 0x92033F78\n\t.word 0x24841BE8\n\t.word 0x00031100\n\t.word 0x00431021\n\t.word 0x000219C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C01244F\n\t.word 0x00442021\n\t.word 0x8E42EC5C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400008\n\t.word 0x3C030002\n\t.word 0x92023F78\n\t.word 0x24634000\n\t.word 0x00430018\n\t.word 0x3C048010\n\t.word 0x3C02801A\n\t.word 0x08031A8A\n\t.word 0x24420000\n\t.word 0x3C030002\n\t.word 0x92023F78\n\t.word 0x2463C000\n\t.word 0x00430018\n\t.word 0x3C048010\n\t.word 0x3C028010\n\t.word 0x24426000\n\t.word 0x00004012\n\t.word 0x01021021\n\t.word 0xAC82A5F0\n\t.word 0x3C048010\n\t.word 0x00431021\n\t.word 0xAC82A4FC\n\t.word 0x3C02800E\n\t.word 0x90433F78\n\t.word 0x3C048010\n\t.word 0x00031100\n\t.word 0x00431021\n\t.word 0x000219C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x3C03800F\n\t.word 0x24631BE8\n\t.word 0x00431021\n\t.word 0xAC82A5E8\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Compute the difference between D_800FA4FC and D_800FA5F0.
 *
 * @return D_800FA4FC - D_800FA5F0.
 */
s32 func_800C6A8C(void) {
    return *(s32 *)D_800FA4FC - D_800FA5F0;
}

u8 *func_800C6AA4(u8 *ot, RECT *rect, DR_AREA *area) {
    DR_OFFSET *offset;

    SetDrawArea(area, rect);
    AddPrim(ot, area);
    offset = (DR_OFFSET *)((u8 *)area + 0xC);
    SetDrawOffset(offset, (u16 *)rect);
    AddPrim(ot, offset);
    return (u8 *)area + 0x18;
}

/**
 * @brief Look up a word from the D_800E662C array.
 *
 * @param a0 Array index.
 * @return The word at D_800E662C[a0].
 */
s32 func_800C6B1C(s32 a0) {
    return *(s32 *)(D_800E662C + a0 * 4);
}

__asm__(".globl func_800C6B38\nfunc_800C6B38:\n\t.word 0x308400FF\n\t.word 0x30A500FF\n\t.word 0x00052A00\n\t.word 0x00852025\n\t.word 0x30C600FF\n\t.word 0x00063400\n\t.word 0x00862025\n\t.word 0x3C026200\n\t.word 0x00826825\n\t.word 0x00004821\n\t.word 0x3C0C0008\n\t.word 0x358C00A0\n\t.word 0x3C028010\n\t.word 0x8C47A5F0\n\t.word 0x01205821\n\t.word 0x240F0003\n\t.word 0x3C0E8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C0AFF00\n\t.word 0x3C180008\n\t.word 0x24E6000C\n\t.word 0xA0CFFFF7\n\t.word 0xACCDFFF8\n\t.word 0xACC9FFFC\n\t.word 0xACCC0000\n\t.word 0x24C60010\n\t.word 0x352500A0\n\t.word 0x01384821\n\t.word 0x256B0001\n\t.word 0x8DC4A5E8\n\t.word 0x8CE30000\n\t.word 0x8C820044\n\t.word 0x006A1824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E81824\n\t.word 0x8C820044\n\t.word 0x24E70010\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xAC820044\n\t.word 0xA0CFFFF7\n\t.word 0xACCDFFF8\n\t.word 0xACC5FFFC\n\t.word 0xACCC0000\n\t.word 0x24C60010\n\t.word 0x8DC4A5E8\n\t.word 0x8CE30000\n\t.word 0x8C820044\n\t.word 0x006A1824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E81824\n\t.word 0x8C820044\n\t.word 0x00000000\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xAC820044\n\t.word 0x2962001B\n\t.word 0x1440FFD7\n\t.word 0x24E70010\n\t.word 0x3C028010\n\t.word 0x03E00008\n\t.word 0xAC47A5F0\n");

s32 func_800C6C44(u8 *a3) {
    s32 packed = *(u16 *)(a3 + 0xE);
    s32 counter = *(s16 *)(a3 + 0xC);
    s32 total = *(s16 *)(a3 + 0x1C);
    s32 first = packed & 0xF;
    s32 value;
    s32 one;

    packed <<= 16;
    one = 1;
    if (counter < first) {
        value = (total / first) * counter;
    } else {
        counter -= first;
        if (counter < ((packed >> 20) & 0xF)) {
            value = total;
        } else {
            counter -= (packed >> 20) & 0xF;
            if (counter < ((packed >> 24) & 0xF)) {
                value = total - ((total / ((packed >> 24) & 0xF)) * counter);
            } else {
                value = -1;
            }
        }
    }
    if (!(D_800EEC5C & one)) {
        *(u16 *)(a3 + 0xC) = *(u16 *)(a3 + 0xC) + 1;
        if (value < 0) {
            return 2;
        }
        func_800C6B38(value, value, value);
    }
    return 0;
}

extern u8 D_800FB408[];
s32 func_800C6C44(u8 *);

/**
 * @brief Allocate a particle entry and store packed type + parameter.
 *
 * Allocates an entry from D_800FB408 with callback func_800C6C44,
 * packs a0, a1, a2 into a 16-bit value (a0 | a1<<4 | a2<<8),
 * stores it at offset 0xE, clears offset 0xC, and stores a3 at 0x1C.
 *
 * @param a0 Low nibble of packed type.
 * @param a1 Mid nibble of packed type (shifted left 4).
 * @param a2 High byte of packed type (shifted left 8).
 * @param a3 Parameter stored at offset 0x1C.
 */
void func_800C6D3C(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *entry = (u8 *)func_800B2A84(D_800FB408, (s32)func_800C6C44);
    s32 packed = a0 | (a1 << 4) | (a2 << 8);
    *(u16 *)(entry + 0xC) = 0;
    *(u16 *)(entry + 0xE) = packed;
    *(u16 *)(entry + 0x1C) = a3;
}

/**
 * @brief Set every screen tint to @p colour at @p level.
 *
 * @param level  How far each tint has come up; @ref func_800B9078 steps it.
 * @param colour The three colour bytes, written together as one word.
 */
static void func_800C6DB4(s32 level, s32 colour) {
    s32 i = 0;
    BattleTint *base = D_800EF738;
    u32 *rgb = (u32 *)&base->r;
    BattleTint *tint = base;

    do {
        tint->level = level;
        *rgb = colour;
        rgb += sizeof(BattleTint) / sizeof(u32);
        i++;
        tint++;
    } while (i < 4);
}

void func_800C6DEC(u8 *a0, s16 *a1) {
    SVECTOR temp;

    func_800B3960(a0, 0xF0, 0, &temp);
    func_800B3960(a0, 0xF1, 0, (SVECTOR *)a1);
    a1[0] = (a1[0] + temp.vx) / 2;
    a1[1] = (a1[1] + temp.vy) / 2;
    a1[2] = (a1[2] + temp.vz) / 2;
    a1[3] = *(u16 *)(a0 + 0x24);
}

s32 func_800C6EAC(VECTOR *a0, VECTOR *a1, VECTOR *a2) {
    VECTOR temp;
    s32 dot = (a0->vx * a1->vx + a0->vy * a1->vy + a0->vz * a1->vz) >> 12;
    s32 angle;

    OuterProduct12(a0, a1, a2);
    angle = ratan2(SquareRoot12((a2->vx * a2->vx + a2->vy * a2->vy + a2->vz * a2->vz) >> 12), dot);
    VectorNormal(a2, a2);
    return angle;
}

__asm__(".globl func_800C6F88\nfunc_800C6F88:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB00010\n\t.word 0x00C08021\n\t.word 0xAFBF0020\n\t.word 0x0C00FB59\n\t.word 0xAFB3001C\n\t.word 0x02202021\n\t.word 0x0C00FB8D\n\t.word 0x00408821\n\t.word 0x8E0A0000\n\t.word 0x00000000\n\t.word 0x014A0018\n\t.word 0x00001812\n\t.word 0x8E050004\n\t.word 0x00000000\n\t.word 0x00A50018\n\t.word 0x00004012\n\t.word 0x8E040008\n\t.word 0x00000000\n\t.word 0x00840018\n\t.word 0x0000C812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01450018\n\t.word 0x24091000\n\t.word 0x00006012\n\t.word 0x00033B03\n\t.word 0x01271823\n\t.word 0x00620018\n\t.word 0x00005812\n\t.word 0x01223023\n\t.word 0x000C1B03\n\t.word 0x00660018\n\t.word 0x00006012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01440018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00910018\n\t.word 0x00006812\n\t.word 0x00031B03\n\t.word 0x00000000\n\t.word 0x00660018\n\t.word 0x00007012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00B10018\n\t.word 0x00007812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00A40018\n\t.word 0x0000C012\n\t.word 0x00084303\n\t.word 0x01281823\n\t.word 0x00620018\n\t.word 0x00008012\n\t.word 0x00181B03\n\t.word 0x00000000\n\t.word 0x00660018\n\t.word 0x0000C012\n\t.word 0x000C2303\n\t.word 0x000D2B03\n\t.word 0x01510018\n\t.word 0x000B1B03\n\t.word 0x00E33821\n\t.word 0x00851823\n\t.word 0x000E3303\n\t.word 0xA6470000\n\t.word 0x000F3B03\n\t.word 0xA6430002\n\t.word 0x00C71821\n\t.word 0x00852021\n\t.word 0xA6440006\n\t.word 0x00192303\n\t.word 0x00005012\n\t.word 0x01244823\n\t.word 0x00C73023\n\t.word 0x01220018\n\t.word 0xA6430004\n\t.word 0xA646000C\n\t.word 0x00181B03\n\t.word 0x00101303\n\t.word 0x01024021\n\t.word 0x000A2B03\n\t.word 0x00651023\n\t.word 0x00651821\n\t.word 0xA6480008\n\t.word 0xA642000A\n\t.word 0xA643000E\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x00822021\n\t.word 0xA6440010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

void func_800C7134(s32 n, s16 *in, s32 *out) {
    s32 i = 0;
    s32 scale;

    n--;
    if (n < 0) {
        return;
    }
    for (; i <= n; i++) {
        if (i == 0) {
            scale = 1;
        } else if (i == 1) {
            scale = n;
        } else {
            scale = scale * (n - i + 1) / i;
        }
        out[i * 4 + 0] = in[i * 4 + 0] * scale;
        out[i * 4 + 1] = in[i * 4 + 1] * scale;
        out[i * 4 + 2] = in[i * 4 + 2] * scale;
    }
}

__asm__(".globl func_800C71D8\nfunc_800C71D8:\n\t.word 0x00A05821\n\t.word 0x00E04021\n\t.word 0x24090001\n\t.word 0x8D620000\n\t.word 0x8D630004\n\t.word 0x8D650008\n\t.word 0x248CFFFF\n\t.word 0xAD6200C0\n\t.word 0xAD6300C4\n\t.word 0x1980001D\n\t.word 0xAD6500C8\n\t.word 0x25630010\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x00002812\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x00005012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01070018\n\t.word 0x00007012\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x25290001\n\t.word 0x000E4303\n\t.word 0x00051303\n\t.word 0xAC6200C0\n\t.word 0x000A1303\n\t.word 0xAC6200C4\n\t.word 0x00002012\n\t.word 0x00041303\n\t.word 0xAC6200C8\n\t.word 0x0189102A\n\t.word 0x1040FFE6\n\t.word 0x24630010\n\t.word 0x000C1900\n\t.word 0x01631821\n\t.word 0x8C6200C0\n\t.word 0x2589FFFF\n\t.word 0xAD620180\n\t.word 0x24021000\n\t.word 0x8C6400C4\n\t.word 0x00474023\n");
