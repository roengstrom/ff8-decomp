/**
 * @file effect_080.c
 * @brief Ultimecia Junctioning to Griever
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "effect/lib/emit_rotquad.h"
extern s32 D_801DB378;
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x2451B468\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A5B398\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801E\n\t.word 0xAC40A758\n\t.word 0x3C02801E\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40A75C\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A52DA4\n\t.word 0x24060064\n\t.word 0x0C0684E5\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x24843824\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x24843ABC\n\t.L801A013C:\n\t.word 0x3C04801E\n\t.word 0x2484B5D8\n\t.word 0x3C05801E\n\t.word 0x24A5B478\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801E\n\t.word 0x3C02801B\n\t.word 0x24423ABC\n\t.word 0x3C03801E\n\t.word 0x34098000\n\t.word 0xAD02A768\n\t.word 0xAC62B380\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAC62B388\n\t.word 0x3C03801E\n\t.word 0xAD02A768\n\t.word 0xAC62B384\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAD02A768\n\t.word 0x0C02CA80\n\t.word 0xAC62B38C\n\t.word 0x3C04801E\n\t.word 0x2484A8B8\n\t.word 0x3C05801E\n\t.word 0x24A5A7D8\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801E\n\t.word 0x2484B368\n\t.word 0x3C05801E\n\t.word 0x24A5AB78\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801E\n\t.word 0x2484EC28\n\t.word 0x3C05801E\n\t.word 0x24A5E628\n\t.word 0x24060180\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x3C04801E\n\t.word 0x2484E1F8\n\t.word 0x3C05801E\n\t.word 0x24A5C2B8\n\t.word 0x240600A0\n\t.word 0x0C02CA80\n\t.word 0x24070032\n\t.word 0x3C04801E\n\t.word 0x2484E4C8\n\t.word 0x3C05801E\n\t.word 0x24A5E208\n\t.word 0x24060058\n\t.word 0x0C02CA80\n\t.word 0x24070008\n\t.word 0x3C04801E\n\t.word 0x2484AB48\n\t.word 0x3C05801E\n\t.word 0x24A5A8C8\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801E\n\t.word 0x2484E618\n\t.word 0x3C05801E\n\t.word 0x24A5E4D8\n\t.word 0x24060140\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x27C */

__asm__(".globl func_801A027C\nfunc_801A027C:\n\t.word 0x00A04821\n\t.word 0x9083002C\n\t.word 0x00C04021\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0x28C60078\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x14C00002\n\t.word 0x00433821\n\t.word 0x24080077\n\t.L801A02BC:\n\t.word 0x88E2001F\n\t.word 0x98E2001C\n\t.word 0x88E30023\n\t.word 0x98E30020\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.word 0x00081C00\n\t.word 0x3C02801D\n\t.word 0x244254DC\n\t.word 0x00031BC3\n\t.word 0x00621821\n\t.word 0x95220002\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x03E00008\n\t.word 0xA5220002"); /* 0x8C */


s16 func_801A0308(s16 a) {
    extern u16 D_801D54DC[];
    if (a >= 0x78) a = 0x77;
    return -D_801D54DC[a];
}

s32 func_801A0350(s32 a) {
    extern u8 *D_801B3164;
    s32 r = 0;
    if (*(s16 *)(D_801B3164 + 0x44) == *(s16 *)(D_801B3164 + 0x40)) {
        if (*(s16 *)(D_801B3164 + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801B3164 + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_801A0394\nfunc_801A0394:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E053164\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C06C9FC\n\t.word 0xA4A00046\n\t.L801A03D8:\n\t.word 0x8E043164\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C06C9FA\n\t.word 0x02202021\n\t.L801A0400:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern void *D_801B3164;

s32 func_801A0418(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801B3164) + (0x40))) < arg0) ^ 1;
}

extern void *D_801B3164;

