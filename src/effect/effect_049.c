/**
 * @file effect_049.c
 * @brief Resonance
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "battle/bc_object16.h"
#include "effect/lib/count6_comp3.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x2451318C\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A530BC\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801D\n\t.word 0xAC402CA4\n\t.word 0x3C02801D\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC402CA8\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A594E4\n\t.word 0x24060064\n\t.word 0x0C06847F\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x248498E0\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x24849A00\n\t.L801A013C:\n\t.word 0x3C04801D\n\t.word 0x248432FC\n\t.word 0x3C05801D\n\t.word 0x24A5319C\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801D\n\t.word 0x3C02801B\n\t.word 0x24429A00\n\t.word 0x3C03801D\n\t.word 0x3409C000\n\t.word 0xAD022CB4\n\t.word 0xAC6230AC\n\t.word 0x00491021\n\t.word 0x3C03801D\n\t.word 0xAC6230B4\n\t.word 0x3C03801D\n\t.word 0xAD022CB4\n\t.word 0xAC6230B0\n\t.word 0x00491021\n\t.word 0x3C03801D\n\t.word 0xAD022CB4\n\t.word 0x0C02CA80\n\t.word 0xAC6230B8\n\t.word 0x3C04801D\n\t.word 0x24842DFC\n\t.word 0x3C05801D\n\t.word 0x24A52D1C\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801D\n\t.word 0x248441AC\n\t.word 0x3C05801D\n\t.word 0x24A53ADC\n\t.word 0x24060368\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x3C04801D\n\t.word 0x24843ACC\n\t.word 0x3C05801D\n\t.word 0x24A536CC\n\t.word 0x24060080\n\t.word 0x0C02CA80\n\t.word 0x24070008\n\t.word 0x3C04801D\n\t.word 0x2484308C\n\t.word 0x3C05801D\n\t.word 0x24A52E0C\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x228 */

s32 func_801A0228(s32 a) {
    extern u8 *D_801A97AC;
    s32 r = 0;
    if (*(s16 *)(D_801A97AC + 0x44) == *(s16 *)(D_801A97AC + 0x40)) {
        if (*(s16 *)(D_801A97AC + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801A97AC + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_801A026C\nfunc_801A026C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E0597AC\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C06A3FB\n\t.word 0xA4A00046\n\t.L801A02B0:\n\t.word 0x8E0497AC\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C06A3F9\n\t.word 0x02202021\n\t.L801A02D8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern u8 *D_801A97AC;

s32 func_801A02F0(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A97AC) + (0x40))) < arg0) ^ 1;
}

extern u8 *D_801A97AC;

s32 func_801A0310(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A97AC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0330(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A0364(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p &= ~0x200;
    }
}

/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A0364(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}

void func_801A03A4(void) {


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_801A97AC);
    i = 0;
    for (;;) {
        if (*(u16 *)p & 2) {
            *(u32 *)(q + 0x20) = *(u16 *)p;
            *(u16 *)p |= 4;
        }
        p += 0x9C;
        q += 4;
        i++;
        if (i >= 7) break;
}
}


void func_801A0404(void) {
    u16 *p = (u16 *)D_800EF2D0;
    s32 i = 0;
    u8 *q = D_801A97AC;
    for (; i < 7; i++) {
        u16 v = *p;
        if (v & 2) {
            v &= ~4;
            *p = v;
            *p = v | (*(u16 *)(q + 0x20) & 4);
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

__asm__(".globl func_801A0460\nfunc_801A0460:\n\t.word 0x24050003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C6397AC\n\t.word 0x244401D4\n\t.word 0x2463000C\n\t.L801A047C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.L801A04AC:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF0\n\t.word 0x24630004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A04C8\nfunc_801A04C8:\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C6397AC\n\t.word 0x244401D4\n\t.word 0x2465000C\n\t.L801A04E4:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4830000\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L801A0510:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF1\n\t.word 0x24A50004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A052C(void) {

    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = ((u8 *)D_800EF2D0);
    q = ((u8 *)D_801A97AC);
    for (;;) {
        if (*(u16 *)p & 2) {
            *(u32 *)(q + 0x20) = *(u16 *)p;
            *(u16 *)p |= 4;
        }
        p += 0x9C;
        q += 4;
        i++;
        if (i >= 3) break;
}
}

void func_801A058C(void) {
    s32 i = 0;
    u16 *p = (u16 *)D_800EF2D0;
    u8 *q = D_801A97AC;
    for (; i < 3; i++) {
        u16 v = *p;
        if (v & 2) {
            v &= ~4;
            *p = v;
            *p = v | (*(u16 *)(q + 0x20) & 4);
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

__asm__(".globl func_801A05E8\nfunc_801A05E8:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C4697AC\n\t.L801A0604:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A063C:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A0658\nfunc_801A0658:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C4797AC\n\t.L801A0674:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A06A8:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A06C4\nfunc_801A06C4:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C4697AC\n\t.L801A06E0:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A0718:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A0734\nfunc_801A0734:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C4797AC\n\t.L801A0750:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A0784:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20003\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A07A0\nfunc_801A07A0:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801D\n\t.word 0xA20241BC\n\t.word 0x0C0083E1\n\t.word 0x261041BC\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801D\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC6241D0\n\t.word 0x3C03801D\n\t.word 0x24020014\n\t.word 0xAC6241D4\n\t.word 0x3C03801D\n\t.word 0x24020003\n\t.word 0xAC6241D8\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);
extern u8 D_801D41BC[];
extern s32 D_801D41D0;
extern s32 D_801D41D4;
extern s32 D_801D41D8;

void func_801A08F0(u32 arg0) {
    u32 *ot = D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801D41BC[arg0 & 0xF];
        arg0 >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = (s32)func_8002C56C(ot, (void *)D_800FA5F0, D_801D41D0, D_801D41D4, text, D_801D41D8);
    D_801D41D0 += 0x48;
}

void func_801A099C(void) {
    D_801D41D0 = 0xA;
    D_801D41D4 += 0xA;
}

void func_801A09BC(void) {
}

extern void *D_801D30A4;

void func_801A09C4(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D30A4;

    setPolyFT4(poly);
    setSemiTrans(poly, 1);
    setShadeTex(poly, 1);
    poly->tpage = getTPage(1, abr, tx, ty);
    poly->clut = getClut(clutX, clutY);
    poly->u0 = poly->u2 = 0;
    poly->u1 = poly->u3 = 0xFF;
    poly->v0 = poly->v1 = 0;
    poly->v2 = poly->v3 = 0xFF;
    poly->x0 = poly->x2 = x;
    poly->x1 = poly->x3 = x + 0x7F;
    poly->x1 = poly->x3 = x + 0xFF;
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0x7F;
    poly->y2 = poly->y3 = y + 0xFF;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801D30A4 = poly;
}

void func_801A0AC0(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D30A4;

    setPolyFT4(poly);
    setSemiTrans(poly, 1);
    setShadeTex(poly, 1);
    poly->tpage = getTPage(1, abr, tx, ty);
    poly->clut = getClut(clutX, clutY);
    poly->u0 = poly->u2 = 0;
    poly->u1 = poly->u3 = 0xFF;
    poly->v0 = poly->v1 = 0;
    poly->v2 = poly->v3 = 0xFF;
    poly->x0 = poly->x2 = x;
    poly->x1 = poly->x3 = x + 0xFF;
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0xFF;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801D30A4 = poly;
    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = ONE;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0BBC(u16 *arg0) {
    arg0[0] = 0x1000;
    arg0[3] = 0;
    arg0[6] = 0;
    arg0[1] = 0;
    arg0[4] = 0x1000;
    arg0[7] = 0;
    arg0[2] = 0;
    arg0[5] = 0;
    arg0[8] = 0x1000;
    *(u32 *)((u8 *)arg0 + 0x14) = 0;
    *(u32 *)((u8 *)arg0 + 0x18) = 0;
    *(u32 *)((u8 *)arg0 + 0x1C) = 0;
    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0BF4(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = ONE;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
s32 func_801A109C(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_801A0D84(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = ONE;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0F10(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
void func_801A10CC(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A0BBC((u16 *)&m);
    func_801A0D84(&m, angles.vy);
    func_801A0BF4(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A109C(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_801A10CC(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A0BBC((u16 *)&m);
    func_801A0D84(&m, angles.vy);
    func_801A0BF4(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_801A11D4(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A11FC\nfunc_801A11FC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080684DC\n\t.word 0x00001021\n\t.L801A122C:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A1238:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A1244:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A1258:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080684DB\n\t.word 0xACE70010\n\t.L801A1270:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080684A3\n\t.word 0xACE70014\n\t.L801A1288:\n\t.word 0xACE20014\n\t.L801A128C:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A136C:\n\t.word 0x00E01021\n\t.L801A1370:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A1388(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A14BC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A14EC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A151C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A154C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->animSet->slot];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A1688(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A16E8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A1718\nfunc_801A1718:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A17C4:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08068617\n\t.word 0xA6220018\n\t.L801A183C:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A185C:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068628\n\t.word 0xA622001A\n\t.L801A1880:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A18A0:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068639\n\t.word 0xA622001C\n\t.L801A18C4:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A18E4:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A18F8:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1964(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

__asm__(".globl func_801A19B4\nfunc_801A19B4:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94440050\n\t.word 0x94430048\n\t.word 0x9445004A\n\t.word 0x94460054\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00043C03\n\t.word 0x94430052\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00C23023\n\t.word 0x00031C00\n\t.word 0x00032C03\n\t.word 0x00A7102A\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061C03\n\t.word 0x0067102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x08068694\n\t.word 0x00E21021\n\t.L801A1A1C:\n\t.word 0x000617C2\n\t.word 0x08068694\n\t.word 0x00621021\n\t.L801A1A28:\n\t.word 0x00063400\n\t.word 0x00062403\n\t.word 0x0085102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000617C2\n\t.word 0x08068694\n\t.word 0x00821021\n\t.L801A1A48:\n\t.word 0x000317C2\n\t.word 0x00A21021\n\t.L801A1A50:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0xA4 */

s16 func_801A1A58(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A1A88(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
}

s16 func_801A1AE0(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A1B04(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1B4C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}










































s16 func_801A1B94(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1C4C(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1CA0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A1D0C(s32 *arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_v0;
    s32 var_v1;

    var_a0 = arg0;
    for (var_v1 = 0; ; var_v1++) {
        var_v0 = arg1;
        if (var_v0 < 0) {
            var_v0 += 3;
        }
        if (var_v1 >= (var_v0 >> 2)) {
            break;
        }
        *var_a0 = 0;
        var_a0 += 1;
    }
}

void func_801A1D44(SVECTOR *out) {
    s16 n = 0, maxZ = 0, minZ = 0, maxX = 0, minX = 0;
    s32 i;
    /* The original reserved this stack slot and never read it; dropping it
       changes the frame and the final store schedule. */
    SVECTOR unused;

    for (i = 3; i < 7; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[i];
        if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
            if (n == 0) {
                maxX = minX = slot->pos.vx;
                maxZ = minZ = slot->pos.vz;
            } else {
                if (slot->pos.vx < minX) {
                    minX = slot->pos.vx;
                } else if (maxX < slot->pos.vx) {
                    maxX = slot->pos.vx;
                }
                if (slot->pos.vz < minZ) {
                    minZ = slot->pos.vz;
                } else if (maxZ < slot->pos.vz) {
                    maxZ = slot->pos.vz;
                }
            }
            n++;
        }
    }
    out->vx = (minX + maxX) / 2;
    out->vy = 0;
    out->vz = (minZ + maxZ) / 2;
}

typedef struct {
    volatile u16 unk0;
    u8 pad02[0x1C - 0x02];
    volatile s16 unk1C;
    s16 unk1E;
    volatile s16 unk20;
    u8 pad22[0x9C - 0x22];
} func_801A1E74_slot;

void func_801A1E74(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1E74_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1E74_slot *)(base + 0x1D4);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    do {
        if (slot->unk0 & 2) {
            out[0] = (u16)(out[0] + slot->unk1C);
            count++;
            out[2] = (u16)(out[2] + slot->unk20);
        }
        i++;
        slot++;
    } while (i < 7);
    if (count != 0) {
        out[0] = (u16)(((s16)out[0]) / count);
        out[2] = (u16)(((s16)out[2]) / count);
    }
}

/**
 * @brief Write the midpoint of the active battle slots' ground positions.
 */
void func_801A1F74(SVECTOR *out) {
    s16 n = 0, maxZ = 0, minZ = 0, maxX = 0, minX = 0;
    s32 i;
    /* The original reserved this stack slot and never read it; dropping it
       changes the frame and the final store schedule. */
    SVECTOR unused;

    for (i = 0; i < 3; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[i];
        if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
            if (n == 0) {
                maxX = minX = slot->pos.vx;
                maxZ = minZ = slot->pos.vz;
            } else {
                if (slot->pos.vx < minX) {
                    minX = slot->pos.vx;
                } else if (maxX < slot->pos.vx) {
                    maxX = slot->pos.vx;
                }
                if (slot->pos.vz < minZ) {
                    minZ = slot->pos.vz;
                } else if (maxZ < slot->pos.vz) {
                    maxZ = slot->pos.vz;
                }
            }
            n++;
        }
    }
    out->vx = (minX + maxX) / 2;
    out->vy = 0;
    out->vz = (minZ + maxZ) / 2;
}

extern s32 D_801D2CA4;
s32 func_801A20A0(u8 *a) {
    u16 v; s32 x; s32 b;
    if (D_801D2CA4) return D_801D2CA4;
    v=*(u16*)(a+0x38)-1; *(u16*)(a+0x38)=v;
    x=(s32)(v<<16);
    if (x>0) return x;
    b=*(u8*)(a+0x29)+1; *(u16*)(a+0x38)=0; *(u8*)(a+0x29)=b; return b;
}

__asm__(".globl func_801A20E8\nfunc_801A20E8:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x08068883\n\t.word 0xA7C20026\n\t.L801A2160:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801D\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C422CA4\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x08068884\n\t.word 0x24020001\n\t.L801A21D0:\n\t.word 0x87C2003A\n\t.word 0x8C632CA4\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A220C:\n\t.word 0x24020001\n\t.L801A2210:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A2370:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A23A4(void) {
}

__asm__(".section .rodata\n\t.globl D_801A96F4\n\tD_801A96F4:\n\t.word func_801A20A0\n\t.word func_801A20E8\n\t.word func_801A23A4\n\t.section .text\n");

typedef void (*OpFn801A23AC)(u8 *);
typedef struct { OpFn801A23AC f0, f1, f2; } FT801A23AC;
extern FT801A23AC D_801A96F4;
extern s32 D_801D2CA4;
extern void func_801A11D4(u8 *);

s32 func_801A23AC(u8 *arg0) {
    FT801A23AC t = D_801A96F4;

    ((OpFn801A23AC *)&t)[arg0[0x29]](arg0);
    if (D_801D2CA4 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A2470\nfunc_801A2470:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x08068965\n\t.word 0xA7C20026\n\t.L801A24E8:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801D\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C422CA4\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x08068966\n\t.word 0x24020001\n\t.L801A2558:\n\t.word 0x87C2003A\n\t.word 0x8C632CA4\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A2594:\n\t.word 0x24020001\n\t.L801A2598:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A26F8:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

__asm__(".globl func_801A272C\nfunc_801A272C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020038\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0x00000000\n\t.word 0x0C06891C\n\t.word 0xA6000038\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A2770:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

s32 func_801A2470();                                  /* extern */

void func_801A2784(void) {
    func_801A2470();
}

void func_801A27A4(void) {
}

__asm__(".section .rodata\n\tD_801A9700:\n\t.word func_801A272C\n\t.word func_801A2784\n\t.word func_801A27A4\n\t.section .text\n");
typedef void (*OpHandler)(u8 *);
typedef struct { OpHandler f0, f1, f2; } OpHandlers3;
extern OpHandlers3 D_801A9700;
s32 func_801A27AC(u8 *arg0) {
    OpHandlers3 t = D_801A9700;
    ((OpHandler *)&t)[arg0[0x29]](arg0);
    if (D_801D2CA4 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

#define UVB_EMIT_TRI func_801A2870
#define UVB_EMIT_QUAD func_801A2B58
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define UVB_EMIT_SEMITRANS 0x1
#define UVB_EMIT_OPAQUE 0x4
#define UVB_EMIT_TWO_SIDED 0x10
#define UVB_EMIT_DEPTH_CUE 0x40
#define UVB_CLIP_X0 0x1
#define UVB_CLIP_X1 0x2
#define UVB_CLIP_X2 0x4
#define UVB_CLIP_X3 0x8
#define UVB_CLIP_Y0 0x10
#define UVB_CLIP_Y1 0x20
#define UVB_CLIP_Y2 0x40
#define UVB_CLIP_Y3 0x80
#define UVB_CLIP_TRIX (UVB_CLIP_X0 | UVB_CLIP_X1 | UVB_CLIP_X2)
#define UVB_CLIP_TRIY (UVB_CLIP_Y0 | UVB_CLIP_Y1 | UVB_CLIP_Y2)
#define UVB_CLIP_QUADX (UVB_CLIP_TRIX | UVB_CLIP_X3)
#define UVB_CLIP_QUADY (UVB_CLIP_TRIY | UVB_CLIP_Y3)
#define UVB_EMIT_CLIP_X 0x141
#define UVB_EMIT_CLIP_Y 0xD9
#define UVB_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ s32 unk010;
    /* 0x14 */ u32 flags;
    /* 0x18 */ u8 pad018[0x2C - 0x18];
    /* 0x2C */ s32 *cursor;
    /* 0x30 */ s32 nclip;
    /* 0x34 */ u8 pad034[0x38 - 0x34];
    /* 0x38 */ s32 otz;
    /* 0x3C */ u32 gteFlag;
} UvbBuild; /* 0x40 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} UvbTriIn; /* 0xC */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0, y0, x1, y1, x2, y2;
} UvbTri; /* 0x14 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0, idx1, idx2, idx3;
} UvbQuadIn; /* 0xC */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0, y0, x1, y1, x2, y2, x3, y3;
} UvbQuad; /* 0x18 */

/** Project flat triangles, clip them, and link survivors into the OT. */
UvbTri *UVB_EMIT_TRI(UvbBuild *s, u32 *ot, s32 otShift, UvbTri *poly) {
    UvbTriIn *tri;
    UvbTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (UvbTriIn *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & UVB_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    if ((reject & UVB_CLIP_TRIX) != UVB_CLIP_TRIX &&
                        (reject & UVB_CLIP_TRIY) != UVB_CLIP_TRIY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}

/** Project flat quads, clip them, and link survivors into the OT. */
UvbQuad *UVB_EMIT_QUAD(UvbBuild *s, u32 *ot, s32 otShift, UvbQuad *poly) {
    UvbQuadIn *quad;
    UvbQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (UvbQuadIn *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & UVB_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X3;
                    }
                    if (prim->y3 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y3;
                    }
                    if ((reject & UVB_CLIP_QUADX) != UVB_CLIP_QUADX &&
                        (reject & UVB_CLIP_QUADY) != UVB_CLIP_QUADY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}
#undef UVB_EMIT_QUAD
#undef UVB_EMIT_TRI

__asm__(".globl func_801A2E98\nfunc_801A2E98:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014A\n\t.word 0xAD59002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A2EE8:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A2F60:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A2F84:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400107\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000F8\n\t.word 0x00000000\n\t.L801A3008:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3040:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3058:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3070:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3088:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A30A0:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A30BC:\n\t.word 0x24020007\n\t.word 0x106200C8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200C5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A310C:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A3128:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C70\n\t.word 0xA122001C\n\t.L801A31B4:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A31C0:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C8F\n\t.word 0xA122001D\n\t.L801A3230:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A323C:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068CAE\n\t.word 0xAD040004\n\t.L801A32B4:\n\t.word 0xAD000004\n\t.L801A32B8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068CE2\n\t.word 0xAD040004\n\t.L801A3384:\n\t.word 0xAD000004\n\t.L801A3388:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068CF6\n\t.word 0x010D1824\n\t.L801A33B0:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A33D8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A33E4:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBD\n\t.word 0x27390014\n\t.L801A33F8:\n\t.word 0xAD59002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A3418\nfunc_801A3418:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00172\n\t.word 0xAD79002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A3468:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A34E0:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A3504:\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440012D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040011E\n\t.word 0x00000000\n\t.L801A3590:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A35E0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A35F8:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3610:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3628:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3640:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A3658:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3680:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A369C:\n\t.word 0x2402000F\n\t.word 0x106200D8\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200D5\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A36EC:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A3708:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068DF0\n\t.word 0xA1220024\n\t.L801A37B0:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A37C0:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068E17\n\t.word 0xA1220025\n\t.L801A384C:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A385C:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068E36\n\t.word 0xAD040004\n\t.L801A38D4:\n\t.word 0xAD000004\n\t.L801A38D8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068E6A\n\t.word 0xAD040004\n\t.L801A39A4:\n\t.word 0xAD000004\n\t.L801A39A8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068E7E\n\t.word 0x010D1824\n\t.L801A39D0:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A39F8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A3A04:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE95\n\t.word 0x27390018\n\t.L801A3A18:\n\t.word 0xAD79002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_801A3A38\nfunc_801A3A38:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L801A3A80:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A3AF8:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A3B1C:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A3B7C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3BB4:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3BCC:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3BE4:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3BFC:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3C14:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3C30:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08068F2F\n\t.word 0x00000000\n\t.L801A3CA4:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A3CBC:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A3CD8:\n\t.word 0x2529001C\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3D2C:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0014\n\t.L801A3D40:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801A3D5C\nfunc_801A3D5C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L801A3DA4:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A3E1C:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A3E40:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A3EA0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3EF0:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3F08:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3F20:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3F38:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3F50:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A3F68:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3F90:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3FAC:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08069018\n\t.word 0x00000000\n\t.L801A403C:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A4060:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A407C:\n\t.word 0x25290024\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A40D0:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L801A40E4:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A4100\nfunc_801A4100:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015A\n\t.word 0xAD58002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A4150:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A41C8:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A41EC:\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400117\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400108\n\t.word 0x00000000\n\t.L801A4270:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A42A8:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A42C0:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A42D8:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A42F0:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4308:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A4324:\n\t.word 0x24020007\n\t.word 0x106200D8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080690ED\n\t.word 0x00000000\n\t.L801A439C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A43B4:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A43D0:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806911A\n\t.word 0xA1220024\n\t.L801A445C:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A4468:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069139\n\t.word 0xA1220025\n\t.L801A44D8:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A44E4:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069158\n\t.word 0xAD040004\n\t.L801A455C:\n\t.word 0xAD000004\n\t.L801A4560:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806918C\n\t.word 0xAD040004\n\t.L801A462C:\n\t.word 0xAD000004\n\t.L801A4630:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080691A0\n\t.word 0x010D1824\n\t.L801A4658:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A4680:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A468C:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAD\n\t.word 0x2718001C\n\t.L801A46A0:\n\t.word 0xAD58002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_801A46C0\nfunc_801A46C0:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018C\n\t.word 0xAD6F002C\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L801A4710:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A4788:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A47AC:\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400147\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400138\n\t.word 0x00000000\n\t.L801A4838:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4888:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A48A0:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A48B8:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A48D0:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A48E8:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A4900:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A4928:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A4944:\n\t.word 0x2402000F\n\t.word 0x106200F2\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200EF\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806927F\n\t.word 0x00000000\n\t.L801A49D8:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801A49FC:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A4A18:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080692B4\n\t.word 0xA1220030\n\t.L801A4AC0:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801A4AD0:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080692DB\n\t.word 0xA1220031\n\t.L801A4B5C:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801A4B6C:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080692FA\n\t.word 0xAD040004\n\t.L801A4BE4:\n\t.word 0xAD000004\n\t.L801A4BE8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806932E\n\t.word 0xAD040004\n\t.L801A4CB4:\n\t.word 0xAD000004\n\t.L801A4CB8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08069342\n\t.word 0x010E1824\n\t.L801A4CE0:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801A4D08:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A4D14:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE7B\n\t.word 0x25EF0024\n\t.L801A4D28:\n\t.word 0xAD6F002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x688 */

__asm__(".globl func_801A4D48\nfunc_801A4D48:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A4D88:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE03002C\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A1C\n\t.word 0x02403021\n\t.word 0x0806937A\n\t.word 0x00403821\n\t.L801A4DE0:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4DE8:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068AD6\n\t.word 0x02403021\n\t.word 0x08069387\n\t.word 0x00403821\n\t.L801A4E14:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4E1C:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068BA6\n\t.word 0x02403021\n\t.word 0x08069394\n\t.word 0x00403821\n\t.L801A4E48:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4E50:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068D06\n\t.word 0x02403021\n\t.word 0x080693A1\n\t.word 0x00403821\n\t.L801A4E7C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4E84:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068E8E\n\t.word 0x02403021\n\t.word 0x080693AE\n\t.word 0x00403821\n\t.L801A4EB0:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4EB8:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068F57\n\t.word 0x02403021\n\t.word 0x080693BB\n\t.word 0x00403821\n\t.L801A4EE4:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4EEC:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069040\n\t.word 0x02403021\n\t.word 0x080693C8\n\t.word 0x00403821\n\t.L801A4F18:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4F20:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0691B0\n\t.word 0x02403021\n\t.word 0x080693D5\n\t.word 0x00403821\n\t.L801A4F4C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4F54:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A4F74(u8 *arg0) {
    MATRIX m;
    BattleEffectPrim *prim;

    if (*(u16 *)(arg0 + 0x26) & EFFECT_FLAG_DONE) {
        return;
    }
    func_801A0BBC((u16 *)&m);
    func_801A0BF4(&m, *(s16 *)(arg0 + 0x44));
    func_801A0F10(&m, *(s16 *)(arg0 + 0x48));
    func_801A0D84(&m, *(s16 *)(arg0 + 0x46));
    m.t[0] = *(s16 *)(arg0 + 0x1C);
    m.t[1] = *(s16 *)(arg0 + 0x1E);
    m.t[2] = *(s16 *)(arg0 + 0x20);
    ScaleMatrix(&m, (VECTOR *)(arg0 + 0x30));
    CompMatrix(&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim = func_800B3698(0x58);
    prim->dispatch = *(s32 **)(arg0 + 0x4C);
    memcpy((u8 *)prim + 0x8, arg0 + 0x40, 4);
    prim->flags = COUNT6_COMP3_PRIM_TWO_SIDED | COUNT6_COMP3_PRIM_G_TWO_SIDED;
    prim->depth = *(s16 *)(arg0 + 0x50);
    prim->flags |= COUNT6_COMP3_PRIM_DEPTH_CUE | COUNT6_COMP3_PRIM_G_DEPTH_CUE;
    D_800FA5F0 = func_800CBC68(prim, D_800FA5E8->ot, 2, D_800FA5F0);
    func_800B36B8(0x58);
}

__asm__(".globl func_801A5094\nfunc_801A5094:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200177\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A5108:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x08069464\n\t.word 0xAE4000AC\n\t.L801A5158:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5190:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x08069481\n\t.word 0xA642006C\n\t.L801A51FC:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A5204:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A54C8:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400065\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A5564:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E43003C\n\t.word 0x00000000\n\t.word 0x04600008\n\t.word 0x00000000\n\t.word 0x864200B4\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410035\n\t.word 0xAE42003C\n\t.word 0x08069599\n\t.word 0xAE40003C\n\t.L801A559C:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x864300B4\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xAE42003C\n\t.word 0xAE40003C\n\t.L801A55CC:\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x080695A8\n\t.word 0xACA20000\n\t.L801A5664:\n\t.word 0x00172080\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A56A0:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FE93\n\t.word 0xAFA90014\n\t.L801A56C0:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x664 */

__asm__(".globl func_801A56F8\nfunc_801A56F8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A5798:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x0806960A\n\t.word 0x00822023\n\t.L801A5810:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A5828:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A5830:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A5854:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A5870:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A5890:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A58B0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A58D0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A58F0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08069644\n\t.word 0xAE0200B0\n\t.L801A590C:\n\t.word 0xAE0000B0\n\t.L801A5910:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C069425\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A5960\nfunc_801A5960:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C108010\n\t.word 0x96420050\n\t.word 0x8E07A5F0\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C0695BE\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A5B90:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_801A5BAC\nfunc_801A5BAC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x86450044\n\t.word 0x0C0683C4\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C108010\n\t.word 0x96420050\n\t.word 0x8E07A5F0\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C0695BE\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A5DE8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

__asm__(".globl func_801A5E04\nfunc_801A5E04:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440008D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0103E9\n\t.word 0x02402821\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A5E84:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x3C08800F\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x250802C8\n\t.word 0xAE2200D4\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x262200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x262200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C108010\n\t.word 0x8E62004C\n\t.word 0x8E07A5F0\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C0695BE\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A6068:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A608C\nfunc_801A608C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0682EF\n\t.word 0x02402021\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A6104:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x00000000\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x00000000\n\t.word 0xAE2200D4\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C108010\n\t.word 0x8E62004C\n\t.word 0x8E07A5F0\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C0695BE\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A61B0:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

s32 func_801A61D4(u8 *a) {
    u16 v50 = *(u16 *)(a + 0x50);
    s32 v52 = *(s16 *)(a + 0x52);
    u16 raw52 = *(u16 *)(a + 0x52);
    v50++;
    *(u16 *)(a + 0x50) = v50;
    if (v52 < (s16)v50) {
        *(u16 *)(a + 0x50) = raw52;
        *(u16 *)(a + 0x26) |= 4;
        return 1;
    }
    return 0;
}


__asm__(".globl func_801A621C\nfunc_801A621C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x080698E3\n\t.word 0xA7A30014\n\t.L801A6280:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L801A62C0:\n\t.word 0x00101040\n\t.L801A62C4:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801D\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x080698C1\n\t.word 0xA4622A24\n\t.L801A62FC:\n\t.word 0x3C02801D\n\t.word 0xA4402A24\n\t.L801A6304:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801D\n\t.word 0x24842A20\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L801A638C:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

void func_801A63B0(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0;
    var_v0 = arg2 - 1;
    if (arg2 != 0) {
        do {
            *var_a0 = arg1;
            var_v0 -= 1;
            var_a0++;
        } while (var_v0 != -1);
    }
}

void func_801A63D4(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A6450(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A64D0(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[1][0] = -sin;
    m->m[0][0] = cos;
    m->m[1][1] = cos;
    m->m[0][1] = sin;
    m->m[2][2] = 4096;
}

void func_801A654C(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A64D0(angles->vz, (RotMatDecomp *)&a);
    func_801A63D4(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A6450(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801A65DC\nfunc_801A65DC:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08069983\n\t.word 0x2485000C\n\t.L801A65F0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A660C:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A6630:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A6648:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A66D8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A66E0\nfunc_801A66E0:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000AF\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00000000\n\t.L801A6738:\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080699F0\n\t.word 0x00000000\n\t.L801A6784:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080699F3\n\t.word 0x00A20018\n\t.L801A67A8:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A67B8:\n\t.word 0x080699F7\n\t.word 0x2484000C\n\t.L801A67C0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A67CC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A67DC:\n\t.word 0x08069A02\n\t.word 0xAE040004\n\t.L801A67E4:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C069977\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A6808:\n\t.word 0x26240010\n\t.word 0x0C069953\n\t.word 0x27A50018\n\t.word 0x96240008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0xA7A3003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A68A4:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A6900:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A6928:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE020014\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE020014\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A696C:\n\t.word 0x02002021\n\t.word 0x3C10801D\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8E0730A4\n\t.word 0x86430058\n\t.word 0x8C45A5E8\n\t.word 0x24020100\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x24A50044\n\t.word 0x0C069352\n\t.word 0xAC830010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE0230A4\n\t.L801A69CC:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_801A69E8\nfunc_801A69E8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0698EC\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A6A38:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08069AA0\n\t.word 0x24630024\n\t.L801A6A60:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08069AA0\n\t.word 0x24630018\n\t.L801A6A74:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A6A80:\n\t.word 0x30820020\n\t.L801A6A84:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08069AAC\n\t.word 0x24630024\n\t.L801A6A94:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08069AAC\n\t.word 0x24630018\n\t.L801A6AA4:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A6AB0:\n\t.word 0x308201C0\n\t.L801A6AB4:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A6AC8:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08069ABD\n\t.word 0x24630024\n\t.L801A6AD8:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08069ABD\n\t.word 0x24630018\n\t.L801A6AE8:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A6AF4:\n\t.word 0x30820800\n\t.L801A6AF8:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08069AC9\n\t.word 0x24630018\n\t.L801A6B08:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08069AC9\n\t.word 0x24630010\n\t.L801A6B18:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A6B24:\n\t.word 0x30821000\n\t.L801A6B28:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A6B34:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A6B40:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A6B50:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A6B68(s32 key, s32 *table, s16 *out) {
    s32 k = *table;

    while (k < key) {
        if (-1 == k) {
            return;
        }
        table += 3;
        k = *table;
    }
    if (k == key) {
        table++;
        *out++ = ((s16 *)table)[0];
        *out++ = ((s16 *)table)[1];
        *out = ((s16 *)table)[2];
    }
}

void func_801A6BD0(s32 key, s32 *table, s32 *out) {
    s32 v = *table;

    if (v < key) {
        do {
            if (v == -1) {
                return;
            }
            table += 4;
            v = *table;
        } while (v < key);
    }

    if (v != key) {
        return;
    }
    table++;
    *out = *table++;
    *++out = *table;
    out[1] = table[1];
}

__asm__(".globl func_801A6C38\nfunc_801A6C38:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08069B34\n\t.word 0xACA20008\n\t.L801A6CC4:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A6CD0:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08069B47\n\t.word 0xAE020008\n\t.L801A6D10:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A6D1C:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C069AF4\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08069B66\n\t.word 0xA6620004\n\t.L801A6D88:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A6D98:\n\t.word 0x32420002\n\t.L801A6D9C:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C069AF4\n\t.word 0x02A52821\n\t.word 0x08069B74\n\t.word 0x2610000C\n\t.L801A6DC0:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A6DD0:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C069AF4\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A6DF4:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A6E28\nfunc_801A6E28:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08069CEC\n\t.word 0x00001021\n\t.L801A6E9C:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A6EB8:\n\t.word 0x00002821\n\t.word 0x0C0698EC\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C069B0E\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C069B0E\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C069B0E\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08069BF5\n\t.word 0xA4A20004\n\t.L801A6FC8:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A6FD4:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08069C02\n\t.word 0x00001821\n\t.L801A6FF4:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A7008:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08069C0F\n\t.word 0x00001821\n\t.L801A702C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A703C:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08069C1C\n\t.word 0x00001821\n\t.L801A7060:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A7070:\n\t.word 0x08069C20\n\t.word 0xA4830004\n\t.L801A7078:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A7080:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C069ADA\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08069C48\n\t.word 0xA3A2003A\n\t.L801A7110:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A7120:\n\t.word 0x32220400\n\t.L801A7124:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C069ADA\n\t.word 0x02452821\n\t.word 0x08069C59\n\t.word 0x32220800\n\t.L801A7154:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A7164:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C069ADA\n\t.word 0x02452821\n\t.L801A718C:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08069C75\n\t.word 0xAE000000\n\t.L801A71C0:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A71D4:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08069C7F\n\t.word 0x02431821\n\t.L801A71F4:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A71FC:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08069C98\n\t.word 0x26100004\n\t.L801A7254:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A7260:\n\t.word 0x32222000\n\t.L801A7264:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08069CAA\n\t.word 0xAE000004\n\t.L801A7294:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A72A8:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08069CB4\n\t.word 0x02432821\n\t.L801A72C8:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A72D0:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08069CDD\n\t.word 0x26100004\n\t.L801A7350:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A7374:\n\t.word 0x02602021\n\t.L801A7378:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A739C:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A73B0:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A73E4\nfunc_801A73E4:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801D\n\t.word 0x248441AC\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x24060368\n\t.word 0xAFB20018\n\t.word 0x8FB2003C\n\t.word 0xAFBF0020\n\t.word 0x0C06847F\n\t.word 0x00403821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAC530074\n\t.word 0xAC500078\n\t.word 0xA4510080\n\t.word 0xA4520082\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

typedef struct {
    MATRIX m;
    u8 pad20[0x18];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    s32 *dispatch;
    u16 unk4C;
    u16 unk4E;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u16 unk56;
    u16 unk58;
    u8 pad58[6]; // frame space needed for the original stack layout
} Work;

extern void func_801A6E28(void *, void *, void *);
extern s32 func_801A66E0;
extern s32 D_801D330C;

s32 func_801A745C(u8 *arg0) {
    Work sp10;

    func_801A0BBC((u16 *)&sp10.m);
    if (*(s16 *)(arg0 + 0x62) != 0) {
        func_801A0D84(&sp10.m, *(s16 *)(arg0 + 0x62));
    }
    if (*(s16 *)(arg0 + 0x60) != 0) {
        func_801A0BF4(&sp10.m, *(s16 *)(arg0 + 0x60));
    }
    if (*(s16 *)(arg0 + 0x64) != 0) {
        func_801A0F10(&sp10.m, *(s16 *)(arg0 + 0x64));
    }
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801D330C;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    sp10.unk58 = *(u16 *)(arg0 + 0x88);
    func_801A6E28(arg0 + 0x94, &func_801A66E0, &sp10);
}

s32 func_801A758C(u8 *arg0) {
    Work sp10;

    sp10.m = *(MATRIX *)(arg0 + 0x30);
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801D330C;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    sp10.unk58 = *(u16 *)(arg0 + 0x88);
    func_801A6E28(arg0 + 0x94, &func_801A66E0, &sp10);
}

__asm__(".globl func_801A76B8\nfunc_801A76B8:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C0682EF\n\t.word 0x27A40010\n\t.word 0x26040094\n\t.word 0x3C05801A\n\t.word 0x8602001C\n\t.word 0x24A566E0\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x3C02801D\n\t.word 0x86030020\n\t.word 0x2442330C\n\t.word 0xAFA20058\n\t.word 0x0C069B8A\n\t.word 0xAFA3002C\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

extern void func_801A69E8(s32, u8 *, s32);
extern s32 func_801A745C(u8 *);

__asm__(".globl func_801A77D8\nfunc_801A77D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C069D17\n\t.word 0x00808021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A780C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */
void func_801A771C(u8 *arg0) {
    u8 *slot;

    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}


void func_801A7820(void) {
}

__asm__(".section .rodata\n\tD_801A970C:\n\t.word func_801A771C\n\t.word func_801A77D8\n\t.word func_801A7820\n\t.section .text\n\t.globl func_801A7828\n\tfunc_801A7828:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446970C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068475\n\t.word 0x02002021\n\t.word 0x08069E2D\n\t.word 0x24020002\n\t.L801A78B0:\n\t.word 0x00001021\n\t.L801A78B4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_801A78C8\nfunc_801A78C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28420014\n\t.word 0x14400020\n\t.word 0x26250094\n\t.word 0x8E240074\n\t.word 0x9222002C\n\t.word 0x8E260078\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C069A7A\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0x0C02CE58\n\t.word 0x2627001C\n\t.word 0x24021000\n\t.word 0xAE220058\n\t.word 0xAE220054\n\t.word 0xAE220050\n\t.word 0x2402FF80\n\t.word 0xA6220088\n\t.word 0x9602000E\n\t.word 0x02202021\n\t.word 0x0C069D17\n\t.word 0xA6220062\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801A796C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A7984\nfunc_801A7984:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C069D17\n\t.word 0x00808021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A79B8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801A79CC(void) {
}

__asm__(".section .rodata\n\tD_801A9718:\n\t.word func_801A78C8\n\t.word func_801A7984\n\t.word func_801A79CC\n\t.section .text\n\t.globl func_801A79D4\n\tfunc_801A79D4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24469718\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068475\n\t.word 0x02002021\n\t.word 0x08069E98\n\t.word 0x24020002\n\t.L801A7A5C:\n\t.word 0x00001021\n\t.L801A7A60:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_801A7A74\nfunc_801A7A74:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB1001C\n\t.word 0x3C11801B\n\t.word 0x8E2497AC\n\t.word 0xAFBF0020\n\t.word 0x0C068743\n\t.word 0x24050054\n\t.word 0x3C04800F\n\t.word 0x9203002D\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E2497AC\n\t.word 0x00000000\n\t.word 0x00801821\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xA885000B\n\t.word 0xB8850008\n\t.word 0xA886000F\n\t.word 0xB886000C\n\t.word 0x94640008\n\t.word 0xA4600000\n\t.word 0x94620000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x00822023\n\t.word 0xA7A40010\n\t.word 0x00042400\n\t.word 0x9462000C\n\t.word 0x94630004\n\t.word 0x00042403\n\t.word 0x00431023\n\t.word 0x00022C00\n\t.word 0x00052C03\n\t.word 0x0C0107A1\n\t.word 0xA7A20014\n\t.word 0x24420800\n\t.word 0x8E2397AC\n\t.word 0x30420FFF\n\t.word 0xA462004A\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801A7B50\nfunc_801A7B50:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800E\n\t.word 0x90443F78\n\t.word 0x3C02801D\n\t.word 0x24422A2C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x24840001\n\t.word 0x30840001\n\t.word 0x00041980\n\t.word 0x00629021\n\t.word 0x3C02801D\n\t.word 0x24422AAC\n\t.word 0x00629821\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02801D\n\t.word 0x24422B2C\n\t.word 0x00624821\n\t.word 0x3C02801D\n\t.word 0x24422BEC\n\t.word 0x00628821\n\t.word 0x02203821\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x00623021\n\t.word 0x24C80050\n\t.L801A7BD4:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x01203821\n\t.word 0x02203021\n\t.word 0x26280050\n\t.L801A7C24:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x02402021\n\t.word 0x01202821\n\t.word 0x24060240\n\t.word 0x24030100\n\t.word 0x24020140\n\t.word 0xA4A20004\n\t.word 0x240200F0\n\t.word 0xA4A20006\n\t.word 0x24020001\n\t.word 0xA4A60000\n\t.word 0xA4A30002\n\t.word 0xA4A60008\n\t.word 0xA4A3000A\n\t.word 0xA0A20018\n\t.word 0xA0A00019\n\t.word 0xA0A0001A\n\t.word 0xA0A0001B\n\t.word 0x0C0126DE\n\t.word 0xA2200018\n\t.word 0x3C108010\n\t.word 0x8E04A5E8\n\t.word 0x02402821\n\t.word 0x0C013561\n\t.word 0x24844484\n\t.word 0x02602021\n\t.word 0x0C0126DE\n\t.word 0x02202821\n\t.word 0x8E04A5E8\n\t.word 0x02602821\n\t.word 0x0C013561\n\t.word 0x24840014\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

void func_801A7D04(void) {
    extern u16 *D_801D2A28;
    u16 **pp = &D_801D2A28;
    s32 v;
    s16 a;
    s32 b;

    (*pp)[1] = 0xA0;
    (*pp)[4] = ((*pp)[4] + 0x80) & 0xFFF;
    (*pp)[2] = 0x78;
    v = rsin((s16)(*pp)[4]);
    (*pp)[1] = (*pp)[1] + (v * (s16)(*pp)[3]) / 4096;
    v = rcos((s16)(*pp)[4]);
    (*pp)[2] = (*pp)[2] + (v * (s16)(*pp)[3]) / 4096;
    (*pp)[6] = ((*pp)[6] + 0x26) & 0xFFF;
    a = rsin((s16)(*pp)[6]);
    (*pp)[5] = a;
    b = a;
    if (b < 0) {
        b += 3;
    }
    (*pp)[5] = b >> 2;
}

__asm__(".globl func_801A7DF8\nfunc_801A7DF8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E042A28\n\t.word 0xAFBF0014\n\t.word 0x0C068743\n\t.word 0x24050010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042003F\n\t.word 0x8E032A28\n\t.word 0x24420020\n\t.word 0x0C011F3D\n\t.word 0xA4620006\n\t.word 0x8E032A28\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA4620008\n\t.word 0x00004821\n\t.word 0x3C03801D\n\t.word 0x246B423C\n\t.word 0x01206821\n\t.word 0x8E032A28\n\t.word 0x30420FFF\n\t.word 0xA462000C\n\t.L801A7E5C:\n\t.word 0x00095140\n\t.word 0x00004021\n\t.word 0x00091540\n\t.word 0x00021403\n\t.word 0x284C0100\n\t.word 0x01A03021\n\t.L801A7E74:\n\t.word 0x00CB1021\n\t.word 0xA04A0004\n\t.word 0x00CB2821\n\t.word 0x90A20004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA0A20006\n\t.word 0x304200FF\n\t.word 0x14400003\n\t.word 0x00083940\n\t.word 0x240200FF\n\t.word 0xA0A20006\n\t.L801A7EA4:\n\t.word 0x24C6000C\n\t.word 0x25080001\n\t.word 0x90A30004\n\t.word 0x90A40006\n\t.word 0x24E20020\n\t.word 0xA0A2000B\n\t.word 0xA0A20009\n\t.word 0x29020008\n\t.word 0xA0A70007\n\t.word 0xA0A70005\n\t.word 0xA0A30008\n\t.word 0x1440FFE8\n\t.word 0xA0A4000A\n\t.word 0x25290001\n\t.word 0x2922000B\n\t.word 0x1440FFDE\n\t.word 0x25AD0060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A7EFC\nfunc_801A7EFC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30044\n\t.word 0x00809821\n\t.word 0xAFBF0048\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x96680000\n\t.word 0x00000000\n\t.word 0x2502FF70\n\t.word 0x00401821\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x04410002\n\t.word 0x00A09021\n\t.word 0x00021823\n\t.L801A7F3C:\n\t.word 0x3C0238E3\n\t.word 0x34428E39\n\t.word 0x00031C00\n\t.word 0x00031903\n\t.word 0x00620018\n\t.word 0x96440000\n\t.word 0x00031FC3\n\t.word 0x24071000\n\t.word 0x2484FFA0\n\t.word 0x00802821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00004810\n\t.word 0x00091143\n\t.word 0x00431023\n\t.word 0x04810002\n\t.word 0x00E23023\n\t.word 0x00042823\n\t.L801A7F84:\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00051C00\n\t.word 0x00031903\n\t.word 0x00620018\n\t.word 0x00031FC3\n\t.word 0x00004810\n\t.word 0x00091103\n\t.word 0x00431023\n\t.word 0x00E21023\n\t.word 0x00402821\n\t.word 0x00061C00\n\t.word 0x00021400\n\t.word 0x0062182A\n\t.word 0x10600002\n\t.word 0x3C11801D\n\t.word 0x00C02821\n\t.L801A7FC8:\n\t.word 0x8E242A28\n\t.word 0x00051400\n\t.word 0x84830000\n\t.word 0x00021403\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A7FEC:\n\t.word 0x8483000A\n\t.word 0x00021100\n\t.word 0x00021403\n\t.word 0x00620018\n\t.word 0x00008012\n\t.word 0x06010002\n\t.word 0x00000000\n\t.word 0x26100FFF\n\t.L801A800C:\n\t.word 0x00108303\n\t.word 0x94820002\n\t.word 0x32100FFF\n\t.word 0x01021023\n\t.word 0xA7A20030\n\t.word 0x96420000\n\t.word 0x94830004\n\t.word 0x27A40010\n\t.word 0xA7A00034\n\t.word 0x00431023\n\t.word 0x0C0682EF\n\t.word 0xA7A20032\n\t.word 0x27A40010\n\t.word 0x0C0683C4\n\t.word 0x02002821\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8E232A28\n\t.word 0x97A20030\n\t.word 0x94630002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8E232A28\n\t.word 0x97A20032\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

__asm__(".globl func_801A80F4\nfunc_801A80F4:\n\t.word 0x00005821\n\t.word 0x00004021\n\t.word 0x3C02801D\n\t.word 0x244E423C\n\t.word 0x3C02801D\n\t.word 0x244D41EC\n\t.word 0x00042040\n\t.word 0x01005021\n\t.L801A8114:\n\t.word 0x00004821\n\t.word 0x00002821\n\t.word 0x3C03801D\n\t.word 0x2463420C\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x00826021\n\t.word 0x01A03821\n\t.word 0x01C03021\n\t.L801A8138:\n\t.word 0x15000003\n\t.word 0x01461821\n\t.word 0x0806A05B\n\t.word 0xA4600000\n\t.L801A8148:\n\t.word 0x2402000A\n\t.word 0x15020003\n\t.word 0x00871021\n\t.word 0x0806A05A\n\t.word 0x24020140\n\t.L801A815C:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x004B1021\n\t.L801A8168:\n\t.word 0xA4620000\n\t.L801A816C:\n\t.word 0x14A00003\n\t.word 0x24020007\n\t.word 0x0806A065\n\t.word 0xA4600002\n\t.L801A817C:\n\t.word 0x10A20004\n\t.word 0x240200F0\n\t.word 0x95820000\n\t.word 0x00000000\n\t.word 0x00491021\n\t.L801A8190:\n\t.word 0xA4620002\n\t.L801A8194:\n\t.word 0x25290020\n\t.word 0x24E70004\n\t.word 0x24A50001\n\t.word 0x28A20008\n\t.word 0x1440FFE4\n\t.word 0x24C6000C\n\t.word 0x256B0020\n\t.word 0x25080001\n\t.word 0x2902000B\n\t.word 0x1440FFD6\n\t.word 0x254A0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A81C8\nfunc_801A81C8:\n\t.word 0x27BDFF80\n\t.word 0x3C028010\n\t.word 0x27A90018\n\t.word 0xAFB30064\n\t.word 0x8C53A5F0\n\t.word 0x3C028010\n\t.word 0x8C43A5E8\n\t.word 0x24020009\n\t.word 0xAFBF007C\n\t.word 0xAFBE0078\n\t.word 0xAFB70074\n\t.word 0xAFB60070\n\t.word 0xAFB5006C\n\t.word 0xAFB40068\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0xA1220003\n\t.word 0x2402002D\n\t.word 0x00052880\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0xA1220007\n\t.word 0x24020001\n\t.word 0x14C20003\n\t.word 0x0065A021\n\t.word 0x2402002F\n\t.word 0xA1220007\n\t.L801A8238:\n\t.word 0x240B0119\n\t.word 0xA7AB0040\n\t.word 0x0000F021\n\t.word 0x3C02801D\n\t.word 0x244A423C\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x03C0B821\n\t.L801A8258:\n\t.word 0x24020008\n\t.word 0x17C20003\n\t.word 0x0000B021\n\t.word 0x240B011D\n\t.word 0xA7AB0040\n\t.L801A826C:\n\t.word 0xAFB70044\n\t.word 0x3C08FF00\n\t.word 0x02E08821\n\t.word 0x0140A821\n\t.word 0x26700028\n\t.L801A8280:\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAE620000\n\t.word 0x91220007\n\t.word 0x00000000\n\t.word 0xA202FFDF\n\t.word 0x8FAB0044\n\t.word 0x00002021\n\t.word 0x01751821\n\t.word 0x94620004\n\t.word 0x24050001\n\t.word 0xA602FFE4\n\t.word 0x94620006\n\t.word 0x00803021\n\t.word 0xA602FFEC\n\t.word 0x94620008\n\t.word 0x00803821\n\t.word 0xA602FFF4\n\t.word 0x9462000A\n\t.word 0x3C0B801D\n\t.word 0xA602FFFC\n\t.word 0x022A1021\n\t.word 0x8C420000\n\t.word 0x256B42A8\n\t.word 0xAE02FFE0\n\t.word 0x01511021\n\t.word 0x8C420060\n\t.word 0x26B5000C\n\t.word 0xAE02FFE8\n\t.word 0x01511021\n\t.word 0x8C42000C\n\t.word 0x022B1821\n\t.word 0xAE02FFF0\n\t.word 0x8C620000\n\t.word 0x97AB0040\n\t.word 0x2631000C\n\t.word 0xA60BFFEE\n\t.word 0xAE02FFF8\n\t.word 0xAFA80048\n\t.word 0xAFA9004C\n\t.word 0x0C013549\n\t.word 0xAFAA0050\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x26D60001\n\t.word 0x8E020000\n\t.word 0x8FA80048\n\t.word 0x8E830000\n\t.word 0x00481024\n\t.word 0x00721824\n\t.word 0x00431025\n\t.word 0xAE020000\n\t.word 0x02121024\n\t.word 0x8E830000\n\t.word 0x26100034\n\t.word 0x00681824\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x8E620000\n\t.word 0x00721824\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0x02721824\n\t.word 0xAE620000\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0xAE820000\n\t.word 0x2AC20007\n\t.word 0x8FA9004C\n\t.word 0x8FAA0050\n\t.word 0x1440FFB3\n\t.word 0x26730034\n\t.word 0x27DE0001\n\t.word 0x2BC2000A\n\t.word 0x1440FFA5\n\t.word 0x26F70060\n\t.word 0x3C028010\n\t.word 0xAC53A5F0\n\t.word 0x8FBF007C\n\t.word 0x8FBE0078\n\t.word 0x8FB70074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

__asm__(".globl func_801A8404\nfunc_801A8404:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C011F3D\n\t.word 0xAFB00018\n\t.word 0x0000A821\n\t.word 0x304200FF\n\t.word 0x96C30058\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C30058\n\t.word 0x304200FF\n\t.word 0x96C3005A\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C3005A\n\t.word 0x304200FF\n\t.word 0x96C3005C\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C3005C\n\t.word 0x304200FF\n\t.word 0x96C30068\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C30068\n\t.word 0x304200FF\n\t.word 0x96C3006A\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C3006A\n\t.word 0x3C03801D\n\t.word 0x247741EC\n\t.word 0x02C09821\n\t.word 0x304200FF\n\t.word 0x96C3006C\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0xA6C3006C\n\t.L801A84E8:\n\t.word 0x00008021\n\t.word 0x02E09021\n\t.word 0x96710058\n\t.word 0x96740060\n\t.L801A84F8:\n\t.word 0x00112400\n\t.word 0x0C00FB59\n\t.word 0x00042403\n\t.word 0x3C03801D\n\t.word 0x8C632A28\n\t.word 0x00000000\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610004\n\t.word 0x02B22021\n\t.word 0x3C02001F\n\t.word 0x3442FFFF\n\t.word 0x00621821\n\t.L801A8534:\n\t.word 0x00031543\n\t.word 0xA4820000\n\t.word 0x02341021\n\t.word 0x30510FFF\n\t.word 0x26100001\n\t.word 0x2A020008\n\t.word 0x1440FFEA\n\t.word 0x26520004\n\t.word 0x26730002\n\t.word 0x26C20004\n\t.word 0x0262102A\n\t.word 0x1440FFE1\n\t.word 0x26B50002\n\t.word 0x3C02801D\n\t.word 0x2457420C\n\t.word 0x0000A021\n\t.word 0x02C09821\n\t.L801A8578:\n\t.word 0x00008021\n\t.word 0x02E09021\n\t.word 0x96710068\n\t.word 0x96750070\n\t.L801A8588:\n\t.word 0x00112400\n\t.word 0x0C00FB59\n\t.word 0x00042403\n\t.word 0x3C03801D\n\t.word 0x8C632A28\n\t.word 0x00000000\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610004\n\t.word 0x02922021\n\t.word 0x3C02001F\n\t.word 0x3442FFFF\n\t.word 0x00621821\n\t.L801A85C4:\n\t.word 0x00031543\n\t.word 0xA4820000\n\t.word 0x02351021\n\t.word 0x30510FFF\n\t.word 0x26100001\n\t.word 0x2A02000B\n\t.word 0x1440FFEA\n\t.word 0x26520004\n\t.word 0x26730002\n\t.word 0x26C20004\n\t.word 0x0262102A\n\t.word 0x1440FFE1\n\t.word 0x26940002\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

s32 func_801A80F4(s32);                                 /* extern */
s32 func_801A81C8(s32, s32, s32);                         /* extern */
s32 func_801A8404();                                  /* extern */

void func_801A8628(s32 arg0, s32 arg1) {
    func_801A8404();
    func_801A80F4(1);
    func_801A81C8(arg0, arg1, 1);
    func_801A80F4(0);
    func_801A81C8(arg0, arg1, 0);
}

__asm__(".globl func_801A868C\nfunc_801A868C:\n\t.word 0x27BDFFC8\n\t.word 0x3C038010\n\t.word 0x8C63A5E8\n\t.word 0x3C028010\n\t.word 0xAFB20018\n\t.word 0x8C52A5F0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB7002C\n\t.word 0x24170003\n\t.word 0xAFB60028\n\t.word 0x24160040\n\t.word 0xAFB50024\n\t.word 0x241500FF\n\t.word 0xAFB40020\n\t.word 0x241400F0\n\t.word 0xAFBF0030\n\t.word 0xAFB3001C\n\t.word 0xAFB00010\n\t.word 0x2473001C\n\t.word 0x2650000E\n\t.L801A86E0:\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0xA217FFF5\n\t.word 0xA216FFF9\n\t.word 0xA215FFF6\n\t.word 0xA200FFF7\n\t.word 0xA200FFF8\n\t.word 0xA611FFFA\n\t.word 0xA600FFFC\n\t.word 0xA611FFFE\n\t.word 0x0C013561\n\t.word 0xA6140000\n\t.word 0x26100010\n\t.word 0x26310010\n\t.word 0x2A220140\n\t.word 0x1440FFF0\n\t.word 0x26520010\n\t.word 0x00008821\n\t.word 0x24170003\n\t.word 0x24160040\n\t.word 0x241500FF\n\t.word 0x24140140\n\t.word 0x2650000E\n\t.L801A873C:\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0xA217FFF5\n\t.word 0xA216FFF9\n\t.word 0xA215FFF6\n\t.word 0xA200FFF7\n\t.word 0xA200FFF8\n\t.word 0xA600FFFA\n\t.word 0xA611FFFC\n\t.word 0xA614FFFE\n\t.word 0x0C013561\n\t.word 0xA6110000\n\t.word 0x26100010\n\t.word 0x26310010\n\t.word 0x2A2200F0\n\t.word 0x1440FFF0\n\t.word 0x26520010\n\t.word 0x3C028010\n\t.word 0xAC52A5F0\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C */

__asm__(".globl func_801A87B8\nfunc_801A87B8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420020\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C069F7E\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A87F4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A8808\nfunc_801A8808:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24020400\n\t.word 0xAFBF0014\n\t.word 0xA602005A\n\t.word 0x24020800\n\t.word 0xA602005C\n\t.word 0x24020200\n\t.word 0xA6020064\n\t.word 0xA6020062\n\t.word 0xA6020060\n\t.word 0xA6020074\n\t.word 0xA6020072\n\t.word 0xA6020070\n\t.word 0x24020080\n\t.word 0x24050005\n\t.word 0xA6000058\n\t.word 0xA202007C\n\t.word 0xA202007D\n\t.word 0x0C06A18A\n\t.word 0xA202007E\n\t.word 0x0C069ED4\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A888C\nfunc_801A888C:\n\t.word 0x3C02801D\n\t.word 0x8C432A28\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400006\n\t.word 0x24021000\n\t.word 0xA4620000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A88D4:\n\t.word 0x0C06A18A\n\t.word 0x24050005\n\t.word 0x0C069ED4\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A88F4\nfunc_801A88F4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x28420039\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A8920:\n\t.word 0x0C06A18A\n\t.word 0x24050005\n\t.word 0x0C069ED4\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

typedef struct { u8 pad[0x29]; u8 unk29; } Arg;
extern u16*D_801D2A28;
extern void func_801A7B50(void);

void func_801A8940(Arg *arg0) {
    u16 *p = D_801D2A28;
    u16 v = *p - 0x80;
    *p = v;
    if ((s32)(v << 16) <= 0) {
        *p = 0;
        arg0->unk29 = arg0->unk29 + 1;
    }
    func_801A8628((s32)arg0, 5);
    func_801A7B50();
}


typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801A89A0(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A89BC(void) {
}

__asm__(".section .rodata\n\tD_801A9724:\n\t.word func_801A87B8\n\t.word func_801A8808\n\t.word func_801A888C\n\t.word func_801A88F4\n\t.word func_801A8940\n\t.word func_801A89A0\n\t.word func_801A89BC\n\t.section .text\n");

typedef void (*A89C4Handler)(u8 *);
typedef struct { A89C4Handler f0, f1, f2, f3, f4, f5, f6; } Handlers7;
extern Handlers7 D_801A9724;

s32 func_801A89C4(u8 *arg0) {
    Handlers7 t = D_801A9724;

    ((A89C4Handler *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A8A88\nfunc_801A8A88:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9202002D\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C011F3D\n\t.word 0x00628821\n\t.word 0x30430001\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620004\n\t.word 0x24020005\n\t.word 0x0806A2BB\n\t.word 0x00000000\n\t.L801A8AE4:\n\t.word 0x24020004\n\t.L801A8AE8:\n\t.word 0xA6020078\n\t.L801A8AEC:\n\t.word 0x86050078\n\t.word 0x0C030AF4\n\t.word 0x02202021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A8B10\nfunc_801A8B10:\n\t.word 0x27BDFFE8\n\t.word 0x24020006\n\t.word 0xAFBF0010\n\t.word 0xA4820078\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x9083002D\n\t.word 0x24050006\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C030AF4\n\t.word 0x00822021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

extern u8 *D_801A97AC;
extern void func_801A8A88(void);
void func_801A8B5C(u8 *arg0) {
    if (*(s16 *)(D_801A97AC + 0x46) >= 0x1C) {
        func_801A8A88();
        arg0[0x29]++;
    }
}
; /* 0x54 */

__asm__(".globl func_801A8BB0\nfunc_801A8BB0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9203002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420074\n\t.word 0x86030078\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x0C06A2C4\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A8C18:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern u8 *D_801A97AC;
void func_801A8C2C(u8 *arg0) {
    if (*(s16 *)((u8 *)((u8 *)D_801A97AC) + 0x46) >= 0x37) {
        arg0[0x29]++;
    }
}

extern u8 *D_801A97AC;
void func_801A8C64(u8 *arg0) {
    if (*(s16 *)((u8 *)((u8 *)D_801A97AC) + 0x46) >= 0x4B) {
        arg0[0x29]++;
    }
}

void func_801A8C9C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    if (entity->unk078 != *(u8 *)slot->unk074) {
        func_800BFE1C(&entity->animSet->anims[entity->unk02A].parts[entity->unk02B]);
        entity->flags |= EFFECT_FLAG_STOP;
        entity->pc++;
    }
}

void func_801A8D50(void) {
}

__asm__(".section .rodata\n\tD_801A9740:\n\t.word func_801A8B5C\n\t.word func_801A8BB0\n\t.word func_801A8C2C\n\t.word func_801A8C64\n\t.word func_801A8C9C\n\t.word func_801A8D50\n\t.section .text\n");

typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2, f3, f4, f5; } Handlers6;
extern Handlers6 D_801A9740;

s32 func_801A8D58(u8 *arg0) {
    Handlers6 t = D_801A9740;

    ((Handler *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

extern s32 func_801A0228(s32);
extern u8 *D_801A97AC;

void func_801A8E10(EffectEntity *arg0) {
    if (func_801A0228(1) != 0) {
        arg0->pc++;
    }
}

void func_801A8E54(s32 a) {
    if (func_801A02F0(0x1)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A8E98(u8 *arg0) {
    extern u8 *D_801A97AC;
    extern u8 D_801A97B0[];
    extern void func_800C4764();

    if (*(s16 *)(D_801A97AC + 0x46) >= 0xE) {
        func_800C4764(D_801A97B0, 0, 0x80);
        arg0[0x29]++;
    }
}


extern u8 *D_801A97AC;

void func_801A8EF8(void *arg0) {
    *(s16 *)((s8 *)D_801A97AC + 0x48) = 1;
    *(u16 *)((s8 *)arg0 + 0x26) |= 1;
    *(u8 *)((s8 *)arg0 + 0x29) += 1;
}

void func_801A8F24(void) {
}

__asm__(".section .rodata\n\tD_801A9758:\n\t.word func_801A8E10\n\t.word func_801A8E54\n\t.word func_801A8E98\n\t.word func_801A8EF8\n\t.word func_801A8F24\n\t.section .text\n");

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} HandlerTable049;

extern HandlerTable049 D_801A9758;
void func_801A026C(EffectEntity *entity);

s32 func_801A8F2C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable049 handlers = D_801A9758;

    func_801A026C(entity);
    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A11D4(arg0);
        return 2;
    }
    return 0;
}

void func_801A8FE4(void) {
}

__asm__(".globl func_801A8FEC\nfunc_801A8FEC:\n\t.word 0x3C02801B\n\t.word 0x8C4297AC\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x84500040\n\t.word 0x24020001\n\t.word 0x1602004A\n\t.word 0x00809021\n\t.word 0x3C04801D\n\t.word 0x24843ACC\n\t.word 0x3C05801B\n\t.word 0x24A589C4\n\t.word 0x24060080\n\t.word 0x0C06847F\n\t.word 0x02403821\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A57828\n\t.word 0x3C06801D\n\t.word 0x24C6465C\n\t.word 0x240702D4\n\t.word 0xAFA00010\n\t.word 0x0C069CF9\n\t.word 0xAFA00014\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A579D4\n\t.word 0x3C06801D\n\t.word 0x24C6792C\n\t.word 0x240702C8\n\t.word 0x24030003\n\t.word 0xA043002C\n\t.word 0xAFB00010\n\t.word 0x0C069CF9\n\t.word 0xAFA00014\n\t.word 0x24030004\n\t.word 0xA043002C\n\t.word 0x9243002A\n\t.word 0x8E44000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400022\n\t.word 0x00008021\n\t.word 0x02008821\n\t.L801A90BC:\n\t.word 0x3C04801D\n\t.word 0x24843ACC\n\t.word 0x3C05801B\n\t.word 0x24A58D58\n\t.word 0x24060080\n\t.word 0x0C06847F\n\t.word 0x02403821\n\t.word 0x9244002A\n\t.word 0x8E45000C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x8CA40004\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00000000\n\t.word 0x02231821\n\t.word 0x90630000\n\t.word 0xA050002B\n\t.word 0xA043002D\n\t.word 0x9244002A\n\t.word 0x8E43000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFE1\n\t.word 0x26310018\n\t.L801A913C:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern void func_801A7A74(u8*);
extern void func_801A11FC(u8*, void*, s32, u8*);
extern u8 D_801D2DFC;
void func_801A9158(u8 *arg0) {
    func_801A7A74(arg0);
    func_801A11FC(&D_801D2DFC, func_801A8F2C, 0x48, arg0);
    arg0[0x29]++;
}
; /* 0x54 */

extern u8 *D_801A97AC;
void func_801A91AC(u8 *arg0) {
    if (*(s16 *)((u8 *)((u8 *)D_801A97AC) + 0x48) == 1) {
        arg0[0x29]++;
    }
}
void func_801A91E0(u8 *arg0) {
    if ((*(u8 *)((u8 *)arg0 + 0x28) == 0) || (*(s16 *)((u8 *)D_801A97AC + 0x4C) == 1)) {
        arg0[0x29]++;
    }
}

void func_801A9220(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801A9248(void) {
}

__asm__(".section .rodata\n\tD_801A976C:\n\t.word func_801A9158\n\t.word func_801A91AC\n\t.word func_801A91E0\n\t.word func_801A9220\n\t.word func_801A9248\n\t.section .text\n");
typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801A976C;
extern void func_801A1718(u8 *);

s32 func_801A9250(u8 *arg0) {
    OpTable5 t = D_801A976C;

    func_801A1388((EffectEntity *)arg0);
    func_801A1718(arg0);
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A9324(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A9310(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
void func_801A9338(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A9324(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x28];
    u8 unk28;
    u8 unk29;
} UnkStruct28c;

void func_801A9338(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A9360(u8 *arg0) {
    extern u8 D_801D32FC;

    arg0[0x63] = 1;
    func_801A11FC(&D_801D32FC, func_801A9250, 0x58, arg0);
    arg0[0x29]++;
}
; /* 0x58 */

__asm__(".globl func_801A93B8\nfunc_801A93B8:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806A504\n\t.word 0xA0830029\n\t.L801A9400:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A9410:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A9418(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A942C(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A9454(s32 a) {
    extern u8 D_801A9A00[];
    func_800B2FF8(D_801A9A00, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

    u8 pad[0x29];
    u8 pad2[0x38];
    u8 unk62;
} UnkStruct62;
void func_801A9498(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A94C0(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A94DC(void) {
}

__asm__(".section .rodata\n\tD_801A9780:\n\t.word func_801A9310\n\t.word func_801A9324\n\t.word func_801A9338\n\t.word func_801A9360\n\t.word func_801A93B8\n\t.word func_801A9418\n\t.word func_801A942C\n\t.word func_801A9454\n\t.word func_801A9498\n\t.word func_801A94C0\n\t.word func_801A94DC\n\t.section .text\n\t.globl func_801A94E4\n\tfunc_801A94E4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x24469780\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A9504:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801D\n\t.word 0xAC442CB0\n\t.word 0x9602005C\n\t.word 0x3C03801D\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC642CAC\n\t.word 0x3C02801D\n\t.word 0x8C4330AC\n\t.word 0x3C02801D\n\t.word 0xAC4330A4\n\t.word 0x3C02801D\n\t.word 0x8C4330B4\n\t.word 0x0806A57C\n\t.word 0x3C02801D\n\t.L801A95D4:\n\t.word 0x3C02801D\n\t.word 0x8C4330B0\n\t.word 0x3C02801D\n\t.word 0xAC4330A4\n\t.word 0x3C02801D\n\t.word 0x8C4330B8\n\t.word 0x3C02801D\n\t.L801A95F0:\n\t.word 0xAC4330A8\n\t.word 0x0C068553\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x248432FC\n\t.word 0x0C02CADA\n\t.word 0xA600005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24842DFC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24843ACC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x248441AC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484308C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068475\n\t.word 0x02002021\n\t.word 0x0806A5B8\n\t.word 0x24020002\n\t.L801A96DC:\n\t.word 0x00001021\n\t.L801A96E0:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 + table */