s32 func_801A0438(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801B3164) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0458(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A048C(void) {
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
void func_801A048C(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}

void func_801A04CC(void) {
    extern void *D_801B3164;


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_801B3164);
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


void func_801A052C(void) {
    u16 *p = (u16 *)D_800EF2D0;
    s32 i = 0;
    u8 *q = D_801B3164;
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

__asm__(".globl func_801A0588\nfunc_801A0588:\n\t.word 0x24050003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C633164\n\t.word 0x244401D4\n\t.word 0x2463000C\n\t.L801A05A4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.L801A05D4:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF0\n\t.word 0x24630004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A05F0\nfunc_801A05F0:\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C633164\n\t.word 0x244401D4\n\t.word 0x2465000C\n\t.L801A060C:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4830000\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L801A0638:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF1\n\t.word 0x24A50004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A0654(void) {

    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = ((u8 *)D_800EF2D0);
    q = ((u8 *)D_801B3164);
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

void func_801A06B4(void) {
    s32 i = 0;
    u16 *p = (u16 *)D_800EF2D0;
    u8 *q = D_801B3164;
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

__asm__(".globl func_801A0710\nfunc_801A0710:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C463164\n\t.L801A072C:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A0764:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A0780\nfunc_801A0780:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C473164\n\t.L801A079C:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A07D0:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A07EC\nfunc_801A07EC:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C463164\n\t.L801A0808:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A0840:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A085C\nfunc_801A085C:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C473164\n\t.L801A0878:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A08AC:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20003\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A08C8\nfunc_801A08C8:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801E\n\t.word 0xA2025058\n\t.word 0x0C0083E1\n\t.word 0x26105058\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801E\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC62506C\n\t.word 0x3C03801E\n\t.word 0x24020014\n\t.word 0xAC625070\n\t.word 0x3C03801E\n\t.word 0x24020003\n\t.word 0xAC625074\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 D_801E5058[];
extern s32 D_801E506C;
extern s32 D_801E5070;
extern s32 D_801E5074;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);

void func_801A0A18(u32 arg0) {
    u32 *ot = (u32 *)((u8 *)D_800FA5E8 + 0x14);
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801E5058[arg0 & 0xF];
        arg0 >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = (s32)func_8002C56C(ot, (void *)D_800FA5F0, D_801E506C, D_801E5070, text, D_801E5074);
    D_801E506C += 0x48;
}

void func_801A0AC4(void) {
    D_801E506C = 0xA;
    D_801E5070 += 0xA;
}

void func_801A0AE4(void) {
}

void func_801A0AEC(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801DB378;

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
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0x7F;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801DB378 = (s32)poly;
}

void func_801A0BE8(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801DB378;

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
    D_801DB378 = (s32)poly;
}

void func_801A0CE4(u16 *arg0) {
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

void func_801A0D1C(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = ONE;
    rot->m.m[0][1] = 0;
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[2][2] = rot->cos;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0EAC(MATRIX *m, s32 angle) {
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

void func_801A1038(MATRIX *m, s32 angle) {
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
}

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A11C4(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

__asm__(".globl func_801A11F4\nfunc_801A11F4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x24040020\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA020009\n\t.word 0xBA020006\n\t.word 0xAA03000D\n\t.word 0xBA03000A\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x96220002\n\t.word 0x2603000C\n\t.word 0xA4620002\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA4620004\n\t.word 0x26020006\n\t.word 0x844C0000\n\t.word 0x844D0002\n\t.word 0x48CC0000\n\t.word 0x844E0004\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x846C0000\n\t.word 0x846D0002\n\t.word 0x846E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B78000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x02002021\n\t.word 0x0C00FC43\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C0103E9\n\t.word 0x02602821\n\t.word 0x0C02CDAE\n\t.word 0x24040020\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A1300\nfunc_801A1300:\n\t.word 0x27BDFFD8\n\t.word 0x24021000\n\t.word 0xAFBF0020\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0xA7A00014\n\t.word 0x94C20000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20018\n\t.word 0x94C20002\n\t.word 0x94A30002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2001A\n\t.word 0x94A30004\n\t.word 0x27A50018\n\t.word 0x94C20004\n\t.word 0x27A60010\n\t.word 0x00431023\n\t.word 0x0C06847D\n\t.word 0xA7A2001C\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A136C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A1394\nfunc_801A1394:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x08068542\n\t.word 0x00001021\n\t.L801A13C4:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A13D0:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A13DC:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A13F0:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x08068541\n\t.word 0xACE70010\n\t.L801A1408:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068509\n\t.word 0xACE70014\n\t.L801A1420:\n\t.word 0xACE20014\n\t.L801A1424:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A1504:\n\t.word 0x00E01021\n\t.L801A1508:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A1520(EffectEntity *entity) {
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

void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
void func_801A1654(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x40, 8);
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

void func_801A1684(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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

void func_801A16B4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    memcpy(arg1, p + 0x40, 8);
}

void func_801A16E4(EffectEntity *entity) {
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

void func_801A1820(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1850(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1880(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A18B0\nfunc_801A18B0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A195C:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x0806867D\n\t.word 0xA6220018\n\t.L801A19D4:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A19F4:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x0806868E\n\t.word 0xA622001A\n\t.L801A1A18:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A1A38:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x0806869F\n\t.word 0xA622001C\n\t.L801A1A5C:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A1A7C:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A1A90:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1AFC(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A1B4C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    s16 d3 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);

    if (d1 > d2) {
        if (d1 > d3) {
            return d1 / 2;
        }
        return d3 / 2;
    }
    if (d2 > d3) {
        return d2 / 2;
    }
    return d3 / 2;
    return diff / 2;
}








    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A1BF0(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return diff / 2;
    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s32 func_801A1C20(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A1C78(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A1C9C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return slot->pos.vy + entity->unk014->boundsMax.vy;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A1CE4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A1D2C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1DE4(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1E38(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A1EA4(s32 *arg0, s32 arg1) {
void func_801A1EDC(SVECTOR *out) {
    s16 n = 0, maxZ = 0, minZ = 0, maxX = 0, minX = 0;
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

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
} func_801A200C_slot;

void func_801A200C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A200C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A200C_slot *)(base + 0x1D4);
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
void func_801A210C(SVECTOR *out) {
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

void func_801A2238(u8 *arg0) {
    extern s32 D_801DA758;
    s16 v;

    if (D_801DA758) return;
    v = *(s16 *)(arg0 + 0x38) - 1;
    *(s16 *)(arg0 + 0x38) = v;
    if ((s16)v > 0) return;
    *(s16 *)(arg0 + 0x38) = 0;
    arg0[0x29] = arg0[0x29] + 1;
}

__asm__(".globl func_801A2280\nfunc_801A2280:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x080688E9\n\t.word 0xA7C20026\n\t.L801A22F8:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801E\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C42A758\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x080688EA\n\t.word 0x24020001\n\t.L801A2368:\n\t.word 0x87C2003A\n\t.word 0x8C63A758\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A23A4:\n\t.word 0x24020001\n\t.L801A23A8:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A2508:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A253C(void) {
}

__asm__(".section .rodata\n\tD_801B300C:\n\t.word func_801A2238\n\t.word func_801A2280\n\t.word func_801A253C\n\t.section .text");

typedef void (*OpFn2544)(u8 *);
typedef struct { OpFn2544 f0, f1, f2; } OpTable2544;
extern OpTable2544 D_801B300C;
extern s32 D_801DA758;

s32 func_801A2544(u8 *arg0) {
    OpTable2544 t = D_801B300C;

    ((OpFn2544 *)&t)[arg0[0x29]](arg0);
    if (D_801DA758 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A136C(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A2608\nfunc_801A2608:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x080689CB\n\t.word 0xA7C20026\n\t.L801A2680:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801E\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C42A758\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x080689CC\n\t.word 0x24020001\n\t.L801A26F0:\n\t.word 0x87C2003A\n\t.word 0x8C63A758\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A272C:\n\t.word 0x24020001\n\t.L801A2730:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A2890:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A28C4(u8 *arg0) {
    u16 v;
    v = *(u16 *)(arg0 + 0x38) - 1;
    *(u16 *)(arg0 + 0x38) = v;
    if ((s16)v > 0) return;
    *(u16 *)(arg0 + 0x38) = 0;
    func_801A2608();
    arg0[0x29] = arg0[0x29] + 1;
}

s32 func_801A2608();                                  /* extern */

void func_801A291C(void) {
    func_801A2608();
}

void func_801A293C(void) {
}

__asm__(".section .rodata\n\t.globl D_801B3018\n\tD_801B3018:\n\t.word func_801A28C4\n\t.word func_801A291C\n\t.word func_801A293C\n\t.section .text\n");

typedef void (*OpFn3)(u8 *);
typedef struct { OpFn3 f0, f1, f2; } OpTable3;
extern OpTable3 D_801B3018;
extern s32 D_801DA758;

s32 func_801A2944(u8 *arg0) {
    OpTable3 t = D_801B3018;

    ((OpFn3 *)&t)[arg0[0x29]](arg0);
    if (D_801DA758 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A136C(arg0);
            return 2;
        }
    }
    return 0;
}

#define UVB_EMIT_TRI func_801A2A08
#define UVB_EMIT_QUAD func_801A2CF0
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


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

__asm__(".globl func_801A3030\nfunc_801A3030:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E43002C\n\t.word 0x00E0A021\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E480004\n\t.word 0x00404821\n\t.word 0x1940016D\n\t.word 0xAE49002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x2477000C\n\t.word 0x2691FFF4\n\t.L801A30A4:\n\t.word 0x96E4FFFC\n\t.word 0x96E3FFFE\n\t.word 0x96E20000\n\t.word 0x00042080\n\t.word 0x01042021\n\t.word 0x00031880\n\t.word 0x01031821\n\t.word 0x00021080\n\t.word 0x01021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA222000F\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L801A311C:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L801A3140:\n\t.word 0x8EE20004\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE20008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x96E20002\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x2642003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400127\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26420030\n\t.word 0xE8580000\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26840008\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400118\n\t.word 0x00000000\n\t.L801A31C4:\n\t.word 0x26830010\n\t.word 0x26820018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A31FC:\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3214:\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A322C:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A3244:\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A325C:\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A3278:\n\t.word 0x24020007\n\t.word 0x106200E8\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x106200E5\n\t.word 0x26420038\n\t.word 0xE8470000\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x26820004\n\t.word 0xC8460000\n\t.word 0x8E4B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A32C8:\n\t.word 0x8E430038\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE430038\n\t.word 0xAE400038\n\t.L801A32E4:\n\t.word 0x8E420038\n\t.word 0x8FAA0058\n\t.word 0x9643001A\n\t.word 0x96440018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009D\n\t.word 0x0162A821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x92230018\n\t.word 0x96420018\n\t.word 0x92240028\n\t.word 0x00622821\n\t.word 0x92230020\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220020\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068CE1\n\t.word 0xA2220028\n\t.L801A3378:\n\t.word 0xA2250018\n\t.word 0xA2230020\n\t.word 0xA2240028\n\t.L801A3384:\n\t.word 0x9642001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x02809821\n\t.word 0x92230019\n\t.word 0x92240029\n\t.word 0x00622821\n\t.word 0x92230021\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220021\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068D00\n\t.word 0xA2220029\n\t.L801A33F4:\n\t.word 0xA2250019\n\t.word 0xA2230021\n\t.word 0xA2240029\n\t.L801A3400:\n\t.word 0x26940020\n\t.word 0x02802821\n\t.word 0x2631002C\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2642001C\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x9244001E\n\t.word 0x9242001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86430022\n\t.word 0x86420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D1E\n\t.word 0xACA40004\n\t.L801A3474:\n\t.word 0xACA00004\n\t.L801A3478:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02802821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E620000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE620000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26420024\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x92440026\n\t.word 0x92420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8643002A\n\t.word 0x86420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D52\n\t.word 0xACA40004\n\t.L801A3544:\n\t.word 0xACA00004\n\t.L801A3548:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08068D88\n\t.word 0xAEA20000\n\t.L801A357C:\n\t.word 0x02809821\n\t.word 0x26940020\n\t.word 0x2631002C\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2694000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E630000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L801A3620:\n\t.word 0x26F70014\n\t.word 0x25290014\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE9A\n\t.word 0xAFAA001C\n\t.L801A3640:\n\t.word 0xAE49002C\n\t.word 0x02801021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64C */

__asm__(".globl func_801A367C\nfunc_801A367C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E63002C\n\t.word 0x00E0A021\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E680004\n\t.word 0x00404821\n\t.word 0x19400195\n\t.word 0xAE69002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x2477000E\n\t.word 0x2691FFF4\n\t.L801A36F0:\n\t.word 0x96E4FFFA\n\t.word 0x96E3FFFC\n\t.word 0x96E2FFFE\n\t.word 0x00042080\n\t.word 0x01042021\n\t.word 0x00031880\n\t.word 0x01031821\n\t.word 0x00021080\n\t.word 0x01021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA222000F\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L801A3768:\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L801A378C:\n\t.word 0x8EE20002\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE20006\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8EE2000A\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x00021402\n\t.word 0xAE220030\n\t.word 0x2662003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440014D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26620030\n\t.word 0xE8580000\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26840008\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040013E\n\t.word 0x00000000\n\t.L801A3818:\n\t.word 0x26830010\n\t.word 0x26820018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3868:\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3880:\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A3898:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A38B0:\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A38C8:\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x26820020\n\t.word 0x34A50040\n\t.L801A38E0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A3908:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A3924:\n\t.word 0x2402000F\n\t.word 0x106200F8\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x106200F5\n\t.word 0x26620038\n\t.word 0xE8470000\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x26820004\n\t.word 0xC8460000\n\t.word 0x8E6B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A3974:\n\t.word 0x8E630038\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE630038\n\t.word 0xAE600038\n\t.L801A3990:\n\t.word 0x8E620038\n\t.word 0x8FAA0058\n\t.word 0x9663001A\n\t.word 0x96640018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AD\n\t.word 0x0162A821\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x92240018\n\t.word 0x96620018\n\t.word 0x92230020\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230028\n\t.word 0x92240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220020\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220028\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068E94\n\t.word 0xA2220030\n\t.L801A3A40:\n\t.word 0xA2250018\n\t.word 0xA2260020\n\t.word 0xA2230028\n\t.word 0xA2240030\n\t.L801A3A50:\n\t.word 0x9662001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x02809021\n\t.word 0x92240019\n\t.word 0x92230021\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230029\n\t.word 0x92240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220021\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220029\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068EBB\n\t.word 0xA2220031\n\t.L801A3ADC:\n\t.word 0xA2250019\n\t.word 0xA2260021\n\t.word 0xA2230029\n\t.word 0xA2240031\n\t.L801A3AEC:\n\t.word 0x26940028\n\t.word 0x02802821\n\t.word 0x26310034\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2662001C\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x9264001E\n\t.word 0x9262001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86630022\n\t.word 0x86620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068ED9\n\t.word 0xACA40004\n\t.L801A3B60:\n\t.word 0xACA00004\n\t.L801A3B64:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02802821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E420000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE420000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26620024\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x92640026\n\t.word 0x92620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8663002A\n\t.word 0x86620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068F0D\n\t.word 0xACA40004\n\t.L801A3C30:\n\t.word 0xACA00004\n\t.L801A3C34:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08068F43\n\t.word 0xAEA20000\n\t.L801A3C68:\n\t.word 0x02809021\n\t.word 0x26940028\n\t.word 0x26310034\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2694000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E430000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE430000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L801A3D0C:\n\t.word 0x26F70018\n\t.word 0x25290018\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE72\n\t.word 0xAFAA001C\n\t.L801A3D2C:\n\t.word 0xAE69002C\n\t.word 0x02801021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6EC */

__asm__(".globl func_801A3D68\nfunc_801A3D68:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L801A3DB0:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A3E28:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A3E4C:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A3EAC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3EE4:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3EFC:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3F14:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3F2C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3F44:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3F60:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08068FFB\n\t.word 0x00000000\n\t.L801A3FD4:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A3FEC:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A4008:\n\t.word 0x2529001C\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A405C:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0014\n\t.L801A4070:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801A408C\nfunc_801A408C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L801A40D4:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A414C:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A4170:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A41D0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4220:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A4238:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A4250:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A4268:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4280:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A4298:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A42C0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A42DC:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080690E4\n\t.word 0x00000000\n\t.L801A436C:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A4390:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A43AC:\n\t.word 0x25290024\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4400:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L801A4414:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A4430\nfunc_801A4430:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E43002C\n\t.word 0x00E0A021\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E490004\n\t.word 0x00404021\n\t.word 0x1940017D\n\t.word 0xAE48002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x2477001C\n\t.word 0x2691FFF4\n\t.L801A44A4:\n\t.word 0x96E4FFEC\n\t.word 0x96E3FFEE\n\t.word 0x96E2FFF0\n\t.word 0x00042080\n\t.word 0x01242021\n\t.word 0x00031880\n\t.word 0x01231821\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA222000F\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L801A451C:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L801A4540:\n\t.word 0x8EE2FFF4\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE2FFF8\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x96E2FFF2\n\t.word 0x00000000\n\t.word 0xAE220030\n\t.word 0x2642003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400137\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26420030\n\t.word 0xE8580000\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26840008\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400128\n\t.word 0x00000000\n\t.L801A45C4:\n\t.word 0x26830014\n\t.word 0x26820020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A45FC:\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A4614:\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A462C:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A4644:\n\t.word 0x96220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A465C:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A4678:\n\t.word 0x24020007\n\t.word 0x106200F8\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x106200F5\n\t.word 0x26420038\n\t.word 0xE8470000\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25020014\n\t.word 0x26840004\n\t.word 0xC8540000\n\t.word 0xCAF50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8E4B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x26830010\n\t.word 0x2682001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080691C2\n\t.word 0x00000000\n\t.L801A46F0:\n\t.word 0x8EE2FFFC\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EE20000\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.L801A4708:\n\t.word 0x8E430038\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE430038\n\t.word 0xAE400038\n\t.L801A4724:\n\t.word 0x8E420038\n\t.word 0x8FAA0058\n\t.word 0x9643001A\n\t.word 0x96440018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009D\n\t.word 0x0162A821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x92230018\n\t.word 0x96420018\n\t.word 0x92240030\n\t.word 0x00622821\n\t.word 0x92230024\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080691F1\n\t.word 0xA2220030\n\t.L801A47B8:\n\t.word 0xA2250018\n\t.word 0xA2230024\n\t.word 0xA2240030\n\t.L801A47C4:\n\t.word 0x9642001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x02809821\n\t.word 0x92230019\n\t.word 0x92240031\n\t.word 0x00622821\n\t.word 0x92230025\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220025\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069210\n\t.word 0xA2220031\n\t.L801A4834:\n\t.word 0xA2250019\n\t.word 0xA2230025\n\t.word 0xA2240031\n\t.L801A4840:\n\t.word 0x26940028\n\t.word 0x02802821\n\t.word 0x26310034\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2642001C\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x9244001E\n\t.word 0x9242001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86430022\n\t.word 0x86420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806922E\n\t.word 0xACA40004\n\t.L801A48B4:\n\t.word 0xACA00004\n\t.L801A48B8:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02802821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E620000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE620000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26420024\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x92440026\n\t.word 0x92420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8643002A\n\t.word 0x86420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069262\n\t.word 0xACA40004\n\t.L801A4984:\n\t.word 0xACA00004\n\t.L801A4988:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08069298\n\t.word 0xAEA20000\n\t.L801A49BC:\n\t.word 0x02809821\n\t.word 0x26940028\n\t.word 0x26310034\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2694000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E630000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L801A4A60:\n\t.word 0x26F7001C\n\t.word 0x2508001C\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE8A\n\t.word 0xAFAA001C\n\t.L801A4A80:\n\t.word 0xAE48002C\n\t.word 0x02801021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68C */

__asm__(".globl func_801A4ABC\nfunc_801A4ABC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB40038\n\t.word 0x0080A021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E83002C\n\t.word 0x00E09821\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E890004\n\t.word 0x00404021\n\t.word 0x194001AF\n\t.word 0xAE88002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x24770024\n\t.word 0x2671FFF4\n\t.L801A4B30:\n\t.word 0x96E4FFE4\n\t.word 0x96E3FFE6\n\t.word 0x96E2FFE8\n\t.word 0x00042080\n\t.word 0x01242021\n\t.word 0x00031880\n\t.word 0x01231821\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA222000F\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L801A4BA8:\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L801A4BCC:\n\t.word 0x8EE2FFEC\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE2FFF0\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8EE2FFF4\n\t.word 0x00000000\n\t.word 0xAE220030\n\t.word 0x00021402\n\t.word 0xAE22003C\n\t.word 0x2682003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E82003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400167\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26820030\n\t.word 0xE8580000\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26640008\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400158\n\t.word 0x00000000\n\t.L801A4C58:\n\t.word 0x26630014\n\t.word 0x26620020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x96E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A4CA8:\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A4CC0:\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A4CD8:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A4CF0:\n\t.word 0x96220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A4D08:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x2662002C\n\t.word 0x34A50040\n\t.L801A4D20:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A4D48:\n\t.word 0x9622003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A4D64:\n\t.word 0x2402000F\n\t.word 0x10620112\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062010F\n\t.word 0x26820038\n\t.word 0xE8470000\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25030018\n\t.word 0x2502001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xCAF60000\n\t.word 0xCAE60000\n\t.word 0x8E8B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x26640010\n\t.word 0x2663001C\n\t.word 0x26620028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x26620004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08069387\n\t.word 0x00000000\n\t.L801A4DF8:\n\t.word 0x8EE2FFF8\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EE2FFFC\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x8EE20000\n\t.word 0x00000000\n\t.word 0xAE220034\n\t.L801A4E1C:\n\t.word 0x8E830038\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE830038\n\t.word 0xAE800038\n\t.L801A4E38:\n\t.word 0x8E820038\n\t.word 0x8FAA0058\n\t.word 0x9683001A\n\t.word 0x96840018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AD\n\t.word 0x0162A821\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x92240018\n\t.word 0x96820018\n\t.word 0x92230024\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230030\n\t.word 0x9224003C\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220024\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220030\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080693BE\n\t.word 0xA222003C\n\t.L801A4EE8:\n\t.word 0xA2250018\n\t.word 0xA2260024\n\t.word 0xA2230030\n\t.word 0xA224003C\n\t.L801A4EF8:\n\t.word 0x9682001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x02609021\n\t.word 0x92240019\n\t.word 0x92230025\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230031\n\t.word 0x9224003D\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220025\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220031\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080693E5\n\t.word 0xA222003D\n\t.L801A4F84:\n\t.word 0xA2250019\n\t.word 0xA2260025\n\t.word 0xA2230031\n\t.word 0xA224003D\n\t.L801A4F94:\n\t.word 0x26730034\n\t.word 0x02602821\n\t.word 0x26310040\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2682001C\n\t.word 0x10400016\n\t.word 0x2673000C\n\t.word 0x3C03E200\n\t.word 0x9284001E\n\t.word 0x9282001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86830022\n\t.word 0x86820020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069403\n\t.word 0xACA40004\n\t.L801A5008:\n\t.word 0xACA00004\n\t.L801A500C:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02602821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E420000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE420000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26820024\n\t.word 0x10400016\n\t.word 0x2673000C\n\t.word 0x3C03E200\n\t.word 0x92840026\n\t.word 0x92820024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8683002A\n\t.word 0x86820028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069437\n\t.word 0xACA40004\n\t.L801A50D8:\n\t.word 0xACA00004\n\t.L801A50DC:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x0806946D\n\t.word 0xAEA20000\n\t.L801A5110:\n\t.word 0x02609021\n\t.word 0x26730034\n\t.word 0x26310040\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02608021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2673000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E430000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE430000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L801A51B4:\n\t.word 0x26F70024\n\t.word 0x25080024\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE58\n\t.word 0xAFAA001C\n\t.L801A51D4:\n\t.word 0xAE88002C\n\t.word 0x02601021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x754 */

__asm__(".globl func_801A5210\nfunc_801A5210:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A5250:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE03002C\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A82\n\t.word 0x02403021\n\t.word 0x080694AC\n\t.word 0x00403821\n\t.L801A52A8:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A52B0:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B3C\n\t.word 0x02403021\n\t.word 0x080694B9\n\t.word 0x00403821\n\t.L801A52DC:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A52E4:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068C0C\n\t.word 0x02403021\n\t.word 0x080694C6\n\t.word 0x00403821\n\t.L801A5310:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5318:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068D9F\n\t.word 0x02403021\n\t.word 0x080694D3\n\t.word 0x00403821\n\t.L801A5344:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A534C:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068F5A\n\t.word 0x02403021\n\t.word 0x080694E0\n\t.word 0x00403821\n\t.L801A5378:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5380:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069023\n\t.word 0x02403021\n\t.word 0x080694ED\n\t.word 0x00403821\n\t.L801A53AC:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A53B4:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06910C\n\t.word 0x02403021\n\t.word 0x080694FA\n\t.word 0x00403821\n\t.L801A53E0:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A53E8:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0692AF\n\t.word 0x02403021\n\t.word 0x08069507\n\t.word 0x00403821\n\t.L801A5414:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A541C:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_801A543C\nfunc_801A543C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200177\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A54B0:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x0806954E\n\t.word 0xAE4000AC\n\t.L801A5500:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5538:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0806956B\n\t.word 0xA642006C\n\t.L801A55A4:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A55AC:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A5870:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400065\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A590C:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E43003C\n\t.word 0x00000000\n\t.word 0x04600008\n\t.word 0x00000000\n\t.word 0x864200B4\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410035\n\t.word 0xAE42003C\n\t.word 0x08069683\n\t.word 0xAE40003C\n\t.L801A5944:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x864300B4\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xAE42003C\n\t.word 0xAE40003C\n\t.L801A5974:\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x08069692\n\t.word 0xACA20000\n\t.L801A5A0C:\n\t.word 0x00172080\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A5A48:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FE93\n\t.word 0xAFA90014\n\t.L801A5A68:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x664 */

__asm__(".globl func_801A5AA0\nfunc_801A5AA0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A5B40:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x080696F4\n\t.word 0x00822023\n\t.L801A5BB8:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A5BD0:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A5BD8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A5BFC:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A5C18:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A5C38:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A5C58:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A5C78:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A5C98:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x0806972E\n\t.word 0xAE0200B0\n\t.L801A5CB4:\n\t.word 0xAE0000B0\n\t.L801A5CB8:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C06950F\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A5D08\nfunc_801A5D08:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C10801E\n\t.word 0x96420050\n\t.word 0x8E07B378\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C0696A8\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02B378\n\t.L801A5F38:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_801A5F54\nfunc_801A5F54:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x86450044\n\t.word 0x0C06840E\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C10801E\n\t.word 0x96420050\n\t.word 0x8E07B378\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C0696A8\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02B378\n\t.L801A6190:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

__asm__(".globl func_801A61AC\nfunc_801A61AC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440008D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0103E9\n\t.word 0x02402821\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A622C:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x3C08800F\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x250802C8\n\t.word 0xAE2200D4\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x262200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x262200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C10801E\n\t.word 0x8E62004C\n\t.word 0x8E07B378\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C0696A8\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02B378\n\t.L801A6410:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A6434\nfunc_801A6434:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C068339\n\t.word 0x02402021\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A64AC:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x00000000\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x00000000\n\t.word 0xAE2200D4\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C10801E\n\t.word 0x8E62004C\n\t.word 0x8E07B378\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C0696A8\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02B378\n\t.L801A6558:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

s32 func_801A657C(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


__asm__(".globl func_801A65C4\nfunc_801A65C4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x080699CD\n\t.word 0xA7A30014\n\t.L801A6628:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L801A6668:\n\t.word 0x00101040\n\t.L801A666C:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801D\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x080699AB\n\t.word 0xA46255E4\n\t.L801A66A4:\n\t.word 0x3C02801D\n\t.word 0xA44055E4\n\t.L801A66AC:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801D\n\t.word 0x248455E0\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L801A6734:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A6758\nfunc_801A6758:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x080699F1\n\t.word 0x02201021\n\t.L801A6778:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6790:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A67A8:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x080699F0\n\t.word 0x00711821\n\t.L801A67BC:\n\t.word 0x02231823\n\t.L801A67C0:\n\t.word 0x00601021\n\t.L801A67C4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

s32 func_801A67DC(s32 lo, s32 hi) {
    s32 span;
    s32 r;

    if (lo == hi) {
        return lo;
    }
    span = hi - lo;
    r = rand() * rand() % span;
    if (span >= 0) {
        r = r + lo;
    } else {
        r = lo - r;
    }
    return r;
}

__asm__(".globl func_801A6880\nfunc_801A6880:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C0699F7\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C0699F7\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C0699F7\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A68F8(s32 *arg0, void *arg1) {
    s16 v[3];

    v[0] = arg0[0] / 65536;
    v[1] = arg0[1] / 65536;
    v[2] = arg0[2] / 65536;
    func_801A0CE4(arg1);
    if (v[2]) func_801A1038(arg1, v[2]);
    if (v[0]) func_801A0D1C(arg1, v[0]);
    if (v[1]) func_801A0EAC(arg1, v[1]);
}

__asm__(".globl func_801A69C4\nfunc_801A69C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C0699F7\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L801A6A14:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x08069A91\n\t.word 0x00601021\n\t.L801A6A2C:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L801A6A34:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L801A6A40:\n\t.word 0x00601021\n\t.L801A6A44:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A6A58\nfunc_801A6A58:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C069A71\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C069A71\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C069A71\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A6AD0\nfunc_801A6AD0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00051400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0xAFBF0014\n\t.word 0x0C0699D6\n\t.word 0x00052023\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00501821\n\t.word 0x0460000C\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x28621000\n\t.word 0x1440000C\n\t.word 0x00601021\n\t.word 0x2463F000\n\t.L801A6B24:\n\t.word 0x28621000\n\t.word 0x1040FFFE\n\t.word 0x2463F000\n\t.word 0x24631000\n\t.word 0x08069AD3\n\t.word 0x00601021\n\t.L801A6B3C:\n\t.word 0x1860FFFF\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x00601021\n\t.L801A6B4C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A6B60\nfunc_801A6B60:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x86240000\n\t.word 0x86450000\n\t.word 0x0C069AB4\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x86240002\n\t.word 0x86450002\n\t.word 0x0C069AB4\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x86240004\n\t.word 0x86450004\n\t.word 0x0C069AB4\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A6BD8(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A6C08(s32 arg0, s32 *arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;

    var_a0 = arg0;
    if (var_a0 > 0x10000) {
        var_a0 = 0x10000;
    }
    if (var_a0 < 0) {
        var_a0 = 0;
    }
    temp_v1 = *arg1;
    var_v0 = temp_v1;
    if (temp_v1 < 0) {
        var_v0 = temp_v1 + 0xFF;
    }
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) {
        var_v0_2 += 0xFF;
    }
    *arg1 = temp_v1 - (var_v0_2 >> 8);
}

void func_801A6C64(s32 arg0, s32 *arg1) {
    volatile s32 unused[4];
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;

    var_a0 = arg0;
    if (var_a0 > 0x10000) var_a0 = 0x10000;
    if (var_a0 < 0) var_a0 = 0;
    temp_v1 = arg1[0];
    var_v0 = temp_v1;
    if (temp_v1 < 0) var_v0 = temp_v1 + 0xFF;
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) var_v0_2 += 0xFF;
    arg1[0] = temp_v1 - (var_v0_2 >> 8);

    temp_a2 = arg1[1];
    var_v0_3 = temp_a2;
    if (temp_a2 < 0) var_v0_3 = temp_a2 + 0xFF;
    var_v0_4 = (var_v0_3 >> 8) * var_a0;
    if (var_v0_4 < 0) var_v0_4 += 0xFF;
    arg1[1] = temp_a2 - (var_v0_4 >> 8);

    temp_v1_2 = arg1[2];
    var_v0_5 = temp_v1_2;
    if (temp_v1_2 < 0) var_v0_5 = temp_v1_2 + 0xFF;
    var_v0_6 = (var_v0_5 >> 8) * var_a0;
    if (var_v0_6 < 0) var_v0_6 += 0xFF;
    arg1[2] = temp_v1_2 - (var_v0_6 >> 8);
}

__asm__(".globl func_801A6D30\nfunc_801A6D30:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x868201CA\n\t.word 0x8E63012C\n\t.word 0x8E650130\n\t.word 0x8E660134\n\t.word 0x00621821\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x3C02801E\n\t.word 0x90640000\n\t.word 0x8C47AB60\n\t.word 0x90A30000\n\t.word 0x00042080\n\t.word 0x00031880\n\t.word 0x8CE2022C\n\t.word 0x8CE50230\n\t.word 0x00822021\n\t.word 0x00651821\n\t.word 0x90C20000\n\t.word 0x8C920000\n\t.word 0x8C700000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C510000\n\t.word 0x1200003B\n\t.word 0x00000000\n\t.word 0x12200039\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x26490008\n\t.word 0x26080008\n\t.word 0x26270008\n\t.word 0x00002821\n\t.word 0x00403021\n\t.word 0x24021000\n\t.word 0x868301CA\n\t.word 0x8E640138\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x84630000\n\t.word 0x8E440004\n\t.word 0x00431023\n\t.word 0xACC30004\n\t.word 0x18800025\n\t.word 0xACC20000\n\t.L801A6E08:\n\t.word 0x8CCA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25080008\n\t.word 0x8CCA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFDD\n\t.word 0x25290008\n\t.L801A6E98:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.L801A6EA0:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A6EC4\nfunc_801A6EC4:\n\t.word 0x3C03801E\n\t.word 0x8C66A764\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0xACC2FF98\n\t.word 0x24C2FF98\n\t.word 0x00408821\n\t.word 0xAE200014\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC71A764\n\t.word 0x24020030\n\t.word 0xAE220014\n\t.L801A6F20:\n\t.word 0x866201CE\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x24020100\n\t.word 0x8A62016F\n\t.word 0x9A62016C\n\t.word 0x00000000\n\t.word 0xA8C2FFA3\n\t.word 0xB8C2FFA0\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE220014\n\t.word 0x866201CE\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x24020100\n\t.L801A6F64:\n\t.word 0xAE200010\n\t.word 0xA620001E\n\t.word 0xA620001C\n\t.word 0xA6220022\n\t.word 0xA6220020\n\t.word 0xA6200018\n\t.word 0xA620001A\n\t.word 0xA6200026\n\t.word 0xA6200024\n\t.word 0xA622002A\n\t.word 0xA6220028\n\t.word 0x926301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x266200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C069484\n\t.word 0x24A50044\n\t.word 0x08069C30\n\t.word 0xAE02A5F0\n\t.L801A7008:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00009021\n\t.word 0x267400AC\n\t.word 0x3C158010\n\t.word 0x02608021\n\t.L801A7024:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE6200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE6200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE6200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C069484\n\t.word 0x24A50044\n\t.word 0xAEA2A5F0\n\t.word 0x926201D8\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L801A70C0:\n\t.word 0x3C03801E\n\t.word 0x8C62A764\n\t.word 0x00000000\n\t.word 0x24420068\n\t.word 0xAC62A764\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

__asm__(".globl func_801A70FC\nfunc_801A70FC:\n\t.word 0x3C03801E\n\t.word 0x8C62AB60\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x1200001D\n\t.word 0x24120001\n\t.word 0x00608821\n\t.L801A712C:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x14520014\n\t.word 0x00000000\n\t.word 0x8E23AB60\n\t.word 0x920201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E020170\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C069BB1\n\t.word 0x02002021\n\t.L801A7188:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFE6\n\t.word 0x00000000\n\t.L801A7198:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A71B4\nfunc_801A71B4:\n\t.word 0x27BDFF50\n\t.word 0xAFB3009C\n\t.word 0x00809821\n\t.word 0xAFB500A4\n\t.word 0x00A0A821\n\t.word 0xAFBF00A8\n\t.word 0xAFB400A0\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8A620197\n\t.word 0x9A620194\n\t.word 0x8A63019B\n\t.word 0x9A630198\n\t.word 0xAA6200CF\n\t.word 0xBA6200CC\n\t.word 0xAA6300D3\n\t.word 0xBA6300D0\n\t.word 0x866301CA\n\t.word 0x8EA200D8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CC\n\t.word 0x8EA200DC\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CE\n\t.word 0x94630000\n\t.word 0x966400D0\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CE\n\t.word 0x8EA200E0\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x30420FFF\n\t.word 0x00832021\n\t.word 0xA66400D0\n\t.word 0x00801821\n\t.word 0xA66200CC\n\t.word 0x966200CE\n\t.word 0x30630FFF\n\t.word 0xA66300D0\n\t.word 0x30420FFF\n\t.word 0xA66200CE\n\t.word 0x8E6200DC\n\t.word 0x8E6300E0\n\t.word 0x8E6400E4\n\t.word 0x8E6500E8\n\t.word 0xAE62011C\n\t.word 0xAE630120\n\t.word 0xAE640124\n\t.word 0xAE650128\n\t.word 0x92A30027\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062006D\n\t.word 0x00000000\n\t.word 0x08069D5A\n\t.word 0x00000000\n\t.L801A72C4:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00008821\n\t.word 0x02608021\n\t.word 0x0220A021\n\t.word 0x02609021\n\t.L801A72E0:\n\t.word 0x26620184\n\t.word 0x14400003\n\t.word 0x26620174\n\t.word 0x10400027\n\t.word 0x00000000\n\t.L801A72F4:\n\t.word 0x8E420174\n\t.word 0x8E430184\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420174\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00112880\n\t.word 0x24A50174\n\t.word 0x0C069B02\n\t.word 0x02652821\n\t.L801A7324:\n\t.word 0x00112140\n\t.word 0x2484000C\n\t.word 0x02642021\n\t.word 0x27A50050\n\t.word 0xAFA00050\n\t.word 0x8E420174\n\t.word 0x27A60060\n\t.word 0xAFA00058\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xAFA20054\n\t.word 0x8E02012C\n\t.word 0x8FA30060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8FA30064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020130\n\t.word 0x8E020134\n\t.word 0x8FA30068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020134\n\t.L801A738C:\n\t.word 0x8E020220\n\t.word 0x8E040260\n\t.word 0x8E030224\n\t.word 0x8E050264\n\t.word 0x00441021\n\t.word 0xAE020220\n\t.word 0x8E020228\n\t.word 0x8E040268\n\t.word 0x00651821\n\t.word 0xAE030224\n\t.word 0x8E0301E0\n\t.word 0x8E050220\n\t.word 0x00441021\n\t.word 0xAE020228\n\t.word 0x8E0201E4\n\t.word 0x8E040224\n\t.word 0x00651821\n\t.word 0xAE0301E0\n\t.word 0x8E0301E8\n\t.word 0x8E050228\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE0201E4\n\t.word 0xAE0301E8\n\t.word 0x8E6301DC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0201E4\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x268501E0\n\t.word 0x0C069B19\n\t.word 0x02652821\n\t.L801A7414:\n\t.word 0x26940010\n\t.word 0x26520004\n\t.word 0x26310001\n\t.word 0x8E02012C\n\t.word 0x8E0301E0\n\t.word 0x8E0401E4\n\t.word 0x8E0501E8\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8E030134\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE020130\n\t.word 0xAE030134\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFA0\n\t.word 0x26100010\n\t.word 0x08069D5A\n\t.word 0x00000000\n\t.L801A746C:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040003C\n\t.word 0x00008821\n\t.word 0x27B40070\n\t.word 0x2412012C\n\t.word 0x02608021\n\t.L801A7488:\n\t.word 0x866201CA\n\t.word 0x8EA3013C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE02012C\n\t.word 0x866201CA\n\t.word 0x8EA30140\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020130\n\t.word 0x866201CA\n\t.word 0x8EA30144\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020134\n\t.word 0x8E6601BC\n\t.word 0x00000000\n\t.word 0x10C00011\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A7538:\n\t.word 0x0C068339\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x02722821\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFC9\n\t.word 0x26100010\n\t.L801A7568:\n\t.word 0x92A40026\n\t.word 0x24020001\n\t.word 0x148200A1\n\t.word 0x00000000\n\t.word 0x92A3001D\n\t.word 0x8E7001BC\n\t.word 0x10640035\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x27B10070\n\t.word 0x08069DEC\n\t.word 0x00000000\n\t.L801A75A0:\n\t.word 0x10620054\n\t.word 0x24020003\n\t.word 0x1062006B\n\t.word 0x3C02801E\n\t.word 0x08069DEC\n\t.word 0x00000000\n\t.L801A75B8:\n\t.word 0x0C068339\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A7608:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06840E\n\t.word 0x02202021\n\t.L801A7620:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x02202021\n\t.L801A7638:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0005B\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02202021\n\t.word 0x08069DEC\n\t.word 0x00000000\n\t.L801A7658:\n\t.word 0x27B10070\n\t.word 0x0C068339\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A76AC:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02202021\n\t.L801A76C4:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x02202021\n\t.L801A76DC:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x02202021\n\t.word 0x08069DEA\n\t.word 0x00000000\n\t.L801A76F4:\n\t.word 0x3C02801E\n\t.word 0x27B00070\n\t.word 0x8C44A760\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06840E\n\t.word 0x02002021\n\t.L801A7720:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x02002021\n\t.L801A7738:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02002021\n\t.word 0x08069DEC\n\t.word 0x00000000\n\t.L801A7758:\n\t.word 0x27B00070\n\t.word 0x8C44A760\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02002021\n\t.L801A7780:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x02002021\n\t.L801A7798:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A77A8:\n\t.word 0x0C06840E\n\t.word 0x00000000\n\t.L801A77B0:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008821\n\t.word 0x27B20010\n\t.word 0x2410012C\n\t.L801A77C8:\n\t.word 0x27A40070\n\t.word 0x02702821\n\t.word 0x0C00FF61\n\t.word 0x02403021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x26100010\n\t.word 0x08069E12\n\t.word 0x00000000\n\t.L801A77F8:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A7810:\n\t.word 0x8CC2012C\n\t.word 0x8CC30130\n\t.word 0x8CC40134\n\t.word 0x8CC50138\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.L801A7848:\n\t.word 0x92A30022\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x08069E56\n\t.word 0x00000000\n\t.L801A7868:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A7880:\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.word 0x08069E56\n\t.word 0x00000000\n\t.L801A78C0:\n\t.word 0x8E6801BC\n\t.word 0x00000000\n\t.word 0x11000023\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A78E8:\n\t.word 0x8D02004C\n\t.word 0x8D030050\n\t.word 0x8D040054\n\t.word 0x8D050058\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x8CC200DC\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC200DC\n\t.word 0x8CC200E0\n\t.word 0x8CE30004\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xACC200E0\n\t.word 0x8CC200E4\n\t.word 0x8CE30008\n\t.word 0x24E70010\n\t.word 0x00431021\n\t.word 0xACC200E4\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x24C60010\n\t.L801A7958:\n\t.word 0x92A3001B\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00008821\n\t.word 0x02601821\n\t.L801A797C:\n\t.word 0xAC6000E0\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFFB\n\t.word 0x24630010\n\t.L801A7994:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x808 */

__asm__(".globl func_801A79BC\nfunc_801A79BC:\n\t.word 0x90A30016\n\t.word 0x24050001\n\t.word 0x1065002F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x08069EAA\n\t.word 0x00000000\n\t.L801A79E4:\n\t.word 0x24020002\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x08069EAA\n\t.word 0x00000000\n\t.L801A79F8:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.word 0x08069EAA\n\t.word 0xA08501D2\n\t.L801A7A24:\n\t.word 0x908201D0\n\t.word 0x908301D4\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x908201D5\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2442FFFF\n\t.word 0x908301D3\n\t.word 0xA08201D5\n\t.word 0xA08301D0\n\t.L801A7A60:\n\t.word 0x908301D0\n\t.word 0x908201D1\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1040000D\n\t.word 0x24020001\n\t.word 0xA08001D0\n\t.word 0x08069EAA\n\t.word 0xA08201D2\n\t.L801A7A84:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.L801A7AA8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801B3024:\n\t.word .L801A7B60\n\t.word .L801A7C50\n\t.word .L801A7C70\n\t.word .L801A7B7C\n\t.word .L801A7CAC\n\t.section .text\n\t.globl func_801A7AB0\n\tfunc_801A7AB0:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400014\n\t.word 0x00808821\n\t.word 0x862301CA\n\t.word 0x8E62012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801E\n\t.word 0x8C63AB60\n\t.word 0x90420000\n\t.word 0x8C63022C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE220170\n\t.word 0x92630016\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C069B4C\n\t.word 0x00000000\n\t.L801A7B30:\n\t.word 0x9263001B\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x104000EE\n\t.word 0x3C02801B\n\t.word 0x24423024\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7B60:\n\t.word 0x3C02801E\n\t.word 0x2630008C\n\t.word 0x8C44A760\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x08069FB8\n\t.word 0x00000000\n\t.L801A7B7C:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x146000D7\n\t.word 0x00000000\n\t.word 0x10C00068\n\t.word 0x00000000\n\t.word 0x08069F3F\n\t.word 0x00000000\n\t.L801A7BB0:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08069F02\n\t.word 0x00000000\n\t.L801A7C00:\n\t.word 0x0C068339\n\t.word 0x2624008C\n\t.L801A7C08:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x2624008C\n\t.L801A7C20:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x2624008C\n\t.L801A7C38:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A000AD\n\t.word 0x2624008C\n\t.word 0x08069FBC\n\t.word 0x00000000\n\t.L801A7C50:\n\t.word 0x2630008C\n\t.word 0x0C068339\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C068347\n\t.word 0x24050400\n\t.word 0x08069FBE\n\t.word 0x00000000\n\t.L801A7C70:\n\t.word 0x3C02801E\n\t.word 0x8C44A760\n\t.word 0x0C068471\n\t.word 0x2632008C\n\t.word 0x02402021\n\t.word 0x0C068339\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x10A00098\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02402021\n\t.word 0x08069FBE\n\t.word 0x00000000\n\t.L801A7CAC:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620038\n\t.word 0x28620002\n\t.word 0x10400006\n\t.word 0x24020002\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08069FBE\n\t.word 0x00000000\n\t.L801A7CD8:\n\t.word 0x24020002\n\t.L801A7CDC:\n\t.word 0x10620057\n\t.word 0x24020003\n\t.word 0x1062006E\n\t.word 0x3C02801E\n\t.word 0x08069FBE\n\t.word 0x00000000\n\t.L801A7CF4:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.L801A7CFC:\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08069F53\n\t.word 0x00000000\n\t.L801A7D44:\n\t.word 0x0C068339\n\t.word 0x2624008C\n\t.L801A7D4C:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06840E\n\t.word 0x2624008C\n\t.L801A7D64:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x2624008C\n\t.L801A7D7C:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0005C\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x2624008C\n\t.word 0x08069FBE\n\t.word 0x00000000\n\t.L801A7D9C:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08069F7D\n\t.word 0x00000000\n\t.L801A7DEC:\n\t.word 0x0C068339\n\t.word 0x2624008C\n\t.L801A7DF4:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x2624008C\n\t.L801A7E0C:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x2624008C\n\t.L801A7E24:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x2624008C\n\t.word 0x08069FBC\n\t.word 0x00000000\n\t.L801A7E3C:\n\t.word 0x3C02801E\n\t.word 0x2630008C\n\t.word 0x8C44A760\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06840E\n\t.word 0x02002021\n\t.L801A7E68:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x02002021\n\t.L801A7E80:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02002021\n\t.word 0x08069FBE\n\t.word 0x00000000\n\t.L801A7EA0:\n\t.word 0x2630008C\n\t.word 0x8C44A760\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02002021\n\t.L801A7EC8:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x02002021\n\t.L801A7EE0:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A7EF0:\n\t.word 0x0C06840E\n\t.word 0x00000000\n\t.L801A7EF8:\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400038\n\t.word 0x2624008C\n\t.word 0x862301CA\n\t.word 0x8E6200F0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016C\n\t.word 0x8E6200F4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016D\n\t.word 0x8E6200F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016E\n\t.word 0x00601021\n\t.word 0x8E6300FC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62201CE\n\t.word 0x862201CA\n\t.word 0x8E6300E4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D4\n\t.word 0x862201CA\n\t.word 0x8E6300E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D6\n\t.word 0x862201CA\n\t.word 0x8E6300EC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x862300D4\n\t.word 0xA62200D8\n\t.word 0xAFA30010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x862200D8\n\t.word 0x27A50010\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.L801A7FEC:\n\t.word 0x922301D8\n\t.word 0x24020001\n\t.word 0x14620071\n\t.word 0x00000000\n\t.word 0x8E2300DC\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A8010:\n\t.word 0x8E2400E0\n\t.word 0x00031403\n\t.word 0x04810003\n\t.word 0xAE2200A0\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801A8028:\n\t.word 0x8E2300E4\n\t.word 0x00041403\n\t.word 0x04610003\n\t.word 0xAE2200A4\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A8040:\n\t.word 0x00031403\n\t.word 0x3C03801E\n\t.word 0x2463A760\n\t.word 0xAE2200A8\n\t.word 0x8C690000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x86630038\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A0F4\n\t.word 0xAE2200C8\n\t.L801A81BC:\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x00003021\n\t.word 0x3407FFFF\n\t.word 0x3C02801E\n\t.word 0x2448A760\n\t.word 0x02202021\n\t.word 0x02202821\n\t.L801A81E0:\n\t.word 0x8CA200DC\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A81F4:\n\t.word 0x00021403\n\t.word 0xAE2200A0\n\t.word 0x8CA200E0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A8210:\n\t.word 0x00021403\n\t.word 0xAE2200A4\n\t.word 0x8CA200E4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A822C:\n\t.word 0x00021403\n\t.word 0xAE2200A8\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x962200C0\n\t.word 0x00000000\n\t.word 0xA482019C\n\t.word 0x962200C4\n\t.word 0x00000000\n\t.word 0xA482019E\n\t.word 0x962200C8\n\t.word 0x24A50010\n\t.word 0xA48201A0\n\t.word 0x96630038\n\t.word 0x24C60001\n\t.word 0x00431021\n\t.word 0xA48201A0\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FF85\n\t.word 0x24840008\n\t.L801A83D0:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9E8 + table */

extern s16 D_801DAB66;
extern s32 D_801DAB5C;
extern void *D_801DAB60__k10 __asm__("D_801DAB60");
extern void func_801AB03C(void *, u16);
void *func_801A83F0(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801DAB66;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DAB5C);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EA4((s32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DAB60__k10 + 0x16))++;
            func_801AB03C(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x63) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x64) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x63) {
        var_s0 = 0;
    }
    D_801DAB66 = var_s0;
    return result;
}

extern s32 func_801A9168(u8 *, u8, u8);
extern void func_801AB03C(void *, u16);
void func_801A850C(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A9168(arg0, arg1[0x31], *(u8 *)(arg0 + 0x1D9));
    }
}

typedef struct { u8 pad[0x1E]; u8 kind; } Step;
typedef struct { u8 pad[0x1C8]; s16 counter; u8 pad2[8]; u8 flag; } Particle__B12_63;
extern void func_801A850C__b12(Particle__B12_63 *, Step *) __asm__("func_801A850C");


s32 func_801A8544(Particle__B12_63 *particle, Step *step) {
    switch (step->kind) {
    case 0:
        if (particle->flag != 1) {
            return 0;
        }
        break;
    case 1:
        particle->counter--;
        if (particle->counter >= 0) {
            return 0;
        }
        func_801A850C__b12(particle, step);
        return 1;
    case 2:
        particle->counter--;
        if (particle->counter < 0) {
            break;
        }
        if (particle->flag != 1) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    func_801A850C__b12(particle, step);
    return 1;
}


void func_801A85F0(u8 *arg0) {
    extern u8 *D_801DAB60__mode __asm__("D_801DAB60");
    extern void func_801A79BC(u8 *, u8 *);
    extern void func_801A71B4(u8 *, u8 *);
    extern void func_801A7AB0(u8 *, u8 *);
    extern void func_801AB078(u8 *);
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DAB60__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A79BC(arg0, step);
        if (func_801A8544((Particle__B12_63 *)arg0, (Step *)step) == 0) {
            func_801A71B4(arg0, step);
            func_801A7AB0(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801AB078(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DAB60__mode + 0x16) = *(u16 *)(D_801DAB60__mode + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A86DC(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

__asm__(".globl func_801A86F4\nfunc_801A86F4:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200169\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A8768:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x0806A1FC\n\t.word 0xAE4000AC\n\t.L801A87B8:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A87F0:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0806A219\n\t.word 0xA642006C\n\t.L801A885C:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A8864:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A8B28:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400057\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A8BC4:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x0441002D\n\t.word 0x00172080\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x0806A332\n\t.word 0xACA20000\n\t.L801A8C8C:\n\t.word 0x00172080\n\t.L801A8C90:\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A8CC8:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FEA1\n\t.word 0xAFA90014\n\t.L801A8CE8:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x62C */

__asm__(".globl func_801A8D20\nfunc_801A8D20:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A8DC0:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x0806A394\n\t.word 0x00822023\n\t.L801A8E38:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A8E50:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A8E58:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A8E7C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A8E98:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A8EB8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A8ED8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A8EF8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A8F18:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x0806A3CE\n\t.word 0xAE0200B0\n\t.L801A8F34:\n\t.word 0xAE0000B0\n\t.L801A8F38:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C06A1BD\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A8F88\nfunc_801A8F88:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E05A764\n\t.word 0x248200AC\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x24A3FF4C\n\t.word 0xAE03A764\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C11801E\n\t.word 0x8C820170\n\t.word 0x8E27B378\n\t.word 0xACA2FF4C\n\t.word 0x908201D0\n\t.word 0x24060002\n\t.word 0xA4620004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x00602021\n\t.word 0xA4600024\n\t.word 0x0C06A348\n\t.word 0x24A50044\n\t.word 0x8E03A764\n\t.word 0xAE22B378\n\t.word 0x246300B4\n\t.word 0xAE03A764\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A9048\nfunc_801A9048:\n\t.word 0x3C02801E\n\t.word 0x8C42AB60\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C53002C\n\t.word 0x00000000\n\t.word 0x12600033\n\t.word 0x00000000\n\t.L801A907C:\n\t.word 0x86640008\n\t.word 0x24020001\n\t.word 0x1482002B\n\t.word 0x3C02801E\n\t.word 0x8C43AB60\n\t.word 0x926201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C540000\n\t.word 0x00000000\n\t.word 0x92820016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040001F\n\t.word 0x02608821\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x14440005\n\t.word 0x02602021\n\t.word 0x0C06A3E2\n\t.word 0x02802821\n\t.word 0x0806A44D\n\t.word 0x00000000\n\t.L801A90EC:\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x02608021\n\t.L801A90F8:\n\t.word 0x8602019C\n\t.word 0x02202021\n\t.word 0xAE2200C0\n\t.word 0x8602019E\n\t.word 0x02802821\n\t.word 0xAE2200C4\n\t.word 0x860201A0\n\t.word 0x26520001\n\t.word 0x0C06A3E2\n\t.word 0xAE2200C8\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.L801A9134:\n\t.word 0x8E730004\n\t.word 0x00000000\n\t.word 0x1660FFCF\n\t.word 0x00000000\n\t.L801A9144:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern s32 D_801DAB58;
extern s16 D_801DAB64;

typedef struct {
    u8 unk00[0x5C];
    s32 unk5C;
    u8 unk60[9];
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
} Slot;

s32 func_801A9168(u8 *arg0, u8 arg1, u8 arg2) {
    extern u8 *D_801DAB60__b4 __asm__("D_801DAB60");
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    Slot *temp_v1;
    Slot *var_s1;

    var_s1 = 0;
    var_s0 = D_801DAB64;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0x14) {
        temp_v1 = (Slot *)(var_a0 + D_801DAB58);
        if (temp_v1->unk69 == 0) {
            var_s1 = temp_v1;
            func_801A1EA4((s32 *)temp_v1, 0x6C);
            var_s1->unk69 = 1;
            var_s1->unk6A = arg1;
            var_s1->unk6B = arg2;
            var_s1->unk5C = (s32)arg0;
            *(u16 *)((u8 *)D_801DAB60__b4 + 0x14) = *(u16 *)((u8 *)D_801DAB60__b4 + 0x14) + 1;
            func_801AB03C(var_s1, 0);
            break;
        }
        var_s0++;
        var_a0 += 0x6C;
        if (var_s0 >= 0x13) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
    }
    var_s0++;
    if (var_s0 >= 0x13) {
        var_s0 = 0;
    }
    D_801DAB64 = var_s0;
    return (s32)var_s1;
}

__asm__(".globl func_801A9288\nfunc_801A9288:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020064\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020064\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x0C06AC1E\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0xA2000069\n\t.word 0x8C43AB60\n\t.word 0x00000000\n\t.word 0x94620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620014\n\t.L801A92DC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A92F0\nfunc_801A92F0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801E\n\t.word 0x8C62A764\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62A764\n\t.word 0x92C5006A\n\t.word 0x0C06A0FC\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801E\n\t.word 0x8C43AB60\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C06A1B7\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C0699D6\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801A93CC:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801A93E4:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L801A9434:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C068339\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06840E\n\t.word 0x02202021\n\t.L801A948C:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x02202021\n\t.L801A94A4:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02202021\n\t.L801A94BC:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9548:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9560:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A956C:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A959C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A95B4:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A95C0:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A95F0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9608:\n\t.word 0x00001810\n\t.word 0x0806A59A\n\t.word 0xA623004C\n\t.L801A9614:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A9668:\n\t.word 0x2402F000\n\t.L801A966C:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x0806A695\n\t.word 0xAE22003C\n\t.L801A971C:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C068339\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06840E\n\t.word 0x02202021\n\t.L801A9760:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x02202021\n\t.L801A9778:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02202021\n\t.L801A9790:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801A97A8:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9824:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A983C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A9848:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9878:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9890:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A989C:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A98CC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A98E4:\n\t.word 0x00001810\n\t.word 0x0806A663\n\t.word 0xA623004C\n\t.L801A98F0:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A994C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9964:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A9970:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A998C:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L801A99B4:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L801A9A54:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L801A9A9C:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x0806A6BE\n\t.word 0x2442000C\n\t.L801A9ABC:\n\t.word 0x2665003C\n\t.word 0x0C069AD8\n\t.word 0x26660044\n\t.word 0x0806A6BD\n\t.word 0x00151140\n\t.L801A9AD0:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L801A9AF4:\n\t.word 0x2442000C\n\t.L801A9AF8:\n\t.word 0x02828021\n\t.word 0x0C068339\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06840E\n\t.word 0x02002021\n\t.L801A9B1C:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x02002021\n\t.L801A9B34:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C0683AB\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L801A9B50:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C0699F7\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C0699F7\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L801A9C70:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L801A9C80:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C069AD8\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C0699D6\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L801A9CBC:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C0699F7\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L801A9CF0:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C069A20\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C069A20\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C069A20\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L801A9D38:\n\t.word 0x02802021\n\t.L801A9D3C:\n\t.word 0x0C06ACE3\n\t.word 0x02602821\n\t.word 0x3C03801E\n\t.word 0x8C62A764\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62A764\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

typedef struct {
    u8 pad00[0x36];
    u8 unk36;
    u8 pad37[0xC8 - 0x37];
    u8 *unkC8;
} func_801A9D8C_step;

typedef struct {
    u8 pad00[0x224];
    func_801A9D8C_step **unk224;
} func_801A9D8C_bank;

extern func_801A9D8C_bank *D_801DAB60__op __asm__("D_801DAB60");
extern void func_801A92F0(u8 *, func_801A9D8C_step *, u8);

void func_801A9D8C(u8 *arg0) {
    func_801A9D8C_step *step = D_801DAB60__op->unk224[arg0[0x6A]];
    s16 index = *(s16 *)(arg0 + 0x60);

    if (index < 0x28) {
        s32 count = step->unkC8[index];
        if (count != 0) {
            s32 divisor = step->unk36;
            s32 quotient = count / divisor;
            s32 remainder = count % divisor;
            s32 i;

            for (i = 0; i < quotient; i++) {
                func_801A92F0(arg0, step, step->unk36);
            }
            if (remainder > 0) {
                func_801A92F0(arg0, step, remainder);
            }
        }
    }
}

__asm__(".globl func_801A9E8C\nfunc_801A9E8C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C06AC56\n\t.word 0x00000000\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020062\n\t.L801A9EC4:\n\t.word 0x92030068\n\t.word 0x24020003\n\t.word 0x10620005\n\t.word 0x24020004\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x0806A7BF\n\t.word 0x00000000\n\t.L801A9EE4:\n\t.word 0x0C06A8EF\n\t.word 0x02002021\n\t.word 0x0806A7BF\n\t.word 0x00000000\n\t.L801A9EF4:\n\t.word 0x0C06A973\n\t.word 0x02002021\n\t.L801A9EFC:\n\t.word 0x0C06A763\n\t.word 0x02002021\n\t.word 0x96020060\n\t.word 0x02002021\n\t.word 0x24420001\n\t.word 0x0C06A4A2\n\t.word 0xA4820060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A9F2C\nfunc_801A9F2C:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C44AB60\n\t.word 0x90E2006A\n\t.word 0x8C830224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x00000000\n\t.word 0x91030025\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x27BDFFD0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x0806A81C\n\t.word 0x00000000\n\t.L801A9F7C:\n\t.word 0x24020002\n\t.word 0x10620021\n\t.word 0x24020003\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x0806A81C\n\t.word 0x00000000\n\t.L801A9F98:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430094\n\t.word 0x8C440098\n\t.word 0x8C45009C\n\t.word 0x8C4600A0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806A81C\n\t.word 0x00000000\n\t.L801A9FD0:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806A81C\n\t.word 0x00000000\n\t.L801AA008:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806A81C\n\t.word 0x00000000\n\t.L801AA040:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.L801AA070:\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA08C:\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA0AC:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA0CC:\n\t.word 0xA7A20004\n\t.word 0x8CE2002C\n\t.word 0x8CE30030\n\t.word 0x8CE40034\n\t.word 0x8CE50038\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CE2003C\n\t.word 0x8CE30040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801AA1B4\nfunc_801AA1B4:\n\t.word 0x00804021\n\t.word 0x3C02801E\n\t.word 0x8C46AB60\n\t.word 0x9102006A\n\t.word 0x8CC30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x90E30025\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x27BDFFF0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x0806A8AE\n\t.word 0x00000000\n\t.L801AA204:\n\t.word 0x24020002\n\t.word 0x10620019\n\t.word 0x24020003\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x0806A8AE\n\t.word 0x00000000\n\t.L801AA220:\n\t.word 0x8CC201D4\n\t.word 0x8CC301D8\n\t.word 0x8CC401DC\n\t.word 0x8CC501E0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A8AE\n\t.word 0x00000000\n\t.L801AA248:\n\t.word 0x8CC201E4\n\t.word 0x8CC301E8\n\t.word 0x8CC401EC\n\t.word 0x8CC501F0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A8AE\n\t.word 0x00000000\n\t.L801AA270:\n\t.word 0x8CC201F4\n\t.word 0x8CC301F8\n\t.word 0x8CC401FC\n\t.word 0x8CC50200\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A8AE\n\t.word 0x00000000\n\t.L801AA298:\n\t.word 0x8CC20204\n\t.word 0x8CC30208\n\t.word 0x8CC4020C\n\t.word 0x8CC50210\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.L801AA2B8:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA2D4:\n\t.word 0xA7A20000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA2F4:\n\t.word 0xA7A20002\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA314:\n\t.word 0xA7A20004\n\t.word 0x2502002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8D03004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD03004C\n\t.word 0x87A2000A\n\t.word 0x8D030050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030050\n\t.word 0x87A2000C\n\t.word 0x8D030054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030054\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801AA3BC\nfunc_801AA3BC:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C43AB60\n\t.word 0x90E2006A\n\t.word 0x8CE6005C\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x10C00077\n\t.word 0x27BDFFF0\n\t.word 0x91030035\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x8CC200DC\n\t.word 0x8CC3011C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE2004C\n\t.word 0x8CC200E0\n\t.word 0x8CC30120\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE20050\n\t.word 0x8CC200E4\n\t.word 0x8CC30124\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0806A91F\n\t.word 0xACE20054\n\t.L801AA45C:\n\t.word 0x8CC200DC\n\t.word 0x8CC300E0\n\t.word 0x8CC400E4\n\t.word 0x8CC500E8\n\t.word 0xACE2004C\n\t.word 0xACE30050\n\t.word 0xACE40054\n\t.word 0xACE50058\n\t.L801AA47C:\n\t.word 0x9103001C\n\t.word 0x24020003\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xACE2002C\n\t.word 0xACE30030\n\t.word 0xACE40034\n\t.word 0xACE50038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xACE2003C\n\t.word 0xACE30040\n\t.word 0xACE40044\n\t.word 0xACE50048\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x24E4002C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AA4E4:\n\t.word 0x00031403\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA508:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA528:\n\t.word 0xA7A20004\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.L801AA5C0:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801AA5CC\nfunc_801AA5CC:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C45AB60\n\t.word 0x90E2006A\n\t.word 0x8CA30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x84E40060\n\t.word 0x8D020100\n\t.word 0x8D030108\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800006\n\t.word 0x27BDFFE0\n\t.word 0x24020001\n\t.word 0x1082008E\n\t.word 0x00000000\n\t.word 0x0806AA73\n\t.word 0x00000000\n\t.L801AA624:\n\t.word 0x24020001\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x0806AA73\n\t.word 0x00000000\n\t.L801AA648:\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x10620060\n\t.word 0x00000000\n\t.word 0x0806AA73\n\t.word 0x00000000\n\t.L801AA660:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA68C:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA6BC:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43009C\n\t.word 0x0806AA6C\n\t.word 0x00000000\n\t.L801AA6DC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA708:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA738:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300DC\n\t.word 0x0806AA6C\n\t.word 0x00000000\n\t.L801AA758:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA784:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA7B4:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43011C\n\t.word 0x0806AA6C\n\t.word 0x00000000\n\t.L801AA7D4:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA800:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA830:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43015C\n\t.word 0x0806AA6C\n\t.word 0x00000000\n\t.L801AA850:\n\t.word 0x10640020\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x0806AA73\n\t.word 0x00000000\n\t.L801AA870:\n\t.word 0x1062002B\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x00000000\n\t.word 0x0806AA73\n\t.word 0x00000000\n\t.L801AA888:\n\t.word 0x8CA301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA8A4:\n\t.word 0xA7A20000\n\t.word 0x8CA301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA8C4:\n\t.word 0xA7A20002\n\t.word 0x8CA301DC\n\t.word 0x0806AA6C\n\t.word 0x00000000\n\t.L801AA8D4:\n\t.word 0x8CA301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA8F0:\n\t.word 0xA7A20000\n\t.word 0x8CA301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA910:\n\t.word 0xA7A20002\n\t.word 0x8CA301EC\n\t.word 0x0806AA6C\n\t.word 0x00000000\n\t.L801AA920:\n\t.word 0x8CA301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA93C:\n\t.word 0xA7A20000\n\t.word 0x8CA301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA95C:\n\t.word 0xA7A20002\n\t.word 0x8CA301FC\n\t.word 0x0806AA6C\n\t.word 0x00000000\n\t.L801AA96C:\n\t.word 0x8CA30204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA988:\n\t.word 0xA7A20000\n\t.word 0x8CA30208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA9A8:\n\t.word 0xA7A20002\n\t.word 0x8CA3020C\n\t.L801AA9B0:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA9C8:\n\t.word 0xA7A20004\n\t.L801AA9CC:\n\t.word 0x84E20060\n\t.word 0x8D030110\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030114\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030118\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20000\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20000\n\t.word 0x97A20002\n\t.word 0x97A30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20002\n\t.word 0xA7A30004\n\t.word 0x84E40060\n\t.word 0x8D020104\n\t.word 0x8D03010C\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082008F\n\t.word 0x00000000\n\t.word 0x0806ABAE\n\t.word 0x00000000\n\t.L801AAAE4:\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C03801E\n\t.word 0x0806ABAE\n\t.word 0x00000000\n\t.L801AAB04:\n\t.word 0x10620044\n\t.word 0x24020003\n\t.word 0x10620062\n\t.word 0x3C03801E\n\t.word 0x0806ABAE\n\t.word 0x00000000\n\t.L801AAB1C:\n\t.word 0x90E2006B\n\t.word 0x8C64AB60\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAB48:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAB78:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43009C\n\t.word 0x0806ABA7\n\t.word 0x00000000\n\t.L801AAB98:\n\t.word 0x3C03801E\n\t.word 0x90E2006B\n\t.word 0x8C64AB60\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AABC8:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AABF8:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300DC\n\t.word 0x0806ABA7\n\t.word 0x00000000\n\t.L801AAC18:\n\t.word 0x3C03801E\n\t.word 0x90E2006B\n\t.word 0x8C64AB60\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAC48:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAC78:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43011C\n\t.word 0x0806ABA7\n\t.word 0x00000000\n\t.L801AAC98:\n\t.word 0x90E2006B\n\t.word 0x8C64AB60\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AACC4:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AACF4:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43015C\n\t.word 0x0806ABA7\n\t.word 0x00000000\n\t.L801AAD14:\n\t.word 0x10640022\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02801E\n\t.word 0x0806ABAE\n\t.word 0x00000000\n\t.L801AAD34:\n\t.word 0x10620030\n\t.word 0x24020003\n\t.word 0x10620044\n\t.word 0x3C02801E\n\t.word 0x0806ABAE\n\t.word 0x00000000\n\t.L801AAD4C:\n\t.word 0x8C44AB60\n\t.word 0x00000000\n\t.word 0x8C8301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAD70:\n\t.word 0xA7A20008\n\t.word 0x8C8301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAD90:\n\t.word 0xA7A2000A\n\t.word 0x8C8301DC\n\t.word 0x0806ABA7\n\t.word 0x00000000\n\t.L801AADA0:\n\t.word 0x3C02801E\n\t.word 0x8C44AB60\n\t.word 0x00000000\n\t.word 0x8C8301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AADC8:\n\t.word 0xA7A20008\n\t.word 0x8C8301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AADE8:\n\t.word 0xA7A2000A\n\t.word 0x8C8301EC\n\t.word 0x0806ABA7\n\t.word 0x00000000\n\t.L801AADF8:\n\t.word 0x3C02801E\n\t.word 0x8C44AB60\n\t.word 0x00000000\n\t.word 0x8C8301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAE20:\n\t.word 0xA7A20008\n\t.word 0x8C8301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAE40:\n\t.word 0xA7A2000A\n\t.word 0x8C8301FC\n\t.word 0x0806ABA7\n\t.word 0x00000000\n\t.L801AAE50:\n\t.word 0x8C44AB60\n\t.word 0x00000000\n\t.word 0x8C830204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAE74:\n\t.word 0xA7A20008\n\t.word 0x8C830208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAE94:\n\t.word 0xA7A2000A\n\t.word 0x8C83020C\n\t.L801AAE9C:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAEB4:\n\t.word 0xA7A2000C\n\t.L801AAEB8:\n\t.word 0x84E20060\n\t.word 0x8D03011C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030120\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030124\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A40008\n\t.word 0x97A20018\n\t.word 0x97A5001A\n\t.word 0x97A3000C\n\t.word 0x97A6001C\n\t.word 0x00822021\n\t.word 0x00661821\n\t.word 0xA7A40008\n\t.word 0x00042400\n\t.word 0x97A2000A\n\t.word 0x00042403\n\t.word 0xA7A3000C\n\t.word 0x00451021\n\t.word 0xA7A2000A\n\t.word 0x84E30060\n\t.word 0x8D020128\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x87A20000\n\t.word 0x84650000\n\t.word 0x00822023\n\t.word 0x00850018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE2004C\n\t.word 0x97A20002\n\t.word 0x87A3000A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20050\n\t.word 0x97A20004\n\t.word 0x87A3000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20054\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA70 */

void func_801AB03C(void *arg0, u16 arg1) {
    typedef struct Node {
        struct Node *unk0;
        struct Node *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct Node *unk2C;
        struct Node *unk30;
    } Node;
    Node *sarg = (Node *)arg0;
    extern Node *D_801DAB60;
    Node *d = D_801DAB60;
    Node *temp;
    sarg->unk8 = arg1;
    if (d->unk2C == 0) {
        d->unk2C = sarg;
    } else {
        temp = d->unk30;
        temp->unk4 = sarg;
        sarg->unk0 = temp;
    }
    d->unk30 = sarg;
}

void func_801AB078(u8 *arg0) {
    extern u8 *D_801DAB60;
    u8 *a1 = *(u8 **)(arg0 + 0);
    u8 *v1 = *(u8 **)(arg0 + 4);

    if (a1 == 0) {
        *(u32 *)(D_801DAB60 + 0x2C) = (u32)v1;
    } else {
        *(u32 *)(a1 + 4) = (u32)v1;
    }
    if (v1 == 0) {
        *(u32 *)(D_801DAB60 + 0x30) = (u32)a1;
    } else {
        *(u32 *)(v1 + 0) = (u32)a1;
    }
}

void func_801AB0B8(void) {
    extern s16 * D_801DAB60;
    *(u32 *)((u8 *)D_801DAB60 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801DAB60 + 0x30) = 0;
}

__asm__(".globl func_801AB0D0\nfunc_801AB0D0:\n\t.word 0x3C02801E\n\t.word 0x8C42AB60\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x12000013\n\t.word 0x24110001\n\t.L801AB0F8:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x00000000\n\t.word 0x0806AC4C\n\t.word 0x00000000\n\t.L801AB118:\n\t.word 0x0C06A7A3\n\t.word 0x02002021\n\t.word 0x0806AC4C\n\t.word 0x00000000\n\t.L801AB128:\n\t.word 0x0C06A17C\n\t.word 0x02002021\n\t.L801AB130:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFEF\n\t.word 0x00000000\n\t.L801AB140:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AB158\nfunc_801AB158:\n\t.word 0x3C02801E\n\t.word 0x8C43AB60\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801B\n\t.word 0x2442303C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C068339\n\t.word 0x2604002C\n\t.word 0x0806ACBF\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C068339\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C63AB60\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x0806ACBA\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C068339\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C63AB60\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x0806ACBA\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x0806ACBF\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C068339\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x8C42AB60\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L801AB2E8:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C0683AB\n\t.word 0x00402821\n\t.L801AB2FC:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801B\n\t.word 0x24423054\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C06A7CB\n\t.word 0x02002021\n\t.word 0x0806ACD9\n\t.word 0x00000000\n\t.word 0x0C06A86D\n\t.word 0x02002021\n\t.word 0x0806ACD9\n\t.word 0x00000000\n\t.word 0x0C06A8EF\n\t.word 0x02002021\n\t.word 0x0806ACD9\n\t.word 0x00000000\n\t.word 0x0C06A973\n\t.word 0x02002021\n\t.L801AB364:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_801AB38C(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801A9168(arg0, arg1[0x2C], *(u8 *)(arg0 + 0x1D9));
    }
    if (arg1[0x29] == 1) {
        func_801A9168(arg0, arg1[0x2D], *(u8 *)(arg0 + 0x1D9));
    }
    if (arg1[0x2A] == 1) {
        func_801A9168(arg0, arg1[0x2E], *(u8 *)(arg0 + 0x1D9));
    }
    if (arg1[0x2B] == 1) {
        func_801A9168(arg0, arg1[0x2F], *(u8 *)(arg0 + 0x1D9));
    }
}

typedef struct {
    u8 pad00[0x18];
    s16 unk18;
    u8 pad1A[2];
    s16 unk1C;
    u8 pad1E[4];
    u16 unk22;
    u8 pad24[0x224 - 0x24];
    void **unk224;
} func_801AB440_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801AB440_step;

extern func_801AB440_bank *D_801DAB60__bank __asm__("D_801DAB60");
extern s32 func_801A9168__alloc(void *, s16, s16) __asm__("func_801A9168");

void func_801AB440(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801AB440_step *step = D_801DAB60__bank->unk224[source];

        if (step != NULL && !((D_801DAB60__bank->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801DAB60__bank->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801DAB60__bank->unk1C; i++) {
                            func_801A9168__alloc(NULL, source, i);
                        }
                    } else {
                        func_801A9168__alloc(NULL, source, 0);
                    }
                }
            }
        }
    }
}

__asm__(".globl func_801AB57C\nfunc_801AB57C:\n\t.word 0x3C03801E\n\t.word 0x84820290\n\t.word 0x8C63AB60\n\t.word 0x00021400\n\t.word 0xAC6201B4\n\t.word 0x84820292\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201B8\n\t.word 0x84820294\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201BC\n\t.word 0x8C6201B4\n\t.word 0x8C6401B8\n\t.word 0x8C6501BC\n\t.word 0x8C6601C0\n\t.word 0xAC620204\n\t.word 0xAC640208\n\t.word 0xAC65020C\n\t.word 0xAC660210\n\t.word 0x8C620204\n\t.word 0x8C640208\n\t.word 0x8C65020C\n\t.word 0x8C660210\n\t.word 0xAC6201F4\n\t.word 0xAC6401F8\n\t.word 0xAC6501FC\n\t.word 0xAC660200\n\t.word 0x8C6201F4\n\t.word 0x8C6401F8\n\t.word 0x8C6501FC\n\t.word 0x8C660200\n\t.word 0xAC6201E4\n\t.word 0xAC6401E8\n\t.word 0xAC6501EC\n\t.word 0xAC6601F0\n\t.word 0x8C6201E4\n\t.word 0x8C6401E8\n\t.word 0x8C6501EC\n\t.word 0x8C6601F0\n\t.word 0xAC6201D4\n\t.word 0xAC6401D8\n\t.word 0xAC6501DC\n\t.word 0xAC6601E0\n\t.word 0x8C6201D4\n\t.word 0x8C6401D8\n\t.word 0x8C6501DC\n\t.word 0x8C6601E0\n\t.word 0xAC6201C4\n\t.word 0xAC6401C8\n\t.word 0xAC6501CC\n\t.word 0xAC6601D0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801AB658\nfunc_801AB658:\n\t.word 0x3C02801E\n\t.word 0x8C44AB60\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84830024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C423164\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806ADBA\n\t.word 0x00000000\n\t.L801AB6D8:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801AB6E8:\n\t.word 0x96020024\n\t.word 0x3C03801E\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8C63AB60\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0xAC6401DC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C423164\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806ADE4\n\t.word 0x3C03801E\n\t.L801AB77C:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801E\n\t.L801AB790:\n\t.word 0x87A20010\n\t.word 0x8C63AB60\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201EC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C423164\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AE06\n\t.word 0x3C03801E\n\t.L801AB804:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801E\n\t.L801AB818:\n\t.word 0x87A20010\n\t.word 0x8C63AB60\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801AB870\nfunc_801AB870:\n\t.word 0x3C03801E\n\t.word 0x8C62AB60\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x00005021\n\t.word 0x00605821\n\t.L801AB890:\n\t.word 0x8D64AB60\n\t.word 0x000A1100\n\t.word 0x00441821\n\t.word 0x00802821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC660054\n\t.word 0xAC670058\n\t.word 0xAC68005C\n\t.word 0xAC690060\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660094\n\t.word 0xAC670098\n\t.word 0xAC68009C\n\t.word 0xAC6900A0\n\t.word 0x8D64AB60\n\t.word 0x8D65AB60\n\t.word 0x00441821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC6600D4\n\t.word 0xAC6700D8\n\t.word 0xAC6800DC\n\t.word 0xAC6900E0\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660114\n\t.word 0xAC670118\n\t.word 0xAC68011C\n\t.word 0xAC690120\n\t.word 0x8D64AB60\n\t.word 0x8D63AB60\n\t.word 0x00441021\n\t.word 0x8C850194\n\t.word 0x8C860198\n\t.word 0x8C87019C\n\t.word 0x8C8801A0\n\t.word 0xAC450154\n\t.word 0xAC460158\n\t.word 0xAC47015C\n\t.word 0xAC480160\n\t.word 0x8462001C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L801AB974:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801AB97C\nfunc_801AB97C:\n\t.word 0x3C03801E\n\t.word 0x8C62AB60\n\t.word 0x00804821\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00004021\n\t.word 0x00605021\n\t.L801AB99C:\n\t.word 0x85220288\n\t.word 0x8D43AB60\n\t.word 0x00021400\n\t.word 0xAC6201A4\n\t.word 0x8522028A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201A8\n\t.word 0x8522028C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201AC\n\t.word 0x00081100\n\t.word 0x00431021\n\t.word 0x8C6401A4\n\t.word 0x8C6501A8\n\t.word 0x8C6601AC\n\t.word 0x8C6701B0\n\t.word 0xAC440154\n\t.word 0xAC450158\n\t.word 0xAC46015C\n\t.word 0xAC470160\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xAC430114\n\t.word 0xAC440118\n\t.word 0xAC45011C\n\t.word 0xAC460120\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xAC4300D4\n\t.word 0xAC4400D8\n\t.word 0xAC4500DC\n\t.word 0xAC4600E0\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xAC430094\n\t.word 0xAC440098\n\t.word 0xAC45009C\n\t.word 0xAC4600A0\n\t.word 0x8D43AB60\n\t.word 0x8C440094\n\t.word 0x8C450098\n\t.word 0x8C46009C\n\t.word 0x8C4700A0\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0xAC470060\n\t.word 0x8462001C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L801ABA8C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_801ABA94\nfunc_801ABA94:\n\t.word 0x3C06801E\n\t.word 0x8CC2AB60\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x18400086\n\t.word 0x00008021\n\t.word 0x24150002\n\t.word 0x3C14801B\n\t.word 0x00C09821\n\t.word 0x02009021\n\t.L801ABADC:\n\t.word 0x8CC4AB60\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x1495000D\n\t.word 0x00438821\n\t.word 0x8E823164\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AED6\n\t.word 0x00000000\n\t.L801ABB44:\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801ABB58:\n\t.word 0x96220024\n\t.word 0x8E65AB60\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E823164\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AEFE\n\t.word 0x00000000\n\t.L801ABBE8:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801ABBF8:\n\t.word 0x8E64AB60\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E823164\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AF1F\n\t.word 0x00000000\n\t.L801ABC6C:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801ABC7C:\n\t.word 0x8E65AB60\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0x26100001\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0x02603021\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FF80\n\t.word 0x26520010\n\t.L801ABCE0:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801E\n\t.word 0x8C43AB60\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L801ABD10:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x0806AF60\n\t.word 0x00A04021\n\t.L801ABD30:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x0806AF56\n\t.word 0x00603821\n\t.L801ABD4C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L801ABD58:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x0806AF60\n\t.word 0x00604021\n\t.L801ABD74:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801ABD80:\n\t.word 0x25290001\n\t.word 0x3C02801E\n\t.word 0x8C42AB60\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L801ABDA4:\n\t.word 0x3C04801E\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C84AB60\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_801ABE00\nfunc_801ABE00:\n\t.word 0x3C02801E\n\t.word 0x8C42AB60\n\t.word 0x00003021\n\t.word 0x8C430224\n\t.L801ABE10:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801ABE28:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C42AB60\n\t.word 0x00003021\n\t.word 0x8C430228\n\t.L801ABE48:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801ABE60:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C42AB60\n\t.word 0x00003021\n\t.word 0x8C43022C\n\t.L801ABE80:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801ABE98:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C42AB60\n\t.word 0x00003021\n\t.word 0x8C430230\n\t.L801ABEB8:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801ABED0:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x00003021\n\t.L801ABEE4:\n\t.word 0x3C02801E\n\t.word 0x8C42AB60\n\t.word 0x00000000\n\t.word 0x8C430224\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x10A00061\n\t.word 0x00000000\n\t.word 0x8CA200C8\n\t.word 0x8CA300D0\n\t.word 0x00441021\n\t.word 0xACA200C8\n\t.word 0x8CA200CC\n\t.word 0x00641821\n\t.word 0xACA300D0\n\t.word 0x8CA300D8\n\t.word 0x00441021\n\t.word 0xACA200CC\n\t.word 0x8CA200D4\n\t.word 0x00641821\n\t.word 0xACA300D8\n\t.word 0x8CA300E0\n\t.word 0x00441021\n\t.word 0xACA200D4\n\t.word 0x8CA200DC\n\t.word 0x00641821\n\t.word 0xACA300E0\n\t.word 0x8CA300E8\n\t.word 0x00441021\n\t.word 0xACA200DC\n\t.word 0x8CA200E4\n\t.word 0x00641821\n\t.word 0xACA300E8\n\t.word 0x8CA300F0\n\t.word 0x00441021\n\t.word 0xACA200E4\n\t.word 0x8CA200EC\n\t.word 0x00641821\n\t.word 0xACA300F0\n\t.word 0x8CA300F8\n\t.word 0x00441021\n\t.word 0xACA200EC\n\t.word 0x8CA200F4\n\t.word 0x00641821\n\t.word 0xACA300F8\n\t.word 0x8CA30100\n\t.word 0x00441021\n\t.word 0xACA200F4\n\t.word 0x8CA200FC\n\t.word 0x00641821\n\t.word 0xACA30100\n\t.word 0x8CA30108\n\t.word 0x00441021\n\t.word 0xACA200FC\n\t.word 0x8CA20104\n\t.word 0x00641821\n\t.word 0x00441021\n\t.word 0xACA20104\n\t.word 0xACA30108\n\t.word 0x8CA2010C\n\t.word 0x8CA30114\n\t.word 0x00441021\n\t.word 0xACA2010C\n\t.word 0x8CA20110\n\t.word 0x00641821\n\t.word 0xACA30114\n\t.word 0x8CA3011C\n\t.word 0x00441021\n\t.word 0xACA20110\n\t.word 0x8CA20118\n\t.word 0x00641821\n\t.word 0xACA3011C\n\t.word 0x8CA30124\n\t.word 0x00441021\n\t.word 0xACA20118\n\t.word 0x8CA20120\n\t.word 0x00641821\n\t.word 0xACA30124\n\t.word 0x8CA3012C\n\t.word 0x00441021\n\t.word 0xACA20120\n\t.word 0x8CA20128\n\t.word 0x00641821\n\t.word 0xACA3012C\n\t.word 0x8CA30134\n\t.word 0x00441021\n\t.word 0xACA20128\n\t.word 0x8CA20130\n\t.word 0x00641821\n\t.word 0xACA30134\n\t.word 0x8CA3013C\n\t.word 0x00441021\n\t.word 0xACA20130\n\t.word 0x8CA20138\n\t.word 0x00641821\n\t.word 0xACA3013C\n\t.word 0x8CA30144\n\t.word 0x00441021\n\t.word 0xACA20138\n\t.word 0x8CA20140\n\t.word 0x00641821\n\t.word 0xACA30144\n\t.word 0x00441021\n\t.word 0xACA20140\n\t.L801AC08C:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_801AC0A4\nfunc_801AC0A4:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0x3C04801E\n\t.word 0x2484B368\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240602A4\n\t.word 0xAFB00010\n\t.word 0x8FB0003C\n\t.word 0xAFBF0020\n\t.word 0x0C0684E5\n\t.word 0x00403821\n\t.word 0xAC520030\n\t.word 0xA4530298\n\t.word 0xA450029C\n\t.word 0xA451029E\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */


extern s32 D_801DAB58;
extern s32 D_801DAB5C;
extern s16 D_801DAB64;
extern s16 D_801DAB66;
extern s16 D_801DAB6C;
extern s16 D_801DAB6E;

void func_801AC114(void) {
    func_801A1EA4(D_801DAB58, 0x870);
    func_801A1EA4(D_801DAB5C, 0x10680);
    D_801DAB64 = 0;
    D_801DAB66 = 0;
    D_801DAB6C = 0;
    D_801DAB6E = 0;
}

__asm__(".globl func_801AC16C\nfunc_801AC16C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801E\n\t.word 0x14400005\n\t.word 0xAE43AB60\n\t.word 0x0C06AF80\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L801AC1EC:\n\t.word 0x8E43AB60\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L801AC21C:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L801AC264:\n\t.word 0x3C10801E\n\t.word 0x8E03AB60\n\t.word 0x9622029E\n\t.word 0x0C06AD96\n\t.word 0xA462001A\n\t.word 0x8E02AB60\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06AD5F\n\t.word 0x02202021\n\t.L801AC298:\n\t.word 0x0C06AEA5\n\t.word 0x02202021\n\t.word 0x8E02AB60\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06AE1C\n\t.word 0x02202021\n\t.L801AC2C0:\n\t.word 0x8E02AB60\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06AE5F\n\t.word 0x02202021\n\t.L801AC2E0:\n\t.word 0x8E02AB60\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E03AB60\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E03AB60\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} func_801AC414_arg0;

extern func_801AC414_arg0 *D_801DAB60__801AC414 __asm__("D_801DAB60");
extern u16 D_801DAB68;
extern u16 D_801DAB6A;
extern void func_801AB0D0(void);
extern void func_801A9048(void);
extern void func_801A70FC(void);

s32 func_801AC414(u8 *arg0) {
    func_801AC414_arg0 *ptr;
    s16 v1;
    u16 a1;
    s16 s1;
    u16 v0;

    s1 = 0;
    D_801DAB60__801AC414 = (func_801AC414_arg0 *)(arg0 + 0x34);
    ptr = D_801DAB60__801AC414;
    v1 = ptr->unk20;
    a1 = D_801DAB60__801AC414->unk20;
    switch (v1) {
    case 0:
        ptr->unk20 = a1 + 1;
        break;
    case 1:
        func_801AB440();
        func_801AB0D0();
        func_801A9048();
        func_801A70FC();
        v0 = D_801DAB60__801AC414->unk18 + 1;
        D_801DAB60__801AC414->unk18 = v0;
        if ((s16)v0 >= D_801DAB60__801AC414->unk1A) {
            if (*(s32 *)&D_801DAB60__801AC414->unk14 == 0) {
                D_801DAB60__801AC414->unk20 = D_801DAB60__801AC414->unk20 + 1;
            }
        }
        break;
    case 2:
        s1 = 1;
        break;
    }
    D_801DAB68 += D_801DAB60__801AC414->unk14;
    D_801DAB6A += D_801DAB60__801AC414->unk16;
    return s1;
}

__asm__(".globl func_801AC53C\nfunc_801AC53C:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x0806B16C\n\t.word 0x24044000\n\t.L801AC5A4:\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x24040400\n\t.L801AC5B0:\n\t.word 0x3C02801E\n\t.L801AC5B4:\n\t.word 0x00041C00\n\t.word 0x8C42AB60\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_801AC5D0(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801AC5F4(s16 angle, RotMatDecomp *m) {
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

void func_801AC670(s16 angle, RotMatDecomp *m) {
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

void func_801AC6F0(s16 angle, RotMatDecomp *m) {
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

void func_801AC76C(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801AC6F0(angles->vz, (RotMatDecomp *)&a);
    func_801AC5F4(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801AC670(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801AC7FC\nfunc_801AC7FC:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x0806B20B\n\t.word 0x2485000C\n\t.L801AC810:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801AC82C:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801AC850:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801AC868:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801AC8F8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801AC900\nfunc_801AC900:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000BC\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000B3\n\t.word 0x00000000\n\t.L801AC958:\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806B278\n\t.word 0x00000000\n\t.L801AC9A4:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806B27B\n\t.word 0x00A20018\n\t.L801AC9C8:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801AC9D8:\n\t.word 0x0806B27F\n\t.word 0x2484000C\n\t.L801AC9E0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801AC9EC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801AC9FC:\n\t.word 0x0806B28A\n\t.word 0xAE040004\n\t.L801ACA04:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C06B1FF\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801ACA28:\n\t.word 0x26240010\n\t.word 0x0C06B1DB\n\t.word 0x27A50018\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x0806B2BE\n\t.word 0xAFA20034\n\t.L801ACA90:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801ACAF8:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801ACB54:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801ACB7C:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE020014\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE020014\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801ACBC0:\n\t.word 0x02002021\n\t.word 0x3C108010\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8E07A5F0\n\t.word 0x86430058\n\t.word 0x8C45A5E8\n\t.word 0x24020100\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x24A50044\n\t.word 0x0C069484\n\t.word 0xAC830010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801ACC20:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x33C */

__asm__(".globl func_801ACC3C\nfunc_801ACC3C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C06B174\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801ACC8C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x0806B335\n\t.word 0x24630024\n\t.L801ACCB4:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x0806B335\n\t.word 0x24630018\n\t.L801ACCC8:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801ACCD4:\n\t.word 0x30820020\n\t.L801ACCD8:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x0806B341\n\t.word 0x24630024\n\t.L801ACCE8:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x0806B341\n\t.word 0x24630018\n\t.L801ACCF8:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801ACD04:\n\t.word 0x308201C0\n\t.L801ACD08:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801ACD1C:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x0806B352\n\t.word 0x24630024\n\t.L801ACD2C:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x0806B352\n\t.word 0x24630018\n\t.L801ACD3C:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801ACD48:\n\t.word 0x30820800\n\t.L801ACD4C:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x0806B35E\n\t.word 0x24630018\n\t.L801ACD5C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x0806B35E\n\t.word 0x24630010\n\t.L801ACD6C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801ACD78:\n\t.word 0x30821000\n\t.L801ACD7C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801ACD88:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801ACD94:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801ACDA4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801ACDBC(s32 key, s32 *table, s16 *out) {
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

void func_801ACE24(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801ACE8C\nfunc_801ACE8C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B3C9\n\t.word 0xACA20008\n\t.L801ACF18:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801ACF24:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x0806B3DC\n\t.word 0xAE020008\n\t.L801ACF64:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801ACF70:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06B389\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x0806B3FB\n\t.word 0xA6620004\n\t.L801ACFDC:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801ACFEC:\n\t.word 0x32420002\n\t.L801ACFF0:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06B389\n\t.word 0x02A52821\n\t.word 0x0806B409\n\t.word 0x2610000C\n\t.L801AD014:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801AD024:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06B389\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801AD048:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801AD07C\nfunc_801AD07C:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x0806B581\n\t.word 0x00001021\n\t.L801AD0F0:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801AD10C:\n\t.word 0x00002821\n\t.word 0x0C06B174\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C06B3A3\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C06B3A3\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C06B3A3\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B48A\n\t.word 0xA4A20004\n\t.L801AD21C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801AD228:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x0806B497\n\t.word 0x00001821\n\t.L801AD248:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801AD25C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806B4A4\n\t.word 0x00001821\n\t.L801AD280:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801AD290:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806B4B1\n\t.word 0x00001821\n\t.L801AD2B4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801AD2C4:\n\t.word 0x0806B4B5\n\t.word 0xA4830004\n\t.L801AD2CC:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801AD2D4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06B36F\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x0806B4DD\n\t.word 0xA3A2003A\n\t.L801AD364:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801AD374:\n\t.word 0x32220400\n\t.L801AD378:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06B36F\n\t.word 0x02452821\n\t.word 0x0806B4EE\n\t.word 0x32220800\n\t.L801AD3A8:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801AD3B8:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06B36F\n\t.word 0x02452821\n\t.L801AD3E0:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x0806B50A\n\t.word 0xAE000000\n\t.L801AD414:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801AD428:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x0806B514\n\t.word 0x02431821\n\t.L801AD448:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801AD450:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806B52D\n\t.word 0x26100004\n\t.L801AD4A8:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801AD4B4:\n\t.word 0x32222000\n\t.L801AD4B8:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x0806B53F\n\t.word 0xAE000004\n\t.L801AD4E8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801AD4FC:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x0806B549\n\t.word 0x02432821\n\t.L801AD51C:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801AD524:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806B572\n\t.word 0x26100004\n\t.L801AD5A4:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801AD5C8:\n\t.word 0x02602021\n\t.L801AD5CC:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801AD5F0:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801AD604:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801AD638\nfunc_801AD638:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801E\n\t.word 0x2484EC28\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x24060180\n\t.word 0xAFB20018\n\t.word 0x8FB2003C\n\t.word 0xAFBF0020\n\t.word 0x0C0684E5\n\t.word 0x00403821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAC530074\n\t.word 0xAC500078\n\t.word 0xA4510080\n\t.word 0xA4520082\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801AD6B0\nfunc_801AD6B0:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C068339\n\t.word 0x27A40010\n\t.word 0x86050062\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x27A40010\n\t.L801AD6E0:\n\t.word 0x86050060\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068347\n\t.word 0x27A40010\n\t.L801AD6F8:\n\t.word 0x86050064\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x27A40010\n\t.word 0x0C06840E\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.L801AD714:\n\t.word 0x0C010159\n\t.word 0x26050050\n\t.word 0x3C04800F\n\t.word 0x8602001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801E\n\t.word 0x2442B5E8\n\t.word 0xAFA20058\n\t.word 0x96020086\n\t.word 0x00000000\n\t.word 0xA7A20064\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xAFA20054\n\t.word 0x8A020073\n\t.word 0x9A020070\n\t.word 0x00000000\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0x9602008C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.word 0x9602008E\n\t.word 0x00000000\n\t.word 0xA7A2005E\n\t.word 0x96020090\n\t.word 0x27A60010\n\t.word 0xA7A20060\n\t.word 0x96020092\n\t.word 0x26040094\n\t.word 0xA7A20062\n\t.word 0x96020080\n\t.word 0x3C05801B\n\t.word 0xA7A20066\n\t.word 0x96020088\n\t.word 0x24A5C900\n\t.word 0x0C06B41F\n\t.word 0xA7A20068\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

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

extern void func_801AD07C(void *, void *, void *);
extern s32 func_801AC900;
extern s32 D_801DB5E8;

s32 func_801AD7E0(u8 *arg0) {
    Work sp10;

    sp10.m = *(MATRIX *)(arg0 + 0x30);
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801DB5E8;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    sp10.unk58 = *(u16 *)(arg0 + 0x88);
    func_801AD07C(arg0 + 0x94, &func_801AC900, &sp10);
}

__asm__(".globl func_801AD90C\nfunc_801AD90C:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C068339\n\t.word 0x27A40010\n\t.word 0x26040094\n\t.word 0x3C05801B\n\t.word 0x8602001C\n\t.word 0x24A5C900\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x3C02801E\n\t.word 0x86030020\n\t.word 0x2442B5E8\n\t.word 0xAFA20058\n\t.word 0x0C06B41F\n\t.word 0xAFA3002C\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AD970\nfunc_801AD970:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C06B30F\n\t.word 0x26050094\n\t.word 0x02002021\n\t.word 0x2605001C\n\t.word 0x86060084\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C06809F\n\t.word 0xAE020050\n\t.word 0x02002021\n\t.word 0x0C06B5AC\n\t.word 0xA6000088\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801AD9E0\nfunc_801AD9E0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x8C423164\n\t.word 0xAFBF0014\n\t.word 0x94460050\n\t.word 0x2605001C\n\t.word 0x24C60001\n\t.word 0xA4460050\n\t.word 0x00063400\n\t.word 0x0C06809F\n\t.word 0x00063403\n\t.word 0x0C06B5AC\n\t.word 0x02002021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801ADA3C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801ADA50(void) {
}

typedef void (*OpFn801ADA58)(u8 *);
typedef struct { OpFn801ADA58 f0, f1, f2; } FT801ADA58;
extern FT801ADA58 D_801B3068;
extern void *D_801B3164;
extern void func_801A136C(u8 *);

s32 func_801ADA58(u8 *arg0) {
    FT801ADA58 t = D_801B3068;

    ((OpFn801ADA58 *)&t)[arg0[0x29]](arg0);
    memcpy((u8 *)D_801B3164 + 0x10, arg0 + 0x1C, 8);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A136C(arg0);
            return 2;
        }
    }
    return 0;
}

extern void func_801ACC3C(s32, u8 *, s32);
extern s32 func_801AD6B0(u8 *);

void func_801ADB20(u8 *arg0) {
    typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8;
    u8 *src;

    src = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801ACC3C(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    *(s32 *)(arg0 + 0x58) = 0x1000;
    *(s32 *)(arg0 + 0x54) = 0x1000;
    *(s32 *)(arg0 + 0x50) = 0x1000;
    *(Unaligned8 *)(u8 *)(arg0 + 0x1C) = *(Unaligned8 *)(u8 *)(src + 0x1C);
    *(s16 *)(arg0 + 0x88) = -0x400;
    func_801AD6B0(arg0);
    arg0[0x29]++;
}

void func_801ADBD0(u8 *a) {
    if (!func_801AD6B0(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801ADC18(void) {
}

typedef void (*OpHandler)(u8 *);
typedef struct { OpHandler f0, f1, f2; } OpHandlers3;
typedef struct { u32 a, b; } __attribute__((packed)) AdcCopy8;
extern OpHandlers3 D_801B3074;
s32 func_801ADC20(u8 *arg0) {
    OpHandlers3 t = D_801B3074;
    ((OpHandler *)&t)[arg0[0x29]](arg0);
    *(AdcCopy8 *)((u8 *)D_801B3164 + 0x10) = *(AdcCopy8 *)(arg0 + 0x1C);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A136C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801ADCE8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801AC16C(arg0);
        func_801AC414(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801ADD44(u8 *a) {
    if (func_801AC414(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801ADD8C(void) {
}

__asm__(".globl func_801ADD94\nfunc_801ADD94:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24463080\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684DB\n\t.word 0x02002021\n\t.word 0x0806B788\n\t.word 0x24020002\n\t.L801ADE1C:\n\t.word 0x00001021\n\t.L801ADE20:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801ADE34\nfunc_801ADE34:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x00C04021\n\t.word 0x3C09800E\n\t.word 0x25263D10\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xABA20003\n\t.word 0xBBA20000\n\t.word 0x00A03021\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x14A0000A\n\t.word 0x00081400\n\t.word 0x25253D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2002B\n\t.word 0xB8E20028\n\t.word 0xA0E0002B\n\t.word 0x0806B7E7\n\t.word 0xA0E00007\n\t.L801ADE94:\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x1440001E\n\t.word 0x24040002\n\t.word 0x1064001B\n\t.word 0x24020003\n\t.word 0x1462001A\n\t.word 0x00051200\n\t.word 0x00451023\n\t.word 0x04410002\n\t.word 0xA0E4002B\n\t.word 0x24420FFF\n\t.L801ADECC:\n\t.word 0x00021303\n\t.word 0x00021027\n\t.word 0xA0E20007\n\t.word 0x90E20007\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x0806B7C8\n\t.word 0xA0E20007\n\t.L801ADEEC:\n\t.word 0x24020002\n\t.word 0xA0E2002B\n\t.word 0x93A20000\n\t.word 0x93A30002\n\t.word 0x00021042\n\t.word 0xA3A20000\n\t.word 0x93A20001\n\t.word 0x00031842\n\t.word 0xA3A30002\n\t.word 0x00021042\n\t.word 0x0806B7C8\n\t.word 0xA3A20001\n\t.L801ADF1C:\n\t.word 0xA0E3002B\n\t.L801ADF20:\n\t.word 0x93A40000\n\t.word 0x00061400\n\t.word 0x00021C03\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ADF40:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20028\n\t.word 0x93A40001\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ADF68:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20029\n\t.word 0x93A40002\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ADF90:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E2002A\n\t.L801ADF9C:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801ADFA8\nfunc_801ADFA8:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F2D0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB3001C\n\t.word 0x00049C00\n\t.word 0xAFB20018\n\t.word 0x00059400\n\t.word 0xAFBF0020\n\t.L801ADFD4:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x34620800\n\t.word 0xA6020000\n\t.word 0x02002021\n\t.word 0x00132C03\n\t.word 0x0C06B78D\n\t.word 0x00123403\n\t.L801ADFFC:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF3\n\t.word 0x2610009C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801AE02C\nfunc_801AE02C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x241001D4\n\t.word 0xAFBF0024\n\t.L801AE060:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06B78D\n\t.word 0x00063403\n\t.L801AE090:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AE0C4\nfunc_801AE0C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFBF0024\n\t.L801AE0F8:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06B78D\n\t.word 0x00063403\n\t.L801AE128:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_801AE15C(u8 *arg0, s16 arg1) {
    extern void func_801ADE34(s16 *arg0, s16 arg1, s16 arg2);

    func_801ADE34((s16 *)(arg0 + 0x30), *(s16 *)(arg0 + 0x13a), arg1);
}

/** @brief Decay the entity colour triple by its signed 12-bit level. */
void func_801AE18C(u8 *arg0) {
    extern CVECTOR D_800E3E80;
    u8 *dst = arg0 + 0x30;
    s32 r = D_800E3E80.r;
    s32 level = *(s16 *)(arg0 + 0x13C);

    dst[0x2C] = r - (r * level / ONE);
    dst[0x2D] = D_800E3E80.g - (D_800E3E80.g * level / ONE);
    dst[0x2E] = D_800E3E80.b - (D_800E3E80.b * level / ONE);
}

void func_801AE214(u8 *arg0, u8 *arg1, s16 arg2) {
    typedef struct { u32 value; } __attribute__((packed)) Unaligned4;
    extern Unaligned4 D_800E3E80;
    u8 *v1 = arg0 + 0x30;
    u8 *a3 = arg0 + 0xCC;
    u8 *a0;

    *(s32 *)(v1 + 0x7C) = -1;
    *(s32 *)(v1 + 0x78) = 0;
    *(u8 *)(v1 + 0x61) = 0;
    *(u8 *)(v1 + 0x60) = 0;
    *(u16 *)(arg0 + 0x30) |= 2;
    *(u8 **)(v1 + 0x68) = a3;
    *(u8 **)(v1 + 0x64) = a3;
    *(u32 *)(v1 + 0x28) = 0x808080;
    *(Unaligned4 *)(u8 *)(arg0 + 0x5C) = D_800E3E80;
    *(u8 **)(arg0 + 0xCC) = arg1 + *(s32 *)(arg1 + 0x04);
    *(u8 **)(a3 + 0x04) = arg1 + *(s32 *)(arg1 + 0x08);
    *(u8 **)(a3 + 0x08) = arg1 + *(s32 *)(arg1 + 0x0C);
    *(u8 **)(a3 + 0x0C) = arg1 + *(s32 *)(arg1 + 0x10);
    *(u16 *)(arg0 + 0x13E) = 0x1000;
    a0 = arg0 + 0xDC;
    *(u8 **)(v1 + 0x84) = a0;
    *(s16 *)(a0 + 0x02) = arg2;
    *(u8 **)(a0 + 0x30) = arg1 + *(s32 *)(arg1 + 0x10);
}

void func_801AE2D4(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0x136) = 0;
    func_800BCF6C(arg0 + 0x90, arg0 + 0x9c, arg1);
s32 func_801AE3A4(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
    }
    return result;
}

s32 func_801AE308(u8 *arg0) {
    u8 *s1 = arg0 + 0x90;
    u8 *s2 = arg0 + 0x9C;
    u8 *s3 = arg0 + 0x30;
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(s1, s2) == 1) {
        *(u16 *)(arg0 + 0x138) = *(u16 *)(arg0 + 0x138) + 1;
        func_800BCF6C(s1, s2, *(u8 *)(s3 + 0x6C));
        result = 1;
void func_801AE6C0(u8 *arg0, u16 arg1, u16 arg2) {
    s16 sp[4];
    u8 *data;
    u8 *table;
    u8 *entry;
    u8 *anim;
    u8 *dst;
    s32 value;
    s32 i;
    s32 flags;
    s32 base;
    s32 step;

    data = *(u8 **)(arg0 + 0x84);
    table = *(u8 **)(data + 0x30);
    if (table == NULL) {
        return;
    }
    return result;
    entry = table + arg1;
    if (*entry == 0) {
        return;
    }
    i = 0;
    flags = *(u16 *)(data + 2);
    anim = table + *entry;
    dst = anim + (arg2 * 2 + 5);
    value = *anim;
    for (i = 0; i < 12; i++) {
        if (((flags >> i) & 1) != 0) {
            value--;
            if (value == -1) {
                value = i;
                break;
void func_801AE7D0(func_801AE7D0_arg0 *arg0) {
    u16 *ptr = arg0->unk110;
    u16 next;

    // The loop stops gcc from moving the marker check into the load delay slot.
    do {
        if (ptr == NULL) {
            return;
        }
        if ((s16)arg0->unk132 != 0) {
            next = arg0->unk132 - 1;
            arg0->unk132 = next;
            if ((s16)next > 0) {
                return;
            }
            arg0->unk12C = arg0->unk12C + 1;
        }
        arg0->unk130 = ptr[arg0->unk12C * 2];
        arg0->unk132 = ptr[arg0->unk12C * 2 + 1];
    } while (0);
    if (arg0->unk130 == 0xFF) {
        arg0->unk110 = NULL;
        return;
    }
    base = 0x340 - ((value / 2) << 6);
    sp[0] = *dst + base;
    step = (value & 1) << 7;
    sp[1] = *(dst + 1) + step + 0x100;
    sp[2] = *(anim + 3);
    sp[3] = *(anim + 4);
    func_800BB140(sp, (s16)(*(anim + 1) + base), (s16)(*(anim + 2) + step + 0x100));
    if (arg0->unk130 == 0xFE) {
        arg0->unk12C = 0;
        arg0->unk130 = ptr[arg0->unk12C * 2];
        arg0->unk132 = ptr[arg0->unk12C * 2 + 1];
    }
    func_801AE6C0((u8 *)arg0 + 0x30, arg0->unk12E, arg0->unk130);
}

}

s32 func_801AE3A4(u8 *arg0) {
    s32 result;
void func_801AE7D0(func_801AE7D0_arg0 *arg0) {
    u16 *ptr = arg0->unk110;
    u16 next;

    // The loop stops gcc from moving the marker check into the load delay slot.
    do {
        if (ptr == NULL) {
            return;
        }
        if ((s16)arg0->unk132 != 0) {
            next = arg0->unk132 - 1;
            arg0->unk132 = next;
            if ((s16)next > 0) {
                return;
            }
            arg0->unk12C = arg0->unk12C + 1;
        }
        arg0->unk130 = ptr[arg0->unk12C * 2];
        arg0->unk132 = ptr[arg0->unk12C * 2 + 1];
    } while (0);
    if (arg0->unk130 == 0xFF) {
        arg0->unk110 = NULL;
        return;
    }
    if (arg0->unk130 == 0xFE) {
        arg0->unk12C = 0;
        arg0->unk130 = ptr[arg0->unk12C * 2];
        arg0->unk132 = ptr[arg0->unk12C * 2 + 1];
    }
    func_801AE6C0((u8 *)arg0 + 0x30, arg0->unk12E, arg0->unk130);
void func_801AE908(SVECTOR *a0) {
    struct { u8 pad[0x20]; u16 xy[2]; } sp;
    s32 ot = (s32)D_800FA5E8 + 0x44;
    TilePrim *p;
    s32 cursor, code, semi, green;
    s32 eight = 8;

    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}



    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    return result;
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}

DEFINE_ROTQUAD_EMIT(func_801AE404)
void func_801AE908(SVECTOR *a0) {
    struct { u8 pad[0x20]; u16 xy[2]; } sp;
    s32 ot = (s32)D_800FA5E8 + 0x44;
    TilePrim *p;
    s32 cursor, code, semi, green;
    s32 eight = 8;

    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


typedef struct {
    u8 pad[0x110];
    s32 unk110;
    u8 pad2[0x18];
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
} UnkStruct132;

void func_801AE6A8(UnkStruct132 *arg0, s32 arg1, s16 arg2) {
    arg0->unk110 = arg1;
    arg0->unk12E = arg2;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}

extern void func_800BB140(s16 *, s16, s16);

void func_801AE6C0(u8 *arg0, u16 arg1, u16 arg2) {
    s16 sp[4];
    u8 *data;
    u8 *table;
    u8 *entry;
    u8 *anim;
    u8 *dst;
    s32 value;
    s32 i;
    s32 flags;
    s32 base;
    s32 step;

    data = *(u8 **)(arg0 + 0x84);
    table = *(u8 **)(data + 0x30);
    if (table == NULL) {
        return;
    }
    entry = table + arg1;
    if (*entry == 0) {
        return;
    }
    i = 0;
    flags = *(u16 *)(data + 2);
    anim = table + *entry;
    dst = anim + (arg2 * 2 + 5);
    value = *anim;
    for (i = 0; i < 12; i++) {
        if (((flags >> i) & 1) != 0) {
            value--;
            if (value == -1) {
                value = i;
                break;
            }
        }
    }
    base = 0x340 - ((value / 2) << 6);
    sp[0] = *dst + base;
    step = (value & 1) << 7;
    sp[1] = *(dst + 1) + step + 0x100;
    sp[2] = *(anim + 3);
    sp[3] = *(anim + 4);
    func_800BB140(sp, (s16)(*(anim + 1) + base), (s16)(*(anim + 2) + step + 0x100));
}

typedef struct {
    u8 pad[0x110];
    u16 *unk110;
    u8 pad2[0x18];
    u16 unk12C;
    u16 unk12E;
    u16 unk130;
    u16 unk132;
} func_801AE7D0_arg0;

void func_801AE7D0(func_801AE7D0_arg0 *arg0) {
    u16 *ptr = arg0->unk110;
    u16 next;

    // The loop stops gcc from moving the marker check into the load delay slot.
    do {
        if (ptr == NULL) {
            return;
        }
        if ((s16)arg0->unk132 != 0) {
            next = arg0->unk132 - 1;
            arg0->unk132 = next;
            if ((s16)next > 0) {
                return;
            }
            arg0->unk12C = arg0->unk12C + 1;
        }
        arg0->unk130 = ptr[arg0->unk12C * 2];
        arg0->unk132 = ptr[arg0->unk12C * 2 + 1];
    } while (0);
    if (arg0->unk130 == 0xFF) {
        arg0->unk110 = NULL;
        return;
    }
    if (arg0->unk130 == 0xFE) {
        arg0->unk12C = 0;
        arg0->unk130 = ptr[arg0->unk12C * 2];
        arg0->unk132 = ptr[arg0->unk12C * 2 + 1];
    }
    func_801AE6C0((u8 *)arg0 + 0x30, arg0->unk12E, arg0->unk130);
}

void func_801AE8B0(u8 *arg0, void *arg1, u8 *arg2, s16 arg3) {
    extern u8 D_801DE618__b3alias[] __asm__("D_801DE618");
    extern u8 *func_801A1394__b3alias(u8 *, void *, int, u8 *) __asm__("func_801A1394");
    extern void func_801AE214__b3alias(u8 *, u8 *, u16) __asm__("func_801AE214");
    u8 *v0 = func_801A1394__b3alias(D_801DE618__b3alias, arg1, 0x140, arg0);
    func_801AE214__b3alias(v0, arg2, arg3);
}


typedef struct {
    u8 pad0[3];
    u8 code;
    u8 r, g, b;
    u8 semi;
    s16 x0, y0, x1, y1;
} TilePrim;
void func_801AE908(SVECTOR *a0) {
    struct { u8 pad[0x20]; u16 xy[2]; } sp;
    s32 ot = (s32)D_800FA5E8 + 0x44;
    TilePrim *p;
    s32 cursor, code, semi, green;
    s32 eight = 8;

    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}


void func_801AE908(SVECTOR *a0) {
    struct { u8 pad[0x20]; u16 xy[2]; } sp;
    s32 ot = (s32)D_800FA5E8 + 0x44;
    TilePrim *p;
    s32 cursor, code, semi, green;
    s32 eight = 8;

    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}

void func_801AEA98(s32 arg0, s16 arg1, s16 arg2) {
    s32 buf[2];
    func_800B3960(arg0, arg1, arg2, buf);
    func_801AE908(buf);
}

extern u16 D_801D5688;
extern u16 D_801D568A __asm__("D_801D5688+2");

void func_801AEAD0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_801D5688 + 1;
        D_801D5688 = v;
        if (v >= 0x3F) D_801D5688 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_801D5688 - 1;
        D_801D5688 = v;
        if (v < 0) D_801D5688 = 0;
    }
    if (buttons & 0x2000) {
        v = D_801D568A + 0x100;
        D_801D568A = v;
        if (v > 0x1000) D_801D568A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_801D568A - 0x100;
        D_801D568A = v;
        if (v < 0) D_801D568A = 0;
    }
    func_801AEA98(arg0, (s16)D_801D5688, (s16)D_801D568A);
}

extern s8 D_801DA68E;
extern u8 *D_801DA690;
extern u8 *D_801DA694;
extern s16 D_801DA698;
extern s16 D_801DA69A;
extern s16 D_801DA69C;
extern s16 D_801DA69E;
extern u8 *D_801DA6A0;

void func_801AEBE4(s16 arg0, s16 arg1, s16 arg2) {
    void *p;
    s32 i;

    D_801DA698 = 0xF - arg0;
    D_801DA69A = (s16)((1 << arg0) / 2);
    D_801DA69C = arg1;
    D_801DA69E = arg2;
    D_801DA68E = 0;
    D_801DA690 = D_801DA6A0;
    p = D_801DA690;
    for (i = 0x200; i != 0; i--, p += 0x18) {
        *(s16 *)((u8 *)p + 6) = -1;
    }
    D_801DA694 = (u32 *)(D_801DA6A0 + 0x3000);
    p = (u8 *)D_801DA694;
    for (i = 0x40; i != 0; i--, p += 0x30) {
        *(u32 *)p = 0;
    }
}

__asm__(".globl func_801AEC8C\nfunc_801AEC8C:\n\t.word 0x3C02801E\n\t.word 0x8C44A690\n\t.word 0x00000000\n\t.word 0x84830006\n\t.word 0x2402FFFF\n\t.word 0x1462000F\n\t.word 0x3C02801E\n\t.L801AECA8:\n\t.word 0x3C02801E\n\t.word 0x8C43A6A0\n\t.word 0x00000000\n\t.word 0x24622FE8\n\t.word 0x0082102B\n\t.word 0x14400004\n\t.word 0x24820018\n\t.word 0x3C02801E\n\t.word 0x0806BB36\n\t.word 0xAC43A690\n\t.L801AECD0:\n\t.word 0x3C03801E\n\t.word 0xAC62A690\n\t.L801AECD8:\n\t.word 0x0806BB42\n\t.word 0x00801021\n\t.L801AECE0:\n\t.word 0x8C44A6A0\n\t.word 0x24030200\n\t.word 0x2405FFFF\n\t.L801AECEC:\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0x1045FFEC\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24840018\n\t.word 0x00001021\n\t.L801AED08:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801AED10\nfunc_801AED10:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x044000AC\n\t.word 0x00000000\n\t.word 0x10A0009C\n\t.word 0x00004821\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x044000A6\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801AED54:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801AED64:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801AED80:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801D\n\t.word 0x240A007F\n\t.L801AED90:\n\t.word 0x2463568C\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00043\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x0806BBCC\n\t.word 0xA4E30002\n\t.L801AEDDC:\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AEDEC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AEE04:\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AEE20:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AEE38:\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801AEE68:\n\t.word 0x01080018\n\t.L801AEE6C:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x0806BBCC\n\t.word 0x00024B43\n\t.L801AEEB4:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x0806BBF3\n\t.word 0xA4820004\n\t.L801AEEC8:\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AEED8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AEEF0:\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AEF0C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AEF24:\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801AEF30:\n\t.word 0x84820004\n\t.word 0x84A30006\n\t.word 0x24420080\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AEF4C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AEF64:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084303\n\t.word 0x00001012\n\t.word 0x0806BBE6\n\t.word 0x00024B03\n\t.L801AEF94:\n\t.word 0x01204021\n\t.L801AEF98:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820008\n\t.word 0x94820002\n\t.word 0x00681823\n\t.word 0xA4830000\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482000A\n\t.word 0xA4830002\n\t.L801AEFCC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C4 */

__asm__(".globl func_801AEFD4\nfunc_801AEFD4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x26700030\n\t.word 0x24091000\n\t.word 0x26670040\n\t.word 0x3C02801E\n\t.word 0x2448968C\n\t.word 0xAFB50024\n\t.word 0x00C0A821\n\t.word 0x24020800\n\t.word 0x0055001A\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF014:\n\t.word 0x2401FFFF\n\t.word 0x16A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF02C:\n\t.word 0x00003012\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.L801AF040:\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA0E0000\n\t.word 0x26020004\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x84A30006\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00007812\n\t.word 0x000F1303\n\t.word 0xA4E2FFF6\n\t.word 0x00061040\n\t.word 0x94A40010\n\t.word 0x01024021\n\t.word 0x00041C00\n\t.word 0x00031F03\n\t.word 0x30840FFF\n\t.word 0x01241023\n\t.word 0x48824000\n\t.word 0x00031880\n\t.word 0x2462001C\n\t.word 0x02621021\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48844000\n\t.word 0x24630020\n\t.word 0x02631821\n\t.word 0x906C0000\n\t.word 0x906D0001\n\t.word 0x906E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA0EC0000\n\t.word 0xA0ED0001\n\t.word 0xA0EE0002\n\t.word 0x24E70014\n\t.word 0x8CA50014\n\t.word 0x00000000\n\t.word 0x14A0FFC4\n\t.word 0x26100014\n\t.word 0x26640030\n\t.word 0x26700044\n\t.word 0x02002821\n\t.word 0x00003021\n\t.word 0x26710004\n\t.word 0x0C06BB44\n\t.word 0x02203821\n\t.word 0x26B2FFFD\n\t.word 0x2402FFFF\n\t.word 0x1242000A\n\t.word 0x02002021\n\t.word 0x0040A021\n\t.L801AF164:\n\t.word 0x24900014\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x0C06BB44\n\t.word 0x02203821\n\t.word 0x2652FFFF\n\t.word 0x1654FFF9\n\t.word 0x02002021\n\t.L801AF184:\n\t.word 0x00002821\n\t.word 0x26660004\n\t.word 0x0C06BB44\n\t.word 0x00A03821\n\t.word 0x26B2FFFE\n\t.word 0x2402FFFF\n\t.word 0x12420088\n\t.word 0x26700030\n\t.word 0x3C0B8010\n\t.word 0x240D000C\n\t.word 0x240C003E\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0AFF00\n\t.word 0x26680048\n\t.L801AF1C0:\n\t.word 0x8502FFEC\n\t.word 0x00000000\n\t.word 0x18400078\n\t.word 0x00000000\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x18400074\n\t.word 0x3C053E54\n\t.word 0x34A5F808\n\t.word 0x8D67A5F0\n\t.word 0x3C0300B9\n\t.word 0x24E20034\n\t.word 0xAD62A5F0\n\t.word 0x8E020000\n\t.word 0x3463F838\n\t.word 0xACE20008\n\t.word 0x8D04FFF0\n\t.word 0x2402F808\n\t.word 0xA4E20024\n\t.word 0x2402F838\n\t.word 0xACE5000C\n\t.word 0xACE30018\n\t.word 0xA4E20030\n\t.word 0xACE40014\n\t.word 0x8D02FFFC\n\t.word 0x00000000\n\t.word 0xACE20020\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0xACE2002C\n\t.word 0x8D02FFF8\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0xACE20004\n\t.word 0x8D02000C\n\t.word 0xA0ED0003\n\t.word 0xA0EC0007\n\t.word 0xACE20028\n\t.word 0xACE2001C\n\t.word 0x8503FFEC\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8E62002C\n\t.word 0x000318C3\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0x3C053E54\n\t.word 0x00001821\n\t.L801AF284:\n\t.word 0x00032080\n\t.word 0x34A5F908\n\t.word 0x8E620000\n\t.word 0x8CE30000\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x006A1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E620000\n\t.word 0x8D66A5F0\n\t.word 0x00822021\n\t.word 0x8C830000\n\t.word 0x24C20034\n\t.word 0xAD62A5F0\n\t.word 0x00E91024\n\t.word 0x006A1824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x3C0300D9\n\t.word 0x8E020000\n\t.word 0x3463F938\n\t.word 0xACC20008\n\t.word 0x8D04FFF0\n\t.word 0x2402F908\n\t.word 0xA4C20024\n\t.word 0x2402F938\n\t.word 0xACC5000C\n\t.word 0xACC30018\n\t.word 0xA4C20030\n\t.word 0xACC40014\n\t.word 0x8D02FFFC\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0xACC2002C\n\t.word 0x8D02FFF8\n\t.word 0x00000000\n\t.word 0xACC20010\n\t.word 0xACC20004\n\t.word 0x8D02000C\n\t.word 0xA0CD0003\n\t.word 0xA0CC0007\n\t.word 0xACC20028\n\t.word 0xACC2001C\n\t.word 0x8503FFEC\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8E62002C\n\t.word 0x000318C3\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x00032080\n\t.word 0x00001821\n\t.word 0x00032080\n\t.L801AF36C:\n\t.word 0x8E620000\n\t.word 0x8CC30000\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x006A1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x00C91824\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801AF3AC:\n\t.word 0x25080014\n\t.word 0x2652FFFF\n\t.word 0x2402FFFF\n\t.word 0x1642FF81\n\t.word 0x26100014\n\t.L801AF3C0:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x414 */

__asm__(".globl func_801AF3E8\nfunc_801AF3E8:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801E\n\t.word 0xAFB00010\n\t.word 0x8C50A6A0\n\t.word 0x240402B0\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x3C030080\n\t.word 0x3463F0F0\n\t.word 0x00408821\n\t.word 0x240240F0\n\t.word 0xAE220014\n\t.word 0x3C028010\n\t.word 0xAE230018\n\t.word 0xAE230010\n\t.word 0x3C03801E\n\t.word 0x3C07800F\n\t.word 0x8C42A5E8\n\t.word 0x8463A69E\n\t.word 0x24E702C8\n\t.word 0xAE20000C\n\t.word 0x26123000\n\t.word 0x24420044\n\t.word 0xAE220000\n\t.word 0xAE23002C\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C07800F\n\t.word 0x24E702C8\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x24130040\n\t.word 0x2414FFFF\n\t.word 0x2610302C\n\t.L801AF4B0:\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x1440002D\n\t.word 0x00000000\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1040001E\n\t.word 0x24040003\n\t.word 0x96070002\n\t.word 0x00000000\n\t.word 0x48874000\n\t.word 0x24050003\n\t.word 0x24040028\n\t.word 0x24030018\n\t.L801AF500:\n\t.word 0x02231021\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x02241021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x2484FFFC\n\t.word 0x24A5FFFF\n\t.word 0x14B4FFEC\n\t.word 0x2463FFFC\n\t.word 0x0806BD5D\n\t.word 0x00000000\n\t.L801AF55C:\n\t.word 0x2623000C\n\t.L801AF560:\n\t.word 0x8C62000C\n\t.word 0x2484FFFF\n\t.word 0xAC62001C\n\t.word 0x1494FFFC\n\t.word 0x2463FFFC\n\t.L801AF574:\n\t.word 0x8E450000\n\t.word 0x86060000\n\t.word 0x0C06BBF5\n\t.word 0x02202021\n\t.L801AF584:\n\t.word 0x26100030\n\t.word 0x2673FFFF\n\t.word 0x1660FFC8\n\t.word 0x26520030\n\t.word 0x0C02CDAE\n\t.word 0x240402B0\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

__asm__(".globl func_801AF5C0\nfunc_801AF5C0:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0xAFB00010\n\t.word 0x8C50A694\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x00808821\n\t.L801AF5E8:\n\t.word 0x3C02801E\n\t.word 0x8C44A6A0\n\t.word 0x00000000\n\t.word 0x24823BD0\n\t.word 0x0202102B\n\t.word 0x14400004\n\t.word 0x3C03801E\n\t.word 0x24823000\n\t.word 0x0806BD93\n\t.word 0xAC62A694\n\t.L801AF610:\n\t.word 0x26020030\n\t.word 0x0806BD93\n\t.word 0xAC62A694\n\t.L801AF61C:\n\t.word 0x3C02801E\n\t.word 0x8C42A6A0\n\t.word 0x24030040\n\t.word 0x24503000\n\t.L801AF62C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040FFEC\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x26100030\n\t.word 0x0806BDC7\n\t.word 0x00001021\n\t.L801AF64C:\n\t.word 0x0C06BB23\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x10800030\n\t.word 0x00001021\n\t.word 0xAC800014\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8E22000C\n\t.word 0xAC800008\n\t.word 0xAC80000C\n\t.word 0xAC820004\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0x24020001\n\t.word 0xA602002C\n\t.word 0xAE040004\n\t.word 0xAE040000\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0xAE020028\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x00801021\n\t.word 0x8E230024\n\t.word 0x3C04801E\n\t.word 0xAE030024\n\t.word 0x9625002E\n\t.word 0x24030002\n\t.word 0xA083A68E\n\t.word 0xA605002E\n\t.L801AF71C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

extern s32 D_801DA6A4;
void func_801AF734(void) {
    s32 v = D_801DA6A4;
    D_801DA6A4 = ((v << 7) - v - v - v + 14) & 0x7FFF;
}

__asm__(".globl func_801AF760\nfunc_801AF760:\n\t.word 0x3C02801E\n\t.word 0x8C42A6A0\n\t.word 0x27BDFF90\n\t.word 0xAFB50064\n\t.word 0x24150040\n\t.word 0xAFB40060\n\t.word 0x3C14801E\n\t.word 0xAFB3005C\n\t.word 0x3C13801E\n\t.word 0xAFBF0068\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x24523000\n\t.word 0x2451302C\n\t.L801AF79C:\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400157\n\t.word 0x00000000\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA6220002\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x2403FFFF\n\t.word 0x8E500000\n\t.word 0x3C02801E\n\t.word 0xAC50A690\n\t.L801AF7D4:\n\t.word 0xA6030006\n\t.word 0x8E100014\n\t.word 0x00000000\n\t.word 0x1600FFFC\n\t.word 0x3C02801E\n\t.word 0x0806BF40\n\t.word 0xAE400000\n\t.L801AF7F0:\n\t.word 0x8622FFEA\n\t.word 0x9625FFEA\n\t.word 0x28421000\n\t.word 0x10400109\n\t.word 0x00000000\n\t.word 0x9622FFF2\n\t.word 0x9623FFDC\n\t.word 0x9624FFEC\n\t.word 0x00A21021\n\t.word 0x00641821\n\t.word 0xA622FFEA\n\t.word 0x9622FFDE\n\t.word 0x9624FFEE\n\t.word 0xA623FFDC\n\t.word 0x9623FFE0\n\t.word 0x9625FFF0\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA622FFDE\n\t.word 0x0C06BDCD\n\t.word 0xA623FFE0\n\t.word 0x8683A698\n\t.word 0x9664A69A\n\t.word 0x00621007\n\t.word 0x9623FFEC\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C06BDCD\n\t.word 0xA623FFEC\n\t.word 0x8683A698\n\t.word 0x9664A69A\n\t.word 0x00621007\n\t.word 0x9623FFEE\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C06BDCD\n\t.word 0xA623FFEE\n\t.word 0x8683A698\n\t.word 0x9664A69A\n\t.word 0x00621007\n\t.word 0x9623FFF0\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C06BDCD\n\t.word 0xA623FFF0\n\t.word 0x3C03801E\n\t.word 0x8463A69C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x0C06BDCD\n\t.word 0x00000000\n\t.word 0x8683A698\n\t.word 0x9664A69A\n\t.word 0x2463FFFE\n\t.word 0x00621007\n\t.word 0x00042080\n\t.word 0x9623FFDC\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C06BDCD\n\t.word 0xA623FFDC\n\t.word 0x8683A698\n\t.word 0x9664A69A\n\t.word 0x2463FFFE\n\t.word 0x00621007\n\t.word 0x00042080\n\t.word 0x9623FFDE\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C06BDCD\n\t.word 0xA623FFDE\n\t.word 0x8683A698\n\t.word 0x9664A69A\n\t.word 0x2463FFFE\n\t.word 0x00621007\n\t.word 0x00042080\n\t.word 0x9623FFE0\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0xA623FFE0\n\t.L801AF938:\n\t.word 0x8623FFEA\n\t.word 0x00000000\n\t.word 0x28621000\n\t.word 0x1440000D\n\t.word 0x24021000\n\t.word 0x24021000\n\t.word 0xA622FFEA\n\t.word 0x8A22FFE7\n\t.word 0x9A22FFE4\n\t.word 0x8A23FFEB\n\t.word 0x9A23FFE8\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x0806BE7F\n\t.word 0x00000000\n\t.L801AF97C:\n\t.word 0x00431023\n\t.word 0x48824000\n\t.word 0x26420008\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9627FFEA\n\t.word 0x00000000\n\t.word 0x48874000\n\t.word 0x26420010\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x27A20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.L801AF9FC:\n\t.word 0x0C06BB23\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x16000003\n\t.word 0x24021000\n\t.word 0x0806BF45\n\t.word 0xA622FFEA\n\t.L801AFA18:\n\t.word 0xAE000014\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020003\n\t.word 0xBA020000\n\t.word 0xAA030007\n\t.word 0xBA030004\n\t.word 0x9622FFE2\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x8E22FFFC\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E22FFD8\n\t.word 0x3C03801E\n\t.word 0xAC500014\n\t.word 0x9622FFEA\n\t.word 0x2463968C\n\t.word 0xAE30FFD8\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x48824000\n\t.word 0x26420020\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220000\n\t.word 0x26020008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8622FFEA\n\t.word 0x00000000\n\t.word 0x28420C00\n\t.word 0x1040004E\n\t.word 0x00000000\n\t.word 0x0C06BDCD\n\t.word 0x00000000\n\t.word 0x8623FFFA\n\t.word 0x00000000\n\t.word 0x00031B40\n\t.word 0x0043102A\n\t.word 0x10400046\n\t.word 0x00000000\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xABA2002B\n\t.word 0xBBA20028\n\t.word 0xABA3002F\n\t.word 0xBBA3002C\n\t.word 0x9622FFE2\n\t.word 0x00000000\n\t.word 0xA7A2002E\n\t.word 0x9622FFE4\n\t.word 0x00000000\n\t.word 0xA7A20030\n\t.word 0x9622FFE6\n\t.word 0x00000000\n\t.word 0xA7A20032\n\t.word 0x9622FFE8\n\t.word 0x00000000\n\t.word 0xA7A20034\n\t.word 0x9622FFEA\n\t.word 0x0C06BDCD\n\t.word 0xA7A20036\n\t.word 0x9623FFEC\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C06BDCD\n\t.word 0xA7A30038\n\t.word 0x9623FFEE\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C06BDCD\n\t.word 0xA7A3003A\n\t.word 0x9623FFF0\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0xA7A3003C\n\t.word 0x9622FFF2\n\t.word 0x00000000\n\t.word 0xA7A2003E\n\t.word 0x8E22FFF4\n\t.word 0x9623FFF8\n\t.word 0xA7A00046\n\t.word 0xAFA20040\n\t.word 0xA7A30044\n\t.word 0x8E22FFFC\n\t.word 0x96230002\n\t.word 0x27A40020\n\t.word 0xAFA20048\n\t.word 0x0C06BD70\n\t.word 0xA7A3004E\n\t.word 0x00403021\n\t.word 0x10C00009\n\t.word 0x00000000\n\t.word 0x8A02000B\n\t.word 0x9A020008\n\t.word 0x8A03000F\n\t.word 0x9A03000C\n\t.word 0xA8C2000B\n\t.word 0xB8C20008\n\t.word 0xA8C3000F\n\t.word 0xB8C3000C\n\t.L801AFC14:\n\t.word 0x9622FFFA\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA622FFFA\n\t.L801AFC24:\n\t.word 0x8E500000\n\t.L801AFC28:\n\t.word 0x00000000\n\t.word 0x96020010\n\t.word 0x96030012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020010\n\t.word 0x00021400\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xA6000010\n\t.L801AFC50:\n\t.word 0x96020000\n\t.word 0x96030008\n\t.word 0x9604000A\n\t.word 0x9605000C\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020002\n\t.word 0xA6030004\n\t.word 0x8E100014\n\t.word 0x00000000\n\t.word 0x1600FFE7\n\t.word 0x00000000\n\t.L801AFC90:\n\t.word 0x8E500000\n\t.word 0x00000000\n\t.word 0x86020010\n\t.word 0x00000000\n\t.word 0x28420401\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x84420010\n\t.word 0x00000000\n\t.word 0x28420401\n\t.word 0x10400010\n\t.word 0x2402FFFF\n\t.word 0x8E030014\n\t.word 0xA6020006\n\t.word 0xAE430000\n\t.word 0x96220000\n\t.word 0x3C03801E\n\t.word 0xAC70A690\n\t.word 0x2442FFFF\n\t.word 0xA6220000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFE6\n\t.word 0x3C02801E\n\t.word 0xAE400000\n\t.L801AFD00:\n\t.word 0xAC52A694\n\t.L801AFD04:\n\t.word 0x26310030\n\t.word 0x26B5FFFF\n\t.word 0x16A0FEA3\n\t.word 0x26520030\n\t.L801AFD14:\n\t.word 0x8FBF0068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5DC */

void func_801AEBE4(s16, s16, s16);                        /* extern */

void func_801AFD3C(void) {
    func_801AEBE4(5, 0, -0x20);
}

__asm__(".globl func_801AFD64\nfunc_801AFD64:\n\t.word 0x27BDFF98\n\t.word 0xAFB60058\n\t.word 0x0080B021\n\t.word 0xAFB7005C\n\t.word 0x00A0B821\n\t.word 0x00C01021\n\t.word 0x00063400\n\t.word 0xAFBF0064\n\t.word 0xAFBE0060\n\t.word 0xAFB50054\n\t.word 0xAFB40050\n\t.word 0xAFB3004C\n\t.word 0xAFB20048\n\t.word 0xAFB10044\n\t.word 0x1CC00002\n\t.word 0xAFB00040\n\t.word 0x24020001\n\t.L801AFDA8:\n\t.word 0x24130002\n\t.word 0x241E0100\n\t.word 0x00021400\n\t.word 0x0002A403\n\t.word 0x24151000\n\t.L801AFDBC:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x304203FF\n\t.word 0x24510400\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x02002021\n\t.word 0x24420FFF\n\t.L801AFDF0:\n\t.word 0x0C00FB59\n\t.word 0x00029303\n\t.word 0x00510018\n\t.word 0x00008012\n\t.word 0x06010002\n\t.word 0x00000000\n\t.word 0x26100FFF\n\t.L801AFE0C:\n\t.word 0x96C20000\n\t.word 0x00000000\n\t.word 0xA7A20018\n\t.word 0x96C20002\n\t.word 0x00000000\n\t.word 0xA7A2001A\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0xA7A2001C\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0xA7A20020\n\t.word 0x96E20002\n\t.word 0x00000000\n\t.word 0xA7A20022\n\t.word 0x96E20004\n\t.word 0x00108303\n\t.word 0x0C011F3D\n\t.word 0xA7A20024\n\t.word 0x02B4001A\n\t.word 0x16800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AFE68:\n\t.word 0x2401FFFF\n\t.word 0x16810004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AFE80:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x005E0018\n\t.word 0x00001812\n\t.word 0x00038BC3\n\t.word 0x00000000\n\t.word 0x02320018\n\t.word 0x2673FFFF\n\t.word 0x24020BB8\n\t.word 0xA7A2001E\n\t.word 0x00001812\n\t.word 0x24020002\n\t.word 0xA7A20036\n\t.word 0x02300018\n\t.word 0x24023000\n\t.word 0xA7A20038\n\t.word 0x2402FE00\n\t.word 0xA7A0002A\n\t.word 0xA7A00034\n\t.word 0xA7A00032\n\t.word 0xA7A00030\n\t.word 0xA7A00026\n\t.word 0xA7A2003A\n\t.word 0x00031303\n\t.word 0xA7A20028\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2002C\n\t.word 0x0C011F3D\n\t.word 0xA7A4002E\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA7A20030\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA7A20032\n\t.word 0x27A40010\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0xA7A20034\n\t.word 0x0C06BD70\n\t.word 0xA7B5003E\n\t.word 0x1660FFA1\n\t.word 0x00000000\n\t.word 0x8FBF0064\n\t.word 0x8FBE0060\n\t.word 0x8FB7005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

s32 func_801AF3E8();                                  /* extern */
s32 func_801AF760();                                  /* extern */

void func_801AFF70(void) {
    func_801AF3E8();
    func_801AF760();
}

__asm__(".globl func_801AFF98\nfunc_801AFF98:\n\t.word 0x27BDFFD8\n\t.word 0x00803021\n\t.word 0x24050054\n\t.word 0xAFB20020\n\t.word 0x3C12801B\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x90C2002D\n\t.word 0x8E443164\n\t.word 0x00028880\n\t.word 0x02228821\n\t.word 0x001188C0\n\t.word 0x02228823\n\t.word 0x00118880\n\t.word 0x90C2002C\n\t.word 0x02238821\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x0C0687A9\n\t.word 0x02038021\n\t.word 0x8E423164\n\t.word 0x00000000\n\t.word 0xAC51001C\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0x8A240023\n\t.word 0x9A240020\n\t.word 0xA843000B\n\t.word 0xB8430008\n\t.word 0xA844000F\n\t.word 0xB844000C\n\t.word 0x8E423164\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8A04001F\n\t.word 0x9A04001C\n\t.word 0x8A050023\n\t.word 0x9A050020\n\t.word 0xA8440003\n\t.word 0xB8440000\n\t.word 0xA8450007\n\t.word 0xB8450004\n\t.word 0x94640008\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0xA7A40010\n\t.word 0x00042400\n\t.word 0x9462000C\n\t.word 0x94630004\n\t.word 0x00042403\n\t.word 0x00431023\n\t.word 0x00022C00\n\t.word 0x00052C03\n\t.word 0x0C0107A1\n\t.word 0xA7A20014\n\t.word 0x24420800\n\t.word 0x8E433164\n\t.word 0x30420FFF\n\t.word 0xA462004A\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

extern u8 D_801B36E0[];
void func_801B00BC(u8 *arg0) {
    u8 v;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801B36E0;
    *(s16 *)(arg0 + 0x56) = -0x80;
    v = *(u8 *)(arg0 + 0x29);
    *(u16 *)(arg0 + 0x52) = 0xB;
    *(u8 *)(arg0 + 0x29) = v + 1;
}

__asm__(".globl func_801B00E8\nfunc_801B00E8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06995F\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801B011C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801B0130(void) {
}

__asm__(".globl func_801B0138\nfunc_801B0138:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x2446308C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92420029\n\t.word 0x02402021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00008821\n\t.word 0x02408021\n\t.L801B0194:\n\t.word 0x8A02005F\n\t.word 0x9A02005C\n\t.word 0x8A030063\n\t.word 0x9A030060\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x0C069742\n\t.word 0x02402021\n\t.word 0x26310001\n\t.word 0x1A20FFF4\n\t.word 0x26100008\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684DB\n\t.word 0x02402021\n\t.word 0x0806C081\n\t.word 0x24020002\n\t.L801B0200:\n\t.word 0x00001021\n\t.L801B0204:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_801B0220\nfunc_801B0220:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x2667001C\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9262002D\n\t.word 0x24140001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C04801E\n\t.L801B0280:\n\t.word 0x2484E1F8\n\t.word 0x3C05801B\n\t.word 0x24A50138\n\t.word 0x240600A0\n\t.word 0x0C0684E5\n\t.word 0x02603821\n\t.word 0x00008821\n\t.word 0x00408021\n\t.L801B02A0:\n\t.word 0x8A62001F\n\t.word 0x9A62001C\n\t.word 0x8A630023\n\t.word 0x9A630020\n\t.word 0xAA02005F\n\t.word 0xBA02005C\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x9603005C\n\t.word 0x304207FF\n\t.word 0x2463FC00\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA603005C\n\t.word 0x9603005E\n\t.word 0x304207FF\n\t.word 0x2463FC00\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA603005E\n\t.word 0x96030060\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0xA6030060\n\t.word 0x1A20FFE4\n\t.word 0x26100008\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FFD8\n\t.word 0x3C04801E\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x128 */

void func_801B0348(void *arg0) {
    (*(s16 *)((s8 *)(arg0) + (0x9C))) = 0x26;
    (*(u8 *)((s8 *)(arg0) + (0x29))) = (u8) ((*(u8 *)((s8 *)(arg0) + (0x29))) + 1);
}

void func_801B0360(u8 *arg0) {
    extern void func_801B0220(u8 *);
    u16 v;
    func_801B0220(arg0);
    v = *(u16 *)(arg0 + 0x9C) - 1;
    *(u16 *)(arg0 + 0x9C) = v;
    if ((s16)v <= 0) {
        *(u16 *)(arg0 + 0x26) = *(u16 *)(arg0 + 0x26) | 1;
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801B03BC(void) {
}

__asm__(".globl func_801B03C4\nfunc_801B03C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24463098\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684DB\n\t.word 0x02002021\n\t.word 0x0806C114\n\t.word 0x24020002\n\t.L801B044C:\n\t.word 0x00001021\n\t.L801B0450:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801B0464\nfunc_801B0464:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x244234E4\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x24020012\n\t.word 0x0C011F3D\n\t.word 0xA6020052\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6020040\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6020042\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6020044\n\t.word 0x304200FF\n\t.word 0x92030029\n\t.word 0x24420180\n\t.word 0xA602009E\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801B04DC\nfunc_801B04DC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06995F\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801B0510:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801B0524(void) {
}

__asm__(".globl func_801B052C\nfunc_801B052C:\n\t.word 0x27BDFFA0\n\t.word 0xAFB10054\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF0058\n\t.word 0xAFB00050\n\t.word 0x244630A4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02202021\n\t.word 0x27B00020\n\t.word 0x96220042\n\t.word 0x02002021\n\t.word 0x24420040\n\t.word 0x0C068339\n\t.word 0xA6220042\n\t.word 0x86250044\n\t.word 0x0C06840E\n\t.word 0x02002021\n\t.word 0x86250040\n\t.word 0x0C068347\n\t.word 0x02002021\n\t.word 0x86250042\n\t.word 0x0C0683AB\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x27A50040\n\t.word 0xA7A00040\n\t.word 0xA7A00042\n\t.word 0x9622009E\n\t.word 0x27A60048\n\t.word 0x0C010135\n\t.word 0xA7A20044\n\t.word 0x3C02801B\n\t.word 0x8C443164\n\t.word 0x97A30048\n\t.word 0x94820010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x94820012\n\t.word 0x97A3004A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x94820014\n\t.word 0x97A3004C\n\t.word 0x02202021\n\t.word 0x00431021\n\t.word 0x0C069742\n\t.word 0xA6220020\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684DB\n\t.word 0x02202021\n\t.word 0x0806C198\n\t.word 0x24020002\n\t.L801B065C:\n\t.word 0x00001021\n\t.L801B0660:\n\t.word 0x8FBF0058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

typedef struct {
    u8 pad[0x24];
    s16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} func_801B0678_arg0;

extern void func_801A1394(u8 *, void *, s32, u8 *);
extern u8 D_801DE1F8[];
extern void func_801B052C(void);

void func_801B0678(func_801B0678_arg0 *arg0) {
    s32 i;
    s32 n = 1;

    if (arg0->unk24 >= 0x78) {
        arg0->unk26 |= 1;
        arg0->unk29++;
        return;
    }
    if (!((u16)arg0->unk24 & 1)) {
        for (i = 0; i < n; i++) {
            func_801A1394(D_801DE1F8, func_801B052C, 0xA0, (u8 *)arg0);
        }
    }
}

void func_801B0724(void) {
}

__asm__(".globl func_801B072C\nfunc_801B072C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x3C02801B\n\t.word 0x24420678\n\t.word 0xAFA20010\n\t.word 0x3C02801B\n\t.word 0x24420724\n\t.word 0xAFA20014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684DB\n\t.word 0x02002021\n\t.word 0x0806C1EC\n\t.word 0x24020002\n\t.L801B07AC:\n\t.word 0x00001021\n\t.L801B07B0:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

/** @brief Opcode handler: clear the screen tint. */
void func_801B07C4(EffectEntity *entity) {
    BattleTint *tint = D_800EF738;
    s32 i;

    entity->pos.vx = 0;
    for (i = 0; i < 4; i++) {
        tint->level = entity->pos.vx;
        tint->b = 0;
        tint->g = 0;
        tint->r = 0;
        tint++;
    }
    entity->pc++;
}

__asm__(".globl func_801B0810\nfunc_801B0810:\n\t.word 0x3C03800F\n\t.word 0x9482001C\n\t.word 0x00000000\n\t.word 0x244200A0\n\t.word 0xA482001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420A00\n\t.word 0x14400009\n\t.word 0x2465F738\n\t.word 0x24020A00\n\t.word 0xA482001C\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801B0858:\n\t.word 0x24030003\n\t.L801B085C:\n\t.word 0x9482001C\n\t.word 0x2463FFFF\n\t.word 0xA4A20002\n\t.word 0x0461FFFC\n\t.word 0x24A5002C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_801B0878(void) {
}

__asm__(".globl func_801B0880\nfunc_801B0880:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x244630B0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684DB\n\t.word 0x02002021\n\t.word 0x0806C243\n\t.word 0x24020002\n\t.L801B0908:\n\t.word 0x00001021\n\t.L801B090C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801B0920(u8 *p) {
    if (*(s16 *)(p + 0x24) >= 0x96) {
        *(u16 *)(p + 0x1C) = 0xA00;
        p[0x29]++;
    }
}

/** @brief Lower pos.vx by 0x100, stop at zero, and copy it to four tints. */
void func_801B094C(EffectEntity *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;

    arg0->pos.vx -= 0x100;
    if (arg0->pos.vx <= 0) {
        arg0->pos.vx = 0;
        arg0->flags |= 1;
        arg0->pc++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = arg0->pos.vx;
        tint++;
    }
}

void func_801B09A8(void) {
}

__asm__(".globl func_801B09B0\nfunc_801B09B0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x244630BC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684DB\n\t.word 0x02002021\n\t.word 0x0806C28F\n\t.word 0x24020002\n\t.L801B0A38:\n\t.word 0x00001021\n\t.L801B0A3C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

extern void func_801A1EA4__b12(u8 *, s32) __asm__("func_801A1EA4");
extern u8 D_800FA5F0__b12[] __asm__("D_800FA5F0");


void func_801B0A50(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4) {
    register s32 v3 asm("$18") = arg3;
    register s32 v4 asm("$19") = arg4;

    func_801A1EA4__b12(arg0, 0xC4);
    *(u8 **)(arg0 + 0x68) = D_800FA5F0__b12;
    *(u8 **)(arg0 + 0x6C) = D_800FA5F0__b12;
    *(u8 **)(arg0 + 0x60) = arg2;
    *(s32 *)(arg0 + 0x64) = v3;
    *(s16 *)(arg0 + 0xA8) = v4;
    *(s16 *)(arg2 + 0x18) = 0x140;
    *(u8 *)(arg2 + 0x1C) = 0x80;
    *(u8 *)(arg2 + 0x1D) = 0x80;
    *(u8 *)(arg2 + 0x1E) = 0x80;
    *(s32 *)(arg2 + 0x4) = arg1;
    *(s16 *)(arg2 + 0x14) = 0;
    *(s16 *)(arg2 + 0x16) = 0;
    *(s16 *)(arg2 + 0x1A) = 0;
    *(s32 *)(arg2 + 0x20) = -1;
    *(s16 *)(arg2 + 0x24) = 0;
}


s32 func_801B0AFC(s32 a) {
  register s32 cur asm("a1");
  register s32 t asm("a1");
  register s32 cmp asm("v1");
  s32 q, bcopy;
  if (a <= 0) goto ret0;
  cur = a;
L:
  __asm__ volatile(".set\tnoreorder\n\t.set\tnoat\n\t"
       "div $zero,%1,%2\n\tbnez %2,1f\n\tnop\n\t.word 0x0007000D\n"
       "1:\n\taddiu $at,$zero,-1\n\tbne %2,$at,2f\n\tlui $at,0x8000\n\t"
       "bne %1,$at,2f\n\tnop\n\t.word 0x0006000D\n2:\n\tmflo %0\n\t"
       ".set\tat\n\t.set\treorder"
       : "=&r"(q) : "r"(a), "r"(cur) : "at");
  bcopy = cur;
  t = (q + bcopy) >> 1;
  cmp = t < bcopy;
  if (cmp) { cur = t; goto L; }
  return t;
ret0: return 0;
}


__asm__(".globl func_801B0B5C\nfunc_801B0B5C:\n\t.word 0x27BDFFA0\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0xAFA40060\n\t.word 0xAFA50064\n\t.word 0xAFA60068\n\t.word 0xAFA7006C\n\t.word 0x8CE20068\n\t.word 0x8FAB0060\n\t.word 0x8FB80060\n\t.word 0x8D6B0004\n\t.word 0x00000000\n\t.word 0xAFAB001C\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8F020000\n\t.word 0x8CE30060\n\t.word 0x24420010\n\t.word 0xAFA20018\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0xAFA30014\n\t.word 0x8D790000\n\t.word 0x00000000\n\t.word 0xAFB90020\n\t.word 0x8CF00064\n\t.word 0x0C02CDA6\n\t.word 0x240400A8\n\t.word 0x8FAB006C\n\t.word 0x00408821\n\t.word 0x956300A0\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xA623009E\n\t.word 0xA622009C\n\t.word 0x89620073\n\t.word 0x99620070\n\t.word 0x89630077\n\t.word 0x99630074\n\t.word 0xAA22005F\n\t.word 0xBA22005C\n\t.word 0xAA230063\n\t.word 0xBA230060\n\t.word 0x956200A2\n\t.word 0x00000000\n\t.word 0xA62200A0\n\t.word 0x956200A4\n\t.word 0x00000000\n\t.word 0xA62200A2\n\t.word 0x956200A6\n\t.word 0x00000000\n\t.word 0xA62200A4\n\t.word 0x956200C0\n\t.word 0x00000000\n\t.word 0xA62200A6\n\t.word 0x8E02007C\n\t.word 0x3C0300FF\n\t.word 0xAE220098\n\t.word 0x8E020028\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0xAE220090\n\t.word 0x00431025\n\t.word 0xAE220094\n\t.word 0x8E220090\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAE220090\n\t.word 0x8D620000\n\t.word 0x8D630004\n\t.word 0x8D640008\n\t.word 0x8D65000C\n\t.word 0xAE220000\n\t.word 0xAE230004\n\t.word 0xAE240008\n\t.word 0xAE25000C\n\t.word 0x8D620010\n\t.word 0x8D630014\n\t.word 0x8D640018\n\t.word 0x8D65001C\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8FB8001C\n\t.word 0x85650098\n\t.word 0x27180004\n\t.word 0x10A00003\n\t.word 0xAFB8001C\n\t.word 0x0C068347\n\t.word 0x02202021\n\t.L801B0CF0:\n\t.word 0x8FB9006C\n\t.word 0x00000000\n\t.word 0x8725009C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06840E\n\t.word 0x02202021\n\t.L801B0D10:\n\t.word 0x8FAB006C\n\t.word 0x00000000\n\t.word 0x8565009A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683AB\n\t.word 0x02202021\n\t.L801B0D30:\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC8000\n\t.word 0x48CD8800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC9000\n\t.word 0x48CD9800\n\t.word 0x48CEA000\n\t.word 0x8FB8006C\n\t.word 0x00000000\n\t.word 0x27020040\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FB90020\n\t.word 0x00000000\n\t.word 0x1B200213\n\t.word 0x00007821\n\t.word 0x2636004C\n\t.word 0x262B0054\n\t.word 0xAFAB0030\n\t.word 0x3C1E00FF\n\t.word 0x37DEFFFF\n\t.L801B0DC8:\n\t.word 0x8FB30014\n\t.word 0x8FB80060\n\t.word 0x8FB9001C\n\t.word 0x8F030004\n\t.word 0x8F220000\n\t.word 0x27390004\n\t.word 0xAFB9001C\n\t.word 0x00628021\n\t.word 0x8E220098\n\t.word 0x00000000\n\t.word 0x01E21006\n\t.word 0x30420001\n\t.word 0x104001FA\n\t.word 0xAFB00024\n\t.word 0x86170000\n\t.word 0x26100002\n\t.word 0x1AE000AC\n\t.word 0x0000A821\n\t.L801B0E10:\n\t.word 0x86030000\n\t.word 0x26100002\n\t.word 0x8FAB0018\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01621021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C580014\n\t.word 0x8C590018\n\t.word 0x8C4B001C\n\t.word 0x48D86800\n\t.word 0x48D97000\n\t.word 0x48CB7800\n\t.word 0x86140000\n\t.word 0x26100002\n\t.word 0x1A80008C\n\t.word 0x00009021\n\t.L801B0E80:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA622004C\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA622004E\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6220050\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6CC0000\n\t.word 0xA6CD0002\n\t.word 0xA6CE0004\n\t.word 0x02C02021\n\t.word 0x02C02821\n\t.word 0x9622004C\n\t.word 0x9623005C\n\t.word 0x9626005E\n\t.word 0x96270060\n\t.word 0x00431023\n\t.word 0xA622004C\n\t.word 0x9622004E\n\t.word 0x96230050\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA622004E\n\t.word 0xA6230050\n\t.word 0x8A22004F\n\t.word 0x9A22004C\n\t.word 0x8A230053\n\t.word 0x9A230050\n\t.word 0xAA220057\n\t.word 0xBA220054\n\t.word 0xAA23005B\n\t.word 0xBA230058\n\t.word 0x0C00FD81\n\t.word 0xAFAF0028\n\t.word 0x8623004C\n\t.word 0x862200A0\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8FAF0028\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840FFF\n\t.L801B0F54:\n\t.word 0x8623004E\n\t.word 0x862200A2\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00041303\n\t.word 0x00002812\n\t.word 0x04A10002\n\t.word 0xA622004C\n\t.word 0x24A50FFF\n\t.L801B0F78:\n\t.word 0x86230050\n\t.word 0x862200A4\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051303\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA622004E\n\t.word 0x24630FFF\n\t.L801B0F9C:\n\t.word 0x962B009C\n\t.word 0x00031303\n\t.word 0xA6220050\n\t.word 0x488B4000\n\t.word 0x8FB80030\n\t.word 0x00000000\n\t.word 0x970C0000\n\t.word 0x970D0002\n\t.word 0x970E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9639009E\n\t.word 0x00000000\n\t.word 0x48994000\n\t.word 0x96CC0000\n\t.word 0x96CD0002\n\t.word 0x96CE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6CC0000\n\t.word 0xA6CD0002\n\t.word 0xA6CE0004\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4C6012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6CC0000\n\t.word 0xA6CD0002\n\t.word 0xA6CE0004\n\t.word 0x26520001\n\t.word 0x9622004C\n\t.word 0x9623005C\n\t.word 0x9624005E\n\t.word 0x96250060\n\t.word 0x00431021\n\t.word 0xA622004C\n\t.word 0x9622004E\n\t.word 0x96230050\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA622004E\n\t.word 0xA6230050\n\t.word 0x8A22004F\n\t.word 0x9A22004C\n\t.word 0x8A230053\n\t.word 0x9A230050\n\t.word 0xAA620003\n\t.word 0xBA620000\n\t.word 0xAA630007\n\t.word 0xBA630004\n\t.word 0x0254102A\n\t.word 0x1440FF76\n\t.word 0x26730010\n\t.L801B10AC:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FF56\n\t.word 0x00000000\n\t.L801B10BC:\n\t.word 0x0000A821\n\t.word 0x8FB00024\n\t.word 0x8FB30014\n\t.word 0x86170000\n\t.word 0x00000000\n\t.word 0x1AE00022\n\t.word 0x26100002\n\t.word 0x26260034\n\t.word 0x26100002\n\t.L801B10E0:\n\t.word 0x86140000\n\t.word 0x26100002\n\t.word 0x1A800017\n\t.word 0x00009021\n\t.L801B10F0:\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xAA220037\n\t.word 0xBA220034\n\t.word 0xAA23003B\n\t.word 0xBA230038\n\t.word 0x26100006\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26620008\n\t.word 0xE84E0000\n\t.word 0x2662000C\n\t.word 0xE8530000\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FFEB\n\t.word 0x26730010\n\t.L801B1148:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFE3\n\t.word 0x26100002\n\t.word 0x2610FFFE\n\t.L801B115C:\n\t.word 0x26030003\n\t.word 0x2402FFFC\n\t.word 0x00628024\n\t.word 0x86120000\n\t.word 0x26100002\n\t.word 0x260A000A\n\t.word 0x8FB30014\n\t.word 0x8FA90010\n\t.word 0x860D0000\n\t.word 0x1A400082\n\t.word 0x0000A821\n\t.word 0x26270024\n\t.word 0x3C0CFF00\n\t.word 0x2548000E\n\t.word 0x25260007\n\t.L801B1198:\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220080\n\t.word 0x9502FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220084\n\t.word 0x9503FFF6\n\t.word 0x8E220080\n\t.word 0x30630FFF\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230088\n\t.word 0x8C430008\n\t.word 0x8E220084\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230024\n\t.word 0x8C420008\n\t.word 0x8CEB0000\n\t.word 0xACE20004\n\t.word 0x8E220088\n\t.word 0x8CF80004\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0xACE20008\n\t.word 0x488B6000\n\t.word 0x48827000\n\t.word 0x48986800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622007C\n\t.word 0xE8580000\n\t.word 0x8E22007C\n\t.word 0x00000000\n\t.word 0x1840004F\n\t.word 0x3C020700\n\t.word 0xAD220000\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0xACC20001\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0xACC20009\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xACC20011\n\t.word 0x8D02FFFA\n\t.word 0x00000000\n\t.word 0xACC20005\n\t.word 0x8D02FFFE\n\t.word 0x00000000\n\t.word 0xACC2000D\n\t.word 0x9502FFF8\n\t.word 0x00000000\n\t.word 0xA4C20015\n\t.word 0x8E220090\n\t.word 0x00000000\n\t.word 0xACC2FFFD\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x3C055555\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0C20000\n\t.L801B12BC:\n\t.word 0x34A55556\n\t.word 0x8E220080\n\t.word 0x8E240084\n\t.word 0x8E230088\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x00042100\n\t.word 0x00932021\n\t.word 0x00031900\n\t.word 0x00731821\n\t.word 0x8C42000C\n\t.word 0x8C84000C\n\t.word 0x8C63000C\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x00450018\n\t.word 0x8FAB0068\n\t.word 0x000217C3\n\t.word 0x862300A6\n\t.word 0x0000C810\n\t.word 0x03221023\n\t.word 0x01621007\n\t.word 0xAE220078\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xAE220078\n\t.word 0xAE200078\n\t.L801B1328:\n\t.word 0x24C60020\n\t.word 0x8E220078\n\t.word 0x8FB80064\n\t.word 0x8D230000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x8C420000\n\t.word 0x006C1824\n\t.word 0x005E1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8E230078\n\t.word 0x013E2024\n\t.word 0x00031880\n\t.word 0x00781821\n\t.word 0x8C620000\n\t.word 0x25290020\n\t.word 0x004C1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801B1378:\n\t.word 0x25080010\n\t.word 0x26B50001\n\t.word 0x02B2102A\n\t.word 0x1440FF84\n\t.word 0x254A0010\n\t.L801B138C:\n\t.word 0x01204021\n\t.word 0x19A00093\n\t.word 0x0000A821\n\t.word 0x26270024\n\t.word 0x3C09FF00\n\t.word 0x2546000E\n\t.word 0x25050007\n\t.L801B13A8:\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220080\n\t.word 0x94C2FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220084\n\t.word 0x94C3FFF6\n\t.word 0x8E220080\n\t.word 0x30630FFF\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230088\n\t.word 0x8C430008\n\t.word 0x8E220084\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230024\n\t.word 0x8C420008\n\t.word 0x8CF90000\n\t.word 0xACE20004\n\t.word 0x8E220088\n\t.word 0x8CEB0004\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0xACE20008\n\t.word 0x48996000\n\t.word 0x48827000\n\t.word 0x488B6800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622007C\n\t.word 0xE8580000\n\t.word 0x8E22007C\n\t.word 0x00000000\n\t.word 0x18400060\n\t.word 0x00000000\n\t.word 0x94C2FFF8\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE22008C\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x3C020900\n\t.word 0xAD020000\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0xACA20001\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0xACA20009\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xACA20011\n\t.word 0x8CE2000C\n\t.word 0x00000000\n\t.word 0xACA20019\n\t.word 0x8CC2FFFA\n\t.word 0x00000000\n\t.word 0xACA20005\n\t.word 0x8CC2FFFE\n\t.word 0x00000000\n\t.word 0xACA2000D\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A20015\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A2001D\n\t.word 0x8E220094\n\t.word 0x00000000\n\t.word 0xACA2FFFD\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0A20000\n\t.L801B150C:\n\t.word 0x8E230080\n\t.word 0x8E220084\n\t.word 0x8E240088\n\t.word 0x8FB80068\n\t.word 0x00031900\n\t.word 0x00731821\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x00042100\n\t.word 0x00932021\n\t.word 0x8C63000C\n\t.word 0x8C42000C\n\t.word 0x8C84000C\n\t.word 0x00621821\n\t.word 0x8E22008C\n\t.word 0x00641821\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x8C42000C\n\t.word 0x862400A6\n\t.word 0x00621821\n\t.word 0x27020002\n\t.word 0x00431807\n\t.word 0xAE230078\n\t.word 0x00641821\n\t.word 0x04610002\n\t.word 0xAE230078\n\t.word 0xAE200078\n\t.L801B157C:\n\t.word 0x24A50028\n\t.word 0x8E220078\n\t.word 0x8FB90064\n\t.word 0x8D030000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00691824\n\t.word 0x005E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8E230078\n\t.word 0x011E2024\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x25080028\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801B15CC:\n\t.word 0x24C60014\n\t.word 0x26B50001\n\t.word 0x02AD102A\n\t.word 0x1440FF73\n\t.word 0x254A0014\n\t.L801B15E0:\n\t.word 0xAFA80010\n\t.L801B15E4:\n\t.word 0x8FAB0020\n\t.word 0x25EF0001\n\t.word 0x01EB102A\n\t.word 0x1440FDF5\n\t.word 0x00000000\n\t.word 0x8FB8006C\n\t.L801B15FC:\n\t.word 0x8FB90010\n\t.word 0x8F020068\n\t.word 0x240400A8\n\t.word 0x0C02CDAE\n\t.word 0xAC590000\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAE8 */

__asm__(".globl func_801B1644\nfunc_801B1644:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x864200A8\n\t.word 0x26510020\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAE420020\n\t.word 0xAE430024\n\t.word 0xAE440028\n\t.word 0xAE45002C\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAE420030\n\t.word 0xAE430034\n\t.word 0xAE440038\n\t.word 0xAE45003C\n\t.word 0x26130060\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420040\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420022\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420042\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420024\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420044\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420034\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26420054\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x24060004\n\t.word 0x02403821\n\t.word 0x3C118010\n\t.word 0x8E25A5E8\n\t.word 0x8E040064\n\t.word 0x0C06C2D7\n\t.word 0x24A50044\n\t.word 0x8E020078\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x24060004\n\t.word 0x02403821\n\t.word 0x8E25A5E8\n\t.word 0x8C440004\n\t.word 0x0C06C2D7\n\t.word 0x24A50044\n\t.L801B1864:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

__asm__(".globl func_801B188C\nfunc_801B188C:\n\t.word 0x27BDFFB8\n\t.word 0xAFBF0040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x9082002D\n\t.word 0x00A08821\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAFA20028\n\t.word 0xAFA3002C\n\t.word 0xAFA40030\n\t.word 0xAFA50034\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x26040040\n\t.word 0xA600001C\n\t.word 0xA600001E\n\t.word 0x0C068339\n\t.word 0xA6000020\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26270070\n\t.word 0x96220070\n\t.word 0x9603001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220070\n\t.word 0x96220072\n\t.word 0x9603001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220072\n\t.word 0x96220074\n\t.word 0x96030020\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220074\n\t.word 0x8FA20018\n\t.word 0x8FA3001C\n\t.word 0x8FA40020\n\t.word 0x8FA50024\n\t.word 0xAE020040\n\t.word 0xAE030044\n\t.word 0xAE040048\n\t.word 0xAE05004C\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x8FA40030\n\t.word 0x8FA50034\n\t.word 0xAE020050\n\t.word 0xAE030054\n\t.word 0xAE040058\n\t.word 0xAE05005C\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x8FBF0040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801B1A00\nfunc_801B1A00:\n\t.word 0x27BDFFA0\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0058\n\t.word 0xAFB30054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x9243002C\n\t.word 0x96440024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x2482FFB0\n\t.word 0x2C420047\n\t.word 0x10400065\n\t.word 0x2482FFAE\n\t.word 0x00021400\n\t.word 0x3C03801E\n\t.word 0x2463A6B8\n\t.word 0x000213C3\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.word 0x0C068339\n\t.word 0x27A40010\n\t.word 0x0C011F3D\n\t.word 0x3C11801B\n\t.word 0x27A40010\n\t.word 0x0C0683AB\n\t.word 0x30450FFF\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x27A40010\n\t.word 0x0C068347\n\t.word 0x30450FFF\n\t.word 0x27A40010\n\t.word 0x27B30030\n\t.word 0x02602821\n\t.word 0x02603021\n\t.word 0x24020200\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0x0C010135\n\t.word 0xA7A20034\n\t.word 0x97A20030\n\t.word 0x9603001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20030\n\t.word 0x97A20032\n\t.word 0x9603001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20032\n\t.word 0x97A20034\n\t.word 0x96030020\n\t.word 0x27A40010\n\t.word 0x00431021\n\t.word 0x0C068339\n\t.word 0xA7A20034\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x27A40010\n\t.word 0x0C0683AB\n\t.word 0x30450FFF\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x27A40010\n\t.word 0x0C068347\n\t.word 0x30450FFF\n\t.word 0x27A40010\n\t.word 0x27A50040\n\t.word 0x00A03021\n\t.word 0x24020100\n\t.word 0xA7A00040\n\t.word 0xA7A00042\n\t.word 0x0C010135\n\t.word 0xA7A20044\n\t.word 0x8E223164\n\t.word 0x00000000\n\t.word 0x84440050\n\t.word 0x0C0680C2\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00028403\n\t.word 0x06010002\n\t.word 0x02402021\n\t.word 0x261001FF\n\t.L801B1B7C:\n\t.word 0x27B20038\n\t.word 0x8E223164\n\t.word 0x02402821\n\t.word 0x94460050\n\t.word 0x00108243\n\t.word 0x00D03021\n\t.word 0x00063400\n\t.word 0x0C06809F\n\t.word 0x00063403\n\t.word 0x02003021\n\t.word 0x97A20038\n\t.word 0x97A30040\n\t.word 0x97A40042\n\t.word 0x97A50044\n\t.word 0x00431021\n\t.word 0xA7A20038\n\t.word 0x97A2003A\n\t.word 0x97A3003C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A2003A\n\t.word 0x18C00004\n\t.word 0xA7A3003C\n\t.word 0x02602021\n\t.word 0x0C06BF59\n\t.word 0x02402821\n\t.L801B1BE4:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x204 */

__asm__(".globl func_801B1C04\nfunc_801B1C04:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C04801E\n\t.word 0x24845078\n\t.word 0x3C05801E\n\t.word 0x24A5EC68\n\t.word 0x3C06801E\n\t.word 0x24C6EC38\n\t.word 0x3C08800F\n\t.word 0x2508F2D0\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x9242002D\n\t.word 0x9243002D\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x02088021\n\t.word 0x9242002C\n\t.word 0x02003821\n\t.word 0xAFA30010\n\t.word 0x00028880\n\t.word 0x02228821\n\t.word 0x001188C0\n\t.word 0x02228823\n\t.word 0x00118880\n\t.word 0x0C06C294\n\t.word 0x02288821\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA6220000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420800\n\t.word 0xA6020000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x34420800\n\t.word 0x0C06BF4F\n\t.word 0xA6220000\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x24A5DD94\n\t.word 0x3C06801E\n\t.word 0x24C6513C\n\t.word 0x00003821\n\t.word 0x2402000F\n\t.word 0xAFA20010\n\t.word 0x24020004\n\t.word 0x0C06B029\n\t.word 0xAFA20014\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0x8A240023\n\t.word 0x9A240020\n\t.word 0xA8430293\n\t.word 0xB8430290\n\t.word 0xA8440297\n\t.word 0xB8440294\n\t.word 0x3C04801B\n\t.word 0x24843168\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801B1D54\nfunc_801B1D54:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x0C068106\n\t.word 0x24040003\n\t.word 0x1040000F\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0x3C05801B\n\t.word 0x3C06801F\n\t.word 0x24A5DC20\n\t.word 0x24C63004\n\t.word 0x240700D8\n\t.word 0xAFA20010\n\t.word 0x0C06B58E\n\t.word 0xAFA00014\n\t.word 0x92020029\n\t.word 0x24030002\n\t.word 0xA603009C\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801B1DAC:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801B1DC0(u8 *a) {
    u16 v = *(u16 *)(a + 0x9C);
    v -= 0x1;
    *(u16 *)(a + 0x9C) = v;
    if ((s16)v <= 0) { a[0x29]++; }
}


__asm__(".globl func_801B1DF4\nfunc_801B1DF4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB1001C\n\t.word 0x3C11801E\n\t.word 0x26315078\n\t.word 0x02202821\n\t.word 0x3C07800F\n\t.word 0x24E7F2D0\n\t.word 0xAFBF0024\n\t.word 0xAFB00018\n\t.word 0x96420026\n\t.word 0x9243002D\n\t.word 0x9246002C\n\t.word 0x34420008\n\t.word 0xA6420026\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x00068080\n\t.word 0x02068021\n\t.word 0x001080C0\n\t.word 0x02068023\n\t.word 0x00108080\n\t.word 0x94430000\n\t.word 0x02078021\n\t.word 0x34630004\n\t.word 0x0C06C623\n\t.word 0xA4430000\n\t.word 0x02202021\n\t.word 0x24020200\n\t.word 0xA62200A4\n\t.word 0xA62200A6\n\t.word 0x0C068339\n\t.word 0xA62200A2\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA22007B\n\t.word 0xBA220078\n\t.word 0xAA23007F\n\t.word 0xBA23007C\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x24A5DD94\n\t.word 0x24021000\n\t.word 0x3C06801F\n\t.word 0x24C6A594\n\t.word 0xA62200C2\n\t.word 0xA62200A0\n\t.word 0x96020000\n\t.word 0x2407000C\n\t.word 0x34420004\n\t.word 0xA6020000\n\t.word 0x2402000F\n\t.word 0xAFA20010\n\t.word 0x24020004\n\t.word 0x0C06B029\n\t.word 0xAFA20014\n\t.word 0x8A03001F\n\t.word 0x9A03001C\n\t.word 0x8A040023\n\t.word 0x9A040020\n\t.word 0xA8430293\n\t.word 0xB8430290\n\t.word 0xA8440297\n\t.word 0xB8440294\n\t.word 0x3C04801B\n\t.word 0x24843338\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92420029\n\t.word 0x2403001E\n\t.word 0xA643009C\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801B1F54(u8 *a) {
    u16 v = *(u16 *)(a + 0x9C);
    v -= 0x1;
    *(u16 *)(a + 0x9C) = v;
    if ((s16)v <= 0) { a[0x29]++; }
}


__asm__(".globl func_801B1F88\nfunc_801B1F88:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801E\n\t.word 0xAFB00010\n\t.word 0x24505078\n\t.word 0xAFBF0018\n\t.word 0x0C06C623\n\t.word 0x02002821\n\t.word 0x960200A4\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0xA60200A4\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420500\n\t.word 0x14400006\n\t.word 0x24020500\n\t.word 0xA60200A4\n\t.word 0x92220029\n\t.word 0xA620009C\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801B1FE4:\n\t.word 0x960200A4\n\t.word 0x00000000\n\t.word 0xA60200A6\n\t.word 0xA60200A2\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801B200C\nfunc_801B200C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x3C02801E\n\t.word 0xAFB00018\n\t.word 0x24505078\n\t.word 0x3C05800F\n\t.word 0x24A5F2D0\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0x9624009C\n\t.word 0x9223002C\n\t.word 0x24840001\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00459021\n\t.word 0xA624009C\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x9223002D\n\t.word 0x2884002E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x10800007\n\t.word 0x00452821\n\t.word 0x96020098\n\t.word 0x00000000\n\t.word 0x2442005B\n\t.word 0x30420FFF\n\t.word 0x0806C829\n\t.word 0xA6020098\n\t.L801B20A0:\n\t.word 0xA6000098\n\t.L801B20A4:\n\t.word 0x8623009C\n\t.word 0x2402002D\n\t.word 0x14620016\n\t.word 0x00A02021\n\t.word 0x0C030AAC\n\t.word 0x2405001A\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5DD94\n\t.word 0x2402000F\n\t.word 0xAFA20010\n\t.word 0x24020004\n\t.word 0x3C06801F\n\t.word 0x24C6BB38\n\t.word 0x2407000E\n\t.word 0x0C06B029\n\t.word 0xAFA20014\n\t.word 0x8A43001F\n\t.word 0x9A43001C\n\t.word 0x8A440023\n\t.word 0x9A440020\n\t.word 0xA8430293\n\t.word 0xB8430290\n\t.word 0xA8440297\n\t.word 0xB8440294\n\t.L801B2108:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA60200B4\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA60200B8\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C06C623\n\t.word 0xA60200B6\n\t.word 0x960200A4\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0xA60200A4\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420600\n\t.word 0x14400002\n\t.word 0x24020600\n\t.word 0xA60200A4\n\t.L801B2170:\n\t.word 0x960300C2\n\t.word 0x960200A4\n\t.word 0x2463FFC0\n\t.word 0xA60200A6\n\t.word 0xA60200A2\n\t.word 0x00031400\n\t.word 0x1C40000C\n\t.word 0xA60300C2\n\t.word 0xA60000C2\n\t.word 0xA60000A0\n\t.word 0xA60000B4\n\t.word 0xA60000B6\n\t.word 0xA60000B8\n\t.word 0xA6000098\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C870\n\t.word 0xA2220029\n\t.L801B21BC:\n\t.word 0xA60300A0\n\t.L801B21C0:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

extern u8 D_800EF2D0__b3alias[] __asm__("D_800EF2D0");

void func_801B21DC(u8 *arg0) {
    u16 v0 = *(u16 *)(arg0 + 0x26);
    u32 off = arg0[0x2D] * 0x9C;
    *(u16 *)(arg0 + 0x26) = v0 & 0xFFF7;
    *(u16 *)(off + D_800EF2D0__b3alias) &= 0xFFFB;
    arg0[0x29]++;
}


typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801B2230(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801B224C(void) {
}

__asm__(".globl func_801B2254\nfunc_801B2254:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00808821\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x244630C8\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.word 0xAFB20040\n\t.word 0xAFB00038\n\t.L801B227C:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x24525078\n\t.word 0x3C05800F\n\t.word 0x9223002D\n\t.word 0x24A5F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x92230029\n\t.word 0x00021080\n\t.word 0x00031880\n\t.word 0x03A31821\n\t.word 0x8C630010\n\t.word 0x00000000\n\t.word 0x0060F809\n\t.word 0x00458021\n\t.word 0x0C06BFDC\n\t.word 0x00000000\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x1040001D\n\t.word 0x02402021\n\t.word 0x94830078\n\t.word 0x94850070\n\t.word 0x948200B4\n\t.word 0x00651823\n\t.word 0x00431021\n\t.word 0xA602001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAE020054\n\t.word 0x9483007A\n\t.word 0x94850072\n\t.word 0x948200B6\n\t.word 0x00651823\n\t.word 0x00431021\n\t.word 0xA602001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAE020058\n\t.word 0x9483007C\n\t.word 0x94850074\n\t.word 0x948200B8\n\t.word 0x00651823\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0C06C591\n\t.word 0xAE02005C\n\t.L801B238C:\n\t.word 0x0C06C680\n\t.word 0x02202021\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684DB\n\t.word 0x02202021\n\t.word 0x0806C8F4\n\t.word 0x24020002\n\t.L801B23CC:\n\t.word 0x00001021\n\t.L801B23D0:\n\t.word 0x8FBF0044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

extern s32 startVibration(u8 *data, s32 idx, s32 priority);
extern u8 *D_801B3164__b3alias __asm__("D_801B3164");
extern u8 D_801F5FB8__b3alias[] __asm__("D_801F5FB8");

void func_801B23EC(u8 *arg0) {
    s32 v = startVibration(D_801F5FB8__b3alias, 1, 0x80);
    *(u16 *)(D_801B3164__b3alias + 0x52) = v;
    arg0[0x29]++;
}


void func_801B2444(s32 a) {
    if (func_801A0350(0x1)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801B2488(u8 *a0) {
    extern void func_801A0654(void);
    if (func_801A0418(1)) { func_801A0654(); a0[0x29]++; }
}


extern void * D_801B3164;
void func_801B24D4(u8 *arg0) {
    if (*(s16 *)((u8 *)D_801B3164 + 0x46) < 0x2D) return;
    arg0[0x29]++;
}

void func_801B250C(s32 a) {
    if (func_801A0350(0x2)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801B2550(s32 a) {
    if (func_801A0418(0x2)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern void * D_801B3164;
void func_801B2594(u8 *arg0) {
    if (*(s16 *)((u8 *)D_801B3164 + 0x46) < 0x76) return;
    arg0[0x29]++;
}

void func_801B25CC(s32 a) {
    if (func_801A0350(0x3)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801B2610(s32 a) {
    if (func_801A0418(0x3)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern void *D_801B3164;
void func_801B2654(u8 *a) {
    s16 v = *(s16 *)((u8 *)D_801B3164 + 0x46);
    if (v >= 0xA0) {
        *(s16 *)((u8 *)D_801B3164 + 0x48) = 1;
        a[0x29]++;
    }
}

__asm__(".globl func_801B2690\nfunc_801B2690:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0680D4\n\t.word 0x24040004\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x0C0681AD\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C423164\n\t.word 0x00000000\n\t.word 0x84440052\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801B26E0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801B26F4(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801B2710(void) {
}

typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} func_801B2718_arg0;

extern u32 D_801B30F0[];
extern void func_801A0394(u8 *);

s32 func_801B2718(func_801B2718_arg0 *arg0) {
    u32 sp10[0xD];

    memcpy(sp10, D_801B30F0, 0x34);
    func_801A0394((u8 *)arg0);
    ((void (*)(func_801B2718_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A136C((u8 *)arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

void func_801B27E8(void) {
}

extern void func_801AD638(u8 *, void *, void *, s32, s32, s32);
extern u8 D_801DE1F8[];
extern u8 D_801F0004[];
extern void func_801B2254(void);
extern void func_801B0880(void);
extern void func_801B072C(void);
extern void func_801B03C4(void);
extern void func_801B09B0(void);
extern s32 func_801ADA58(u8 *);

void func_801B27F0(u8 *arg0) {
    s16 mode;

    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}


    mode = *(s16 *)((u8 *)D_801B3164 + 0x40);
    switch (mode) {
    case 1:
        func_801A1394(D_801DE1F8, func_801B2254, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B0880, 0xA0, arg0);
        break;
    case 2:
        func_801AD638(arg0, func_801ADA58, D_801F0004, 0xC4, 0, 1);
        func_801A1394(D_801DE1F8, func_801B072C, 0xA0, arg0);
        break;
    case 3:
        func_801A1394(D_801DE1F8, func_801B03C4, 0xA0, arg0);
        func_801A1394(D_801DE1F8, func_801B09B0, 0xA0, arg0);
        break;
    }
}

extern void func_801AFF98(u8*);
extern s32 func_801B2718(void);
extern void func_801A1394(u8*, void*, s32, u8*);
extern u8 D_801DA8B8;
void func_801B28FC(u8 *arg0) {
    func_801AFF98(arg0);
    func_801A1394(&D_801DA8B8, func_801B2718, 0x48, arg0);
    arg0[0x29]++;
}
; /* 0x54 */

__asm__(".globl func_801B2950\nfunc_801B2950:\n\t.word 0x3C02801B\n\t.word 0x8C423164\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x84430048\n\t.word 0x24020001\n\t.word 0x14620013\n\t.word 0x00808021\n\t.word 0x9203002A\n\t.word 0x9205002B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E03000C\n\t.word 0x00052040\n\t.word 0x8C630004\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801B29BC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801B29D0(u8 *arg0) {
    if ((*(u8 *)(arg0 + 0x28) == 0) || (*(s16 *)((u8 *)D_801B3164 + 0x4C) == 1)) {
        *(u8 *)(arg0 + 0x29) = *(u8 *)(arg0 + 0x29) + 1;
    }
}

void func_801B2A10(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801B2A38(void) {
}

extern u32 D_801B3124[];
extern void func_801A18B0(EffectEntity *arg0);

s32 func_801B2A40(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_801B3124, 0x14);
    func_801A1520(arg0);
    func_801A18B0(arg0);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_801A136C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801B2B00(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801B2B14\nfunc_801B2B14:\n\t.word 0x3C06800F\n\t.word 0x24C6F2D0\n\t.word 0x9082002D\n\t.word 0x9085002C\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x000210C0\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x8865001F\n\t.word 0x9865001C\n\t.word 0x88660023\n\t.word 0x98660020\n\t.word 0xA845001F\n\t.word 0xB845001C\n\t.word 0xA8460023\n\t.word 0xB8460020\n\t.word 0x9443001E\n\t.word 0x8445001C\n\t.word 0x2463F918\n\t.word 0xA443001E\n\t.word 0x8446001E\n\t.word 0x84430020\n\t.word 0xAC450054\n\t.word 0xAC43005C\n\t.word 0xAC460058\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x98 */

__asm__(".globl func_801B2BAC\nfunc_801B2BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C050001\n\t.word 0x34A50680\n\t.word 0x3C04801E\n\t.word 0x8C82A768\n\t.word 0x3C03801E\n\t.word 0xAC62AB58\n\t.word 0x24420870\n\t.word 0x3C03801E\n\t.word 0xAC82A768\n\t.word 0xAC62AB5C\n\t.word 0x00451021\n\t.word 0x0C06B045\n\t.word 0xAC82A768\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801B2C0C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

extern u8 D_801DB5D8__b3alias[] __asm__("D_801DB5D8");
extern s32 func_801A1394__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A1394");

void func_801B2C20(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A1394__b3alias(D_801DB5D8__b3alias, func_801B2A40, 0x58, arg0);
    arg0[0x29]++;
}


__asm__(".globl func_801B2C78\nfunc_801B2C78:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806CB34\n\t.word 0xA0830029\n\t.L801B2CC0:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801B2CD0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801B2CD8(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801B2CEC(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801B2D14(s32 a) {
    extern u8 D_801B3ABC[];
    func_800B2FF8(D_801B3ABC, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

    u8 pad[0x29];
    u8 pad2[0x38];
    u8 unk62;
} UnkStruct62;
void func_801B2D58(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801B2D80(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801B2D9C(void) {
}

__asm__(".globl func_801B2DA4\nfunc_801B2DA4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x24463138\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801B2DC4:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801E\n\t.word 0xAC44A764\n\t.word 0x9602005C\n\t.word 0x3C03801E\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64A760\n\t.word 0x3C02801E\n\t.word 0x8C43B380\n\t.word 0x3C02801E\n\t.word 0xAC43B378\n\t.word 0x3C02801E\n\t.word 0x8C43B388\n\t.word 0x0806CBAC\n\t.word 0x3C02801E\n\t.L801B2E94:\n\t.word 0x3C02801E\n\t.word 0x8C43B384\n\t.word 0x3C02801E\n\t.word 0xAC43B378\n\t.word 0x3C02801E\n\t.word 0x8C43B38C\n\t.word 0x3C02801E\n\t.L801B2EB0:\n\t.word 0xAC43B37C\n\t.word 0x0C0685B9\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801E\n\t.word 0x2484B5D8\n\t.word 0x3C02801E\n\t.word 0xA440AB68\n\t.word 0x3C02801E\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440AB6A\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484A8B8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484E618\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484B368\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484EC28\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484E1F8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484E4C8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484AB48\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684DB\n\t.word 0x02002021\n\t.word 0x0806CBFE\n\t.word 0x24020002\n\t.L801B2FF4:\n\t.word 0x00001021\n\t.L801B2FF8:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */
