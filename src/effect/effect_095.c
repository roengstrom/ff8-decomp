/**
 * @file effect_095.c
 * @brief Siren Summon (Silent Voice)
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "effect/lib/emit_rotquad.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x24515BC0\n\t.word 0x02202021\n\t.word 0x3C05801C\n\t.word 0x24A55AF0\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801C\n\t.word 0xAC403720\n\t.word 0x3C02801C\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC403724\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A58AF8\n\t.word 0x24060064\n\t.word 0x0C064497\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L80190114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x24849EE0\n\t.L80190130:\n\t.word 0x3C04801C\n\t.word 0x24845D30\n\t.word 0x3C05801C\n\t.word 0x24A55BD0\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C09801C\n\t.word 0x3C02801B\n\t.word 0x24429EE0\n\t.word 0x3C03801C\n\t.word 0x24480C00\n\t.word 0xAC625AD8\n\t.word 0x3C03801C\n\t.word 0xAC685AE0\n\t.word 0x3C03801C\n\t.word 0xAD223730\n\t.word 0x24421800\n\t.word 0xAC685ADC\n\t.word 0x3C03801C\n\t.word 0xAD283730\n\t.word 0xAD223730\n\t.word 0x0C02CA80\n\t.word 0xAC625AE4\n\t.word 0x3C04801C\n\t.word 0x24843A70\n\t.word 0x3C05801C\n\t.word 0x24A53990\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801C\n\t.word 0x24845AC0\n\t.word 0x3C05801C\n\t.word 0x24A54050\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801D\n\t.word 0x248433B0\n\t.word 0x3C05801D\n\t.word 0x24A50A10\n\t.word 0x24060534\n\t.word 0x0C02CA80\n\t.word 0x24070008\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801D\n\t.word 0x24A590F0\n\t.word 0x240600E0\n\t.word 0x0C02CA80\n\t.word 0x2407006E\n\t.word 0x3C04801D\n\t.word 0x248408B0\n\t.word 0x3C05801D\n\t.word 0x24A5F140\n\t.word 0x24060064\n\t.word 0x0C02CA80\n\t.word 0x2407003C\n\t.word 0x3C04801C\n\t.word 0x24843D00\n\t.word 0x3C05801C\n\t.word 0x24A53A80\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801D\n\t.word 0x24840A00\n\t.word 0x3C05801D\n\t.word 0x24A508C0\n\t.word 0x24060140\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801C\n\t.word 0x24843920\n\t.word 0x3C05801C\n\t.word 0x24A538C0\n\t.word 0x24060030\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

s32 func_80190288(s32 a) {
    extern u8 *D_801A9128;
    s32 r = 0;
    if (*(s16 *)(D_801A9128 + 0x44) == *(s16 *)(D_801A9128 + 0x40)) {
        if (*(s16 *)(D_801A9128 + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801A9128 + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_801902CC\nfunc_801902CC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E059128\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C06A016\n\t.word 0xA4A00046\n\t.L80190310:\n\t.word 0x8E049128\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C06A014\n\t.word 0x02202021\n\t.L80190338:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern void *D_801A9128;

s32 func_80190350(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A9128) + (0x40))) < arg0) ^ 1;
}


s32 func_80190370(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A9128) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_80190390(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p &= ~0x200;
    }
}

/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801903C4(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}

void func_80190404(void) {
    extern void *D_801A9128;


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_801A9128);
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


void func_80190464(void) {
    u16 *p = (u16 *)D_800EF2D0;
    s32 i = 0;
    u8 *q = D_801A9128;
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

__asm__(".globl func_801904C0\nfunc_801904C0:\n\t.word 0x24050003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C639128\n\t.word 0x244401D4\n\t.word 0x2463000C\n\t.L801904DC:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.L8019050C:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF0\n\t.word 0x24630004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_80190528\nfunc_80190528:\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C639128\n\t.word 0x244401D4\n\t.word 0x2465000C\n\t.L80190544:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4830000\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L80190570:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF1\n\t.word 0x24A50004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_8019058C(void) {


    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = ((u8 *)D_800EF2D0);
    q = ((u8 *)D_801A9128);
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


void func_801905EC(void) {
    s32 i = 0;
    u16 *p = (u16 *)D_800EF2D0;
    u8 *q = D_801A9128;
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

__asm__(".globl func_80190648\nfunc_80190648:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C469128\n\t.L80190664:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L8019069C:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801906B8\nfunc_801906B8:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C479128\n\t.L801906D4:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L80190708:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_80190724\nfunc_80190724:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C469128\n\t.L80190740:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L80190778:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_80190794\nfunc_80190794:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C479128\n\t.L801907B0:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801907E4:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20003\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_80190800\nfunc_80190800:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801D\n\t.word 0xA20233C0\n\t.word 0x0C0083E1\n\t.word 0x261033C0\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801D\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC6233D4\n\t.word 0x3C03801D\n\t.word 0x24020014\n\t.word 0xAC6233D8\n\t.word 0x3C03801D\n\t.word 0x24020003\n\t.word 0xAC6233DC\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern s32 D_800FA5F0;
extern u8 D_801D33C0[];
extern s32 D_801D33D4;
extern s32 D_801D33D8;
extern s32 D_801D33DC;
extern s32 func_8002C56C(s32, s32, s32, s32, u8 *, s32);

void func_80190950(u32 arg0) {
    u8 buf[9];
    s32 ot = (s32)D_800FA5E8 + 0x14;
    s32 i;
    u32 v = arg0;

    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D33C0[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D33D4, D_801D33D8, buf, D_801D33DC);
    D_801D33D4 += 0x48;
}



void func_801909FC(void) {
    D_801D33D4 = 0xA;
    D_801D33D8 += 0xA;
}

void func_80190A1C(void) {
}

__asm__(".globl func_80190A24\nfunc_80190A24:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x24020009\n\t.word 0x30C603FF\n\t.word 0xAFB00010\n\t.word 0x8E305AD0\n\t.word 0x8FA80030\n\t.word 0x8FA90034\n\t.word 0x8FA30038\n\t.word 0x00063182\n\t.word 0xAFBF0018\n\t.word 0xA2020003\n\t.word 0x2402002F\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0xA2020007\n\t.word 0x30E20100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x34420080\n\t.word 0x00621825\n\t.word 0x00661825\n\t.word 0x30E70200\n\t.word 0x00073880\n\t.word 0x00671825\n\t.word 0x00094980\n\t.word 0x00084102\n\t.word 0x3108003F\n\t.word 0x240200FF\n\t.word 0xA6040018\n\t.word 0xA6040008\n\t.word 0x2484007F\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0xA2020025\n\t.word 0xA202001D\n\t.word 0x3C028010\n\t.word 0xA200001C\n\t.word 0xA200000C\n\t.word 0xA2000015\n\t.word 0xA200000D\n\t.word 0xA6040020\n\t.word 0xA6040010\n\t.word 0x8C44A5E8\n\t.word 0x01284825\n\t.word 0xA6050012\n\t.word 0xA605000A\n\t.word 0x24A5007F\n\t.word 0xA6050022\n\t.word 0xA605001A\n\t.word 0x02002821\n\t.word 0xA6030016\n\t.word 0xA609000E\n\t.word 0x0C013561\n\t.word 0x26100028\n\t.word 0xAE305AD0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_80190B20\nfunc_80190B20:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x24020009\n\t.word 0x30C603FF\n\t.word 0xAFB00010\n\t.word 0x8E305AD0\n\t.word 0x8FA80030\n\t.word 0x8FA90034\n\t.word 0x8FA30038\n\t.word 0x00063182\n\t.word 0xAFBF0018\n\t.word 0xA2020003\n\t.word 0x2402002F\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0xA2020007\n\t.word 0x30E20100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x34420080\n\t.word 0x00621825\n\t.word 0x00661825\n\t.word 0x30E70200\n\t.word 0x00073880\n\t.word 0x00671825\n\t.word 0x00094980\n\t.word 0x00084102\n\t.word 0x3108003F\n\t.word 0x240200FF\n\t.word 0xA6040018\n\t.word 0xA6040008\n\t.word 0x248400FF\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0xA2020025\n\t.word 0xA202001D\n\t.word 0x3C028010\n\t.word 0xA200001C\n\t.word 0xA200000C\n\t.word 0xA2000015\n\t.word 0xA200000D\n\t.word 0xA6040020\n\t.word 0xA6040010\n\t.word 0x8C44A5E8\n\t.word 0x01284825\n\t.word 0xA6050012\n\t.word 0xA605000A\n\t.word 0x24A500FF\n\t.word 0xA6050022\n\t.word 0xA605001A\n\t.word 0x02002821\n\t.word 0xA6030016\n\t.word 0xA609000E\n\t.word 0x0C013561\n\t.word 0x26100028\n\t.word 0xAE305AD0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_80190C1C(u16 *arg0) {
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
}

void func_80190C54(MATRIX *m, s32 angle) {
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
}

void func_80190DE4(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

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

void func_80190F70(MATRIX *m, s32 angle) {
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

s32 func_801910FC(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_8019112C(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_80190C1C((u16 *)&m);
    func_80190DE4(&m, angles.vy);
    func_80190C54(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_80191234(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_8019125C\nfunc_8019125C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080644F4\n\t.word 0x00001021\n\t.L8019128C:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L80191298:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801912A4:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801912B8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080644F3\n\t.word 0xACE70010\n\t.L801912D0:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080644BB\n\t.word 0xACE70014\n\t.L801912E8:\n\t.word 0xACE20014\n\t.L801912EC:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801913CC:\n\t.word 0x00E01021\n\t.L801913D0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801913E8(EffectEntity *entity) {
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

void func_8019151C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_8019157C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801915AC(EffectEntity *entity) {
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

void func_801916E8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_80191718(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_80191748(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_80191778\nfunc_80191778:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L80191824:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x0806462F\n\t.word 0xA6220018\n\t.L8019189C:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801918BC:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08064640\n\t.word 0xA622001A\n\t.L801918E0:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L80191900:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08064651\n\t.word 0xA622001C\n\t.L80191924:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L80191944:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L80191958:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801919C4(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

__asm__(".globl func_80191A14\nfunc_80191A14:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94440050\n\t.word 0x94430048\n\t.word 0x9445004A\n\t.word 0x94460054\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00043C03\n\t.word 0x94430052\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00C23023\n\t.word 0x00031C00\n\t.word 0x00032C03\n\t.word 0x00A7102A\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061C03\n\t.word 0x0067102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x080646AC\n\t.word 0x00E21021\n\t.L80191A7C:\n\t.word 0x000617C2\n\t.word 0x080646AC\n\t.word 0x00621021\n\t.L80191A88:\n\t.word 0x00063400\n\t.word 0x00062403\n\t.word 0x0085102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000617C2\n\t.word 0x080646AC\n\t.word 0x00821021\n\t.L80191AA8:\n\t.word 0x000317C2\n\t.word 0x00A21021\n\t.L80191AB0:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0xA4 */

s16 func_80191AB8(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

__asm__(".globl func_80191AE8\nfunc_80191AE8:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94430050\n\t.word 0x94450048\n\t.word 0x94440054\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00822023\n\t.word 0x00031C00\n\t.word 0x00033403\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A6102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x080646CE\n\t.word 0x00A21021\n\t.L80191B30:\n\t.word 0x000317C2\n\t.word 0x00C21021\n\t.L80191B38:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0x58 */

s16 func_80191B40(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_80191B64(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_80191BAC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_80191BF4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_80191CAC(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_80191D00(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_80191D6C(s32 *dst, s32 n) {
    s32 i;
    for (i = 0; i < n / 4; i++) {
        *dst++ = 0;
    }
}


__asm__(".globl func_80191DA4\nfunc_80191DA4:\n\t.word 0x27BDFFF8\n\t.word 0x00006021\n\t.word 0x01804821\n\t.word 0x01205021\n\t.word 0x01201821\n\t.word 0x00604021\n\t.word 0x240B0003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x244701D4\n\t.L80191DCC:\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400024\n\t.word 0x000C1400\n\t.word 0x14400006\n\t.word 0x00081400\n\t.word 0x94E3001C\n\t.word 0x94E90020\n\t.word 0x00604021\n\t.word 0x0806479A\n\t.word 0x01205021\n\t.L80191DFC:\n\t.word 0x00021403\n\t.word 0x84E6001C\n\t.word 0x94E5001C\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x0806478C\n\t.word 0x00A04021\n\t.L80191E1C:\n\t.word 0x00021403\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x000A1400\n\t.word 0x00A01821\n\t.L80191E30:\n\t.word 0x000A1400\n\t.L80191E34:\n\t.word 0x00021403\n\t.word 0x84E60020\n\t.word 0x94E50020\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x00091400\n\t.word 0x0806479A\n\t.word 0x00A05021\n\t.L80191E54:\n\t.word 0x00021403\n\t.word 0x0046102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00A04821\n\t.L80191E68:\n\t.word 0x258C0001\n\t.L80191E6C:\n\t.word 0x256B0001\n\t.word 0x29620007\n\t.word 0x1440FFD5\n\t.word 0x24E7009C\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4820000\n\t.word 0x000A1400\n\t.word 0x00021403\n\t.word 0x00091C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4800002\n\t.word 0xA4820004\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_80191ED4\nfunc_80191ED4:\n\t.word 0x27BDFFF8\n\t.word 0x00802821\n\t.word 0x00003821\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x244401D4\n\t.word 0xA4A00000\n\t.word 0xA4A00002\n\t.word 0xA4A00004\n\t.L80191EFC:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x9483001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20000\n\t.word 0x94A20004\n\t.word 0x94830020\n\t.word 0x24E70001\n\t.word 0x00431021\n\t.word 0xA4A20004\n\t.L80191F38:\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEE\n\t.word 0x2484009C\n\t.word 0x00071400\n\t.word 0x00022403\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191F70:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191F88:\n\t.word 0x00001812\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191FA4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191FBC:\n\t.word 0x00001012\n\t.word 0xA4A30000\n\t.word 0xA4A20004\n\t.L80191FC8:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_80191FD4\nfunc_80191FD4:\n\t.word 0x27BDFFF8\n\t.word 0x00006021\n\t.word 0x01804821\n\t.word 0x01205021\n\t.word 0x01201821\n\t.word 0x00604021\n\t.word 0x00005821\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.L80191FF8:\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400024\n\t.word 0x000C1400\n\t.word 0x14400006\n\t.word 0x00081400\n\t.word 0x94E3001C\n\t.word 0x94E90020\n\t.word 0x00604021\n\t.word 0x08064825\n\t.word 0x01205021\n\t.L80192028:\n\t.word 0x00021403\n\t.word 0x84E6001C\n\t.word 0x94E5001C\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x08064817\n\t.word 0x00A04021\n\t.L80192048:\n\t.word 0x00021403\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x000A1400\n\t.word 0x00A01821\n\t.L8019205C:\n\t.word 0x000A1400\n\t.L80192060:\n\t.word 0x00021403\n\t.word 0x84E60020\n\t.word 0x94E50020\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x00091400\n\t.word 0x08064825\n\t.word 0x00A05021\n\t.L80192080:\n\t.word 0x00021403\n\t.word 0x0046102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00A04821\n\t.L80192094:\n\t.word 0x258C0001\n\t.L80192098:\n\t.word 0x256B0001\n\t.word 0x29620003\n\t.word 0x1440FFD5\n\t.word 0x24E7009C\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4820000\n\t.word 0x000A1400\n\t.word 0x00021403\n\t.word 0x00091C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4800002\n\t.word 0xA4820004\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C */

#define UVB_EMIT_TRI func_80192100
#define UVB_EMIT_QUAD func_801923E8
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

__asm__(".globl func_80192728\nfunc_80192728:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014A\n\t.word 0xAD59002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L80192778:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801927F0:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L80192814:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400107\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000F8\n\t.word 0x00000000\n\t.L80192898:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801928D0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801928E8:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80192900:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80192918:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80192930:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L8019294C:\n\t.word 0x24020007\n\t.word 0x106200C8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200C5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L8019299C:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801929B8:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064A94\n\t.word 0xA122001C\n\t.L80192A44:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L80192A50:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064AB3\n\t.word 0xA122001D\n\t.L80192AC0:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L80192ACC:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064AD2\n\t.word 0xAD040004\n\t.L80192B44:\n\t.word 0xAD000004\n\t.L80192B48:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064B06\n\t.word 0xAD040004\n\t.L80192C14:\n\t.word 0xAD000004\n\t.L80192C18:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08064B1A\n\t.word 0x010D1824\n\t.L80192C40:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L80192C68:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L80192C74:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBD\n\t.word 0x27390014\n\t.L80192C88:\n\t.word 0xAD59002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_80192CA8\nfunc_80192CA8:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00172\n\t.word 0xAD79002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L80192CF8:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L80192D70:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L80192D94:\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440012D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040011E\n\t.word 0x00000000\n\t.L80192E20:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80192E70:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80192E88:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80192EA0:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80192EB8:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80192ED0:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L80192EE8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80192F10:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80192F2C:\n\t.word 0x2402000F\n\t.word 0x106200D8\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200D5\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80192F7C:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L80192F98:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064C14\n\t.word 0xA1220024\n\t.L80193040:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L80193050:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064C3B\n\t.word 0xA1220025\n\t.L801930DC:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801930EC:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064C5A\n\t.word 0xAD040004\n\t.L80193164:\n\t.word 0xAD000004\n\t.L80193168:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064C8E\n\t.word 0xAD040004\n\t.L80193234:\n\t.word 0xAD000004\n\t.L80193238:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08064CA2\n\t.word 0x010D1824\n\t.L80193260:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L80193288:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L80193294:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE95\n\t.word 0x27390018\n\t.L801932A8:\n\t.word 0xAD79002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_801932C8\nfunc_801932C8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L80193310:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L80193388:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801933AC:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L8019340C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80193444:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L8019345C:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80193474:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L8019348C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801934A4:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801934C0:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08064D53\n\t.word 0x00000000\n\t.L80193534:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L8019354C:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L80193568:\n\t.word 0x2529001C\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801935BC:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0014\n\t.L801935D0:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801935EC\nfunc_801935EC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L80193634:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801936AC:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801936D0:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L80193730:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80193780:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80193798:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801937B0:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801937C8:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801937E0:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801937F8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80193820:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L8019383C:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064E3C\n\t.word 0x00000000\n\t.L801938CC:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801938F0:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L8019390C:\n\t.word 0x25290024\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80193960:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L80193974:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_80193990\nfunc_80193990:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015A\n\t.word 0xAD58002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801939E0:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L80193A58:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L80193A7C:\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400117\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400108\n\t.word 0x00000000\n\t.L80193B00:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80193B38:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80193B50:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80193B68:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80193B80:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80193B98:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80193BB4:\n\t.word 0x24020007\n\t.word 0x106200D8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064F11\n\t.word 0x00000000\n\t.L80193C2C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80193C44:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L80193C60:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064F3E\n\t.word 0xA1220024\n\t.L80193CEC:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L80193CF8:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064F5D\n\t.word 0xA1220025\n\t.L80193D68:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L80193D74:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064F7C\n\t.word 0xAD040004\n\t.L80193DEC:\n\t.word 0xAD000004\n\t.L80193DF0:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064FB0\n\t.word 0xAD040004\n\t.L80193EBC:\n\t.word 0xAD000004\n\t.L80193EC0:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08064FC4\n\t.word 0x010D1824\n\t.L80193EE8:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L80193F10:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L80193F1C:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAD\n\t.word 0x2718001C\n\t.L80193F30:\n\t.word 0xAD58002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_80193F50\nfunc_80193F50:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018C\n\t.word 0xAD6F002C\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L80193FA0:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L80194018:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L8019403C:\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400147\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400138\n\t.word 0x00000000\n\t.L801940C8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80194118:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80194130:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80194148:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80194160:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80194178:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L80194190:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801941B8:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801941D4:\n\t.word 0x2402000F\n\t.word 0x106200F2\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200EF\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080650A3\n\t.word 0x00000000\n\t.L80194268:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L8019428C:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801942A8:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080650D8\n\t.word 0xA1220030\n\t.L80194350:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L80194360:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080650FF\n\t.word 0xA1220031\n\t.L801943EC:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801943FC:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806511E\n\t.word 0xAD040004\n\t.L80194474:\n\t.word 0xAD000004\n\t.L80194478:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08065152\n\t.word 0xAD040004\n\t.L80194544:\n\t.word 0xAD000004\n\t.L80194548:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08065166\n\t.word 0x010E1824\n\t.L80194570:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L80194598:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801945A4:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE7B\n\t.word 0x25EF0024\n\t.L801945B8:\n\t.word 0xAD6F002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x688 */

__asm__(".globl func_801945D8\nfunc_801945D8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L80194618:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE03002C\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064840\n\t.word 0x02403021\n\t.word 0x0806519E\n\t.word 0x00403821\n\t.L80194670:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194678:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0648FA\n\t.word 0x02403021\n\t.word 0x080651AB\n\t.word 0x00403821\n\t.L801946A4:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801946AC:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0649CA\n\t.word 0x02403021\n\t.word 0x080651B8\n\t.word 0x00403821\n\t.L801946D8:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801946E0:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064B2A\n\t.word 0x02403021\n\t.word 0x080651C5\n\t.word 0x00403821\n\t.L8019470C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194714:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064CB2\n\t.word 0x02403021\n\t.word 0x080651D2\n\t.word 0x00403821\n\t.L80194740:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194748:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064D7B\n\t.word 0x02403021\n\t.word 0x080651DF\n\t.word 0x00403821\n\t.L80194774:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L8019477C:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064E64\n\t.word 0x02403021\n\t.word 0x080651EC\n\t.word 0x00403821\n\t.L801947A8:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801947B0:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064FD4\n\t.word 0x02403021\n\t.word 0x080651F9\n\t.word 0x00403821\n\t.L801947DC:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801947E4:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_80194804\nfunc_80194804:\n\t.word 0x27BDFFC0\n\t.word 0x3C02801C\n\t.word 0x24423F10\n\t.word 0xAFBF0038\n\t.word 0x88430063\n\t.word 0x98430060\n\t.word 0x88440067\n\t.word 0x98440064\n\t.word 0xABA30033\n\t.word 0xBBA30030\n\t.word 0xABA40037\n\t.word 0xBBA40034\n\t.word 0x0C064307\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.word 0x0C064379\n\t.word 0x24050800\n\t.word 0x27A40010\n\t.word 0x3C05801C\n\t.word 0x0C010159\n\t.word 0x24A54020\n\t.word 0x3C02801C\n\t.word 0x24444010\n\t.word 0x84424010\n\t.word 0x84830002\n\t.word 0xAFA20024\n\t.word 0x3C02801B\n\t.word 0xAFA30028\n\t.word 0x8C439128\n\t.word 0x84820004\n\t.word 0x8463000C\n\t.word 0x27A40010\n\t.word 0x00431021\n\t.word 0x2442F000\n\t.word 0x0C0101A9\n\t.word 0xAFA2002C\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x27A20030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x3C06801C\n\t.word 0x24C64030\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4CC0000\n\t.word 0xA4CD0002\n\t.word 0xA4CE0004\n\t.word 0x8FBF0038\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801948E4\nfunc_801948E4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C830004\n\t.word 0x3C02801C\n\t.word 0x24473F10\n\t.word 0x8864008B\n\t.word 0x98640088\n\t.word 0x8865008F\n\t.word 0x9865008C\n\t.word 0xA8E40003\n\t.word 0xB8E40000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x24423F10\n\t.word 0x8864009B\n\t.word 0x98640098\n\t.word 0x8865009F\n\t.word 0x9865009C\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0xA845000F\n\t.word 0xB845000C\n\t.word 0x886400AB\n\t.word 0x986400A8\n\t.word 0x886500AF\n\t.word 0x986500AC\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0xA8450017\n\t.word 0xB8450014\n\t.word 0x886400BB\n\t.word 0x986400B8\n\t.word 0x886500BF\n\t.word 0x986500BC\n\t.word 0xA844001B\n\t.word 0xB8440018\n\t.word 0xA845001F\n\t.word 0xB845001C\n\t.word 0x886400CB\n\t.word 0x986400C8\n\t.word 0x886500CF\n\t.word 0x986500CC\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0xA8450027\n\t.word 0xB8450024\n\t.word 0x886400DB\n\t.word 0x986400D8\n\t.word 0x886500DF\n\t.word 0x986500DC\n\t.word 0xA844002B\n\t.word 0xB8440028\n\t.word 0xA845002F\n\t.word 0xB845002C\n\t.word 0x886400EB\n\t.word 0x986400E8\n\t.word 0x886500EF\n\t.word 0x986500EC\n\t.word 0xA8440033\n\t.word 0xB8440030\n\t.word 0xA8450037\n\t.word 0xB8450034\n\t.word 0x886400FB\n\t.word 0x986400F8\n\t.word 0x886500FF\n\t.word 0x986500FC\n\t.word 0xA844003B\n\t.word 0xB8440038\n\t.word 0xA845003F\n\t.word 0xB845003C\n\t.word 0x8864010B\n\t.word 0x98640108\n\t.word 0x8865010F\n\t.word 0x9865010C\n\t.word 0xA8440043\n\t.word 0xB8440040\n\t.word 0xA8450047\n\t.word 0xB8450044\n\t.word 0x8864011B\n\t.word 0x98640118\n\t.word 0x8865011F\n\t.word 0x9865011C\n\t.word 0xA844004B\n\t.word 0xB8440048\n\t.word 0xA845004F\n\t.word 0xB845004C\n\t.word 0x8864012B\n\t.word 0x98640128\n\t.word 0x8865012F\n\t.word 0x9865012C\n\t.word 0xA8440053\n\t.word 0xB8440050\n\t.word 0xA8450057\n\t.word 0xB8450054\n\t.word 0x8864013B\n\t.word 0x98640138\n\t.word 0x8865013F\n\t.word 0x9865013C\n\t.word 0xA844005B\n\t.word 0xB8440058\n\t.word 0xA845005F\n\t.word 0xB845005C\n\t.word 0x8864014B\n\t.word 0x98640148\n\t.word 0x8865014F\n\t.word 0x9865014C\n\t.word 0xA8440063\n\t.word 0xB8440060\n\t.word 0xA8450067\n\t.word 0xB8450064\n\t.word 0x8864015B\n\t.word 0x98640158\n\t.word 0x8865015F\n\t.word 0x9865015C\n\t.word 0xA844006B\n\t.word 0xB8440068\n\t.word 0xA845006F\n\t.word 0xB845006C\n\t.word 0x8864016B\n\t.word 0x98640168\n\t.word 0x8865016F\n\t.word 0x9865016C\n\t.word 0xA8440073\n\t.word 0xB8440070\n\t.word 0xA8450077\n\t.word 0xB8450074\n\t.word 0x8864017B\n\t.word 0x98640178\n\t.word 0x8865017F\n\t.word 0x9865017C\n\t.word 0xA844007B\n\t.word 0xB8440078\n\t.word 0xA845007F\n\t.word 0xB845007C\n\t.word 0x8864018B\n\t.word 0x98640188\n\t.word 0x8865018F\n\t.word 0x9865018C\n\t.word 0xA8440083\n\t.word 0xB8440080\n\t.word 0xA8450087\n\t.word 0xB8450084\n\t.word 0x8864019B\n\t.word 0x98640198\n\t.word 0x8865019F\n\t.word 0x9865019C\n\t.word 0xA844008B\n\t.word 0xB8440088\n\t.word 0xA845008F\n\t.word 0xB845008C\n\t.word 0x886401AB\n\t.word 0x986401A8\n\t.word 0x886501AF\n\t.word 0x986501AC\n\t.word 0xA8440093\n\t.word 0xB8440090\n\t.word 0xA8450097\n\t.word 0xB8450094\n\t.word 0x886401BB\n\t.word 0x986401B8\n\t.word 0x886501BF\n\t.word 0x986501BC\n\t.word 0xA844009B\n\t.word 0xB8440098\n\t.word 0xA845009F\n\t.word 0xB845009C\n\t.word 0x886401CB\n\t.word 0x986401C8\n\t.word 0x886501CF\n\t.word 0x986501CC\n\t.word 0xA84400A3\n\t.word 0xB84400A0\n\t.word 0xA84500A7\n\t.word 0xB84500A4\n\t.word 0x886401DB\n\t.word 0x986401D8\n\t.word 0x886501DF\n\t.word 0x986501DC\n\t.word 0xA84400AB\n\t.word 0xB84400A8\n\t.word 0xA84500AF\n\t.word 0xB84500AC\n\t.word 0x886401EB\n\t.word 0x986401E8\n\t.word 0x886501EF\n\t.word 0x986501EC\n\t.word 0xA84400B3\n\t.word 0xB84400B0\n\t.word 0xA84500B7\n\t.word 0xB84500B4\n\t.word 0x886401FB\n\t.word 0x986401F8\n\t.word 0x886501FF\n\t.word 0x986501FC\n\t.word 0xA84400BB\n\t.word 0xB84400B8\n\t.word 0xA84500BF\n\t.word 0xB84500BC\n\t.word 0x88640203\n\t.word 0x98640200\n\t.word 0x88650207\n\t.word 0x98650204\n\t.word 0xA84400C3\n\t.word 0xB84400C0\n\t.word 0xA84500C7\n\t.word 0xB84500C4\n\t.word 0x0C065201\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x350 */

__asm__(".globl func_80194C34\nfunc_80194C34:\n\t.word 0x8C820004\n\t.word 0x3C03801C\n\t.word 0x24673D10\n\t.word 0x8844004B\n\t.word 0x98440048\n\t.word 0x8845004F\n\t.word 0x9845004C\n\t.word 0xA8E40003\n\t.word 0xB8E40000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x24633D10\n\t.word 0x8844005B\n\t.word 0x98440058\n\t.word 0x8845005F\n\t.word 0x9845005C\n\t.word 0xA864000B\n\t.word 0xB8640008\n\t.word 0xA865000F\n\t.word 0xB865000C\n\t.word 0x8844006B\n\t.word 0x98440068\n\t.word 0x8845006F\n\t.word 0x9845006C\n\t.word 0xA8640013\n\t.word 0xB8640010\n\t.word 0xA8650017\n\t.word 0xB8650014\n\t.word 0x8844007B\n\t.word 0x98440078\n\t.word 0x8845007F\n\t.word 0x9845007C\n\t.word 0xA864001B\n\t.word 0xB8640018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x8844008B\n\t.word 0x98440088\n\t.word 0x8845008F\n\t.word 0x9845008C\n\t.word 0xA8640023\n\t.word 0xB8640020\n\t.word 0xA8650027\n\t.word 0xB8650024\n\t.word 0x8844009B\n\t.word 0x98440098\n\t.word 0x8845009F\n\t.word 0x9845009C\n\t.word 0xA864002B\n\t.word 0xB8640028\n\t.word 0xA865002F\n\t.word 0xB865002C\n\t.word 0x884400AB\n\t.word 0x984400A8\n\t.word 0x884500AF\n\t.word 0x984500AC\n\t.word 0xA8640033\n\t.word 0xB8640030\n\t.word 0xA8650037\n\t.word 0xB8650034\n\t.word 0x884400BB\n\t.word 0x984400B8\n\t.word 0x884500BF\n\t.word 0x984500BC\n\t.word 0xA864003B\n\t.word 0xB8640038\n\t.word 0xA865003F\n\t.word 0xB865003C\n\t.word 0x884400CB\n\t.word 0x984400C8\n\t.word 0x884500CF\n\t.word 0x984500CC\n\t.word 0xA8640043\n\t.word 0xB8640040\n\t.word 0xA8650047\n\t.word 0xB8650044\n\t.word 0x884400DB\n\t.word 0x984400D8\n\t.word 0x884500DF\n\t.word 0x984500DC\n\t.word 0xA864004B\n\t.word 0xB8640048\n\t.word 0xA865004F\n\t.word 0xB865004C\n\t.word 0x884400EB\n\t.word 0x984400E8\n\t.word 0x884500EF\n\t.word 0x984500EC\n\t.word 0xA8640053\n\t.word 0xB8640050\n\t.word 0xA8650057\n\t.word 0xB8650054\n\t.word 0x884400FB\n\t.word 0x984400F8\n\t.word 0x884500FF\n\t.word 0x984500FC\n\t.word 0xA864005B\n\t.word 0xB8640058\n\t.word 0xA865005F\n\t.word 0xB865005C\n\t.word 0x8844010B\n\t.word 0x98440108\n\t.word 0x8845010F\n\t.word 0x9845010C\n\t.word 0xA8640063\n\t.word 0xB8640060\n\t.word 0xA8650067\n\t.word 0xB8650064\n\t.word 0x8844011B\n\t.word 0x98440118\n\t.word 0x8845011F\n\t.word 0x9845011C\n\t.word 0xA864006B\n\t.word 0xB8640068\n\t.word 0xA865006F\n\t.word 0xB865006C\n\t.word 0x8844012B\n\t.word 0x98440128\n\t.word 0x8845012F\n\t.word 0x9845012C\n\t.word 0xA8640073\n\t.word 0xB8640070\n\t.word 0xA8650077\n\t.word 0xB8650074\n\t.word 0x8844013B\n\t.word 0x98440138\n\t.word 0x8845013F\n\t.word 0x9845013C\n\t.word 0xA864007B\n\t.word 0xB8640078\n\t.word 0xA865007F\n\t.word 0xB865007C\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA8640083\n\t.word 0xB8640080\n\t.word 0xA8650087\n\t.word 0xB8650084\n\t.word 0x3C03801C\n\t.word 0x24673E10\n\t.word 0x88440043\n\t.word 0x98440040\n\t.word 0x88450047\n\t.word 0x98450044\n\t.word 0xA8E40003\n\t.word 0xB8E40000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x24633E10\n\t.word 0x88440053\n\t.word 0x98440050\n\t.word 0x88450057\n\t.word 0x98450054\n\t.word 0xA864000B\n\t.word 0xB8640008\n\t.word 0xA865000F\n\t.word 0xB865000C\n\t.word 0x88440063\n\t.word 0x98440060\n\t.word 0x88450067\n\t.word 0x98450064\n\t.word 0xA8640013\n\t.word 0xB8640010\n\t.word 0xA8650017\n\t.word 0xB8650014\n\t.word 0x88440073\n\t.word 0x98440070\n\t.word 0x88450077\n\t.word 0x98450074\n\t.word 0xA864001B\n\t.word 0xB8640018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x88440083\n\t.word 0x98440080\n\t.word 0x88450087\n\t.word 0x98450084\n\t.word 0xA8640023\n\t.word 0xB8640020\n\t.word 0xA8650027\n\t.word 0xB8650024\n\t.word 0x88440093\n\t.word 0x98440090\n\t.word 0x88450097\n\t.word 0x98450094\n\t.word 0xA864002B\n\t.word 0xB8640028\n\t.word 0xA865002F\n\t.word 0xB865002C\n\t.word 0x884400A3\n\t.word 0x984400A0\n\t.word 0x884500A7\n\t.word 0x984500A4\n\t.word 0xA8640033\n\t.word 0xB8640030\n\t.word 0xA8650037\n\t.word 0xB8650034\n\t.word 0x884400B3\n\t.word 0x984400B0\n\t.word 0x884500B7\n\t.word 0x984500B4\n\t.word 0xA864003B\n\t.word 0xB8640038\n\t.word 0xA865003F\n\t.word 0xB865003C\n\t.word 0x884400C3\n\t.word 0x984400C0\n\t.word 0x884500C7\n\t.word 0x984500C4\n\t.word 0xA8640043\n\t.word 0xB8640040\n\t.word 0xA8650047\n\t.word 0xB8650044\n\t.word 0x884400D3\n\t.word 0x984400D0\n\t.word 0x884500D7\n\t.word 0x984500D4\n\t.word 0xA864004B\n\t.word 0xB8640048\n\t.word 0xA865004F\n\t.word 0xB865004C\n\t.word 0x884400E3\n\t.word 0x984400E0\n\t.word 0x884500E7\n\t.word 0x984500E4\n\t.word 0xA8640053\n\t.word 0xB8640050\n\t.word 0xA8650057\n\t.word 0xB8650054\n\t.word 0x884400F3\n\t.word 0x984400F0\n\t.word 0x884500F7\n\t.word 0x984500F4\n\t.word 0xA864005B\n\t.word 0xB8640058\n\t.word 0xA865005F\n\t.word 0xB865005C\n\t.word 0x88440103\n\t.word 0x98440100\n\t.word 0x88450107\n\t.word 0x98450104\n\t.word 0xA8640063\n\t.word 0xB8640060\n\t.word 0xA8650067\n\t.word 0xB8650064\n\t.word 0x88440113\n\t.word 0x98440110\n\t.word 0x88450117\n\t.word 0x98450114\n\t.word 0xA864006B\n\t.word 0xB8640068\n\t.word 0xA865006F\n\t.word 0xB865006C\n\t.word 0x88440123\n\t.word 0x98440120\n\t.word 0x88450127\n\t.word 0x98450124\n\t.word 0xA8640073\n\t.word 0xB8640070\n\t.word 0xA8650077\n\t.word 0xB8650074\n\t.word 0x88440133\n\t.word 0x98440130\n\t.word 0x88450137\n\t.word 0x98450134\n\t.word 0xA864007B\n\t.word 0xB8640078\n\t.word 0xA865007F\n\t.word 0xB865007C\n\t.word 0x8844000B\n\t.word 0x98440008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xA8640083\n\t.word 0xB8640080\n\t.word 0xA8650087\n\t.word 0xB8650084\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x464 */

__asm__(".globl func_80195098\nfunc_80195098:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200177\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L8019510C:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x08065465\n\t.word 0xAE4000AC\n\t.L8019515C:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80195194:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x08065482\n\t.word 0xA642006C\n\t.L80195200:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L80195208:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801954CC:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400065\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L80195568:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E43003C\n\t.word 0x00000000\n\t.word 0x04600008\n\t.word 0x00000000\n\t.word 0x864200B4\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410035\n\t.word 0xAE42003C\n\t.word 0x0806559A\n\t.word 0xAE40003C\n\t.L801955A0:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x864300B4\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xAE42003C\n\t.word 0xAE40003C\n\t.L801955D0:\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x080655A9\n\t.word 0xACA20000\n\t.L80195668:\n\t.word 0x00172080\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801956A4:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FE93\n\t.word 0xAFA90014\n\t.L801956C4:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x664 */

__asm__(".globl func_801956FC\nfunc_801956FC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L8019579C:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x0806560B\n\t.word 0x00822023\n\t.L80195814:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L8019582C:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L80195834:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L80195858:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L80195874:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L80195894:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801958B4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801958D4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801958F4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08065645\n\t.word 0xAE0200B0\n\t.L80195910:\n\t.word 0xAE0000B0\n\t.L80195914:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C065426\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_80195964\nfunc_80195964:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C108010\n\t.word 0x96420050\n\t.word 0x8E07A5F0\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C0655BF\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L80195B94:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_80195BB0\nfunc_80195BB0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x86450044\n\t.word 0x0C0643DC\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C108010\n\t.word 0x96420050\n\t.word 0x8E07A5F0\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C0655BF\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L80195DEC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

__asm__(".globl func_80195E08\nfunc_80195E08:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440008D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0103E9\n\t.word 0x02402821\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L80195E88:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x3C08800F\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x250802C8\n\t.word 0xAE2200D4\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x262200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x262200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C108010\n\t.word 0x8E62004C\n\t.word 0x8E07A5F0\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C0655BF\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L8019606C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_80196090\nfunc_80196090:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C064307\n\t.word 0x02402021\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L80196108:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x00000000\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x00000000\n\t.word 0xAE2200D4\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C108010\n\t.word 0x8E62004C\n\t.word 0x8E07A5F0\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C0655BF\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801961B4:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

s32 func_801961D8(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


__asm__(".globl func_80196220\nfunc_80196220:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFBF0034\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x0C064307\n\t.word 0x27A40010\n\t.word 0x86050046\n\t.word 0x0C064379\n\t.word 0x27A40010\n\t.word 0x86050044\n\t.word 0x0C064315\n\t.word 0x27A40010\n\t.word 0x86050048\n\t.word 0x0C0643DC\n\t.word 0x27A40010\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x26050030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8A020043\n\t.word 0x9A020040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x86020050\n\t.word 0x3C108010\n\t.word 0x8E07A5F0\n\t.word 0x24060002\n\t.word 0xAC82000C\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344200C0\n\t.word 0x0C032F1A\n\t.word 0xAC82001C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L8019632C:\n\t.word 0x8FBF0034\n\t.word 0x8FB00030\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

__asm__(".globl func_80196340\nfunc_80196340:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFBF0034\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400043\n\t.word 0x00000000\n\t.word 0x0C064307\n\t.word 0x27A40010\n\t.word 0x86050046\n\t.word 0x0C064379\n\t.word 0x27A40010\n\t.word 0x86050044\n\t.word 0x0C064315\n\t.word 0x27A40010\n\t.word 0x86050048\n\t.word 0x0C0643DC\n\t.word 0x27A40010\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x26050030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x8E03004C\n\t.word 0x00000000\n\t.word 0xAC430000\n\t.word 0x8A030043\n\t.word 0x9A030040\n\t.word 0x00000000\n\t.word 0xA843000B\n\t.word 0xB8430008\n\t.word 0x24030030\n\t.word 0x00402021\n\t.word 0xAC430014\n\t.word 0x86050050\n\t.word 0x24020100\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x3C028010\n\t.word 0x8C830014\n\t.word 0x24060002\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xAC85000C\n\t.word 0x8C45A5E8\n\t.word 0x346300C0\n\t.word 0xAC830014\n\t.word 0x86020052\n\t.word 0x3C108010\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C065176\n\t.word 0xAC820010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L8019646C:\n\t.word 0x8FBF0034\n\t.word 0x8FB00030\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x140 */

__asm__(".globl func_80196480\nfunc_80196480:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x0806597C\n\t.word 0xA7A30014\n\t.L801964E4:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L80196524:\n\t.word 0x00101040\n\t.L80196528:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801C\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0806595A\n\t.word 0xA4623104\n\t.L80196560:\n\t.word 0x3C02801C\n\t.word 0xA4403104\n\t.L80196568:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801C\n\t.word 0x24843100\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L801965F0:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_80196614\nfunc_80196614:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x080659A0\n\t.word 0x02201021\n\t.L80196634:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019664C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196664:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x0806599F\n\t.word 0x00711821\n\t.L80196678:\n\t.word 0x02231823\n\t.L8019667C:\n\t.word 0x00601021\n\t.L80196680:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern s32 rand(void);

s32 func_80196698(s32 arg0, s32 arg1) {
    register s32 var_s1 asm("s1");
    s32 temp_s0;

    if (arg0 == arg1) {
        return arg0;
    }
    temp_s0 = arg1 - arg0;
    var_s1 = rand();
    var_s1 = (s32) (var_s1 * rand()) % temp_s0;
    if (temp_s0 >= 0) {
        var_s1 += arg0;
    } else {
        var_s1 = arg0 - var_s1;
    }
    return var_s1;
}

__asm__(".globl func_8019673C\nfunc_8019673C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C0659A6\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C0659A6\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C0659A6\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801967B4\nfunc_801967B4:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB00018\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x00A08021\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801967D8:\n\t.word 0x00031403\n\t.word 0xA7A20010\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801967FC:\n\t.word 0xA7A20012\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L80196818:\n\t.word 0x00031403\n\t.word 0x0C064307\n\t.word 0xA7A20014\n\t.word 0x87A50014\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02002021\n\t.L8019683C:\n\t.word 0x87A50010\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80196854:\n\t.word 0x87A50012\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.L8019686C:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_80196880\nfunc_80196880:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C0659A6\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L801968D0:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x08065A40\n\t.word 0x00601021\n\t.L801968E8:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L801968F0:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L801968FC:\n\t.word 0x00601021\n\t.L80196900:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80196914\nfunc_80196914:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C065A20\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C065A20\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C065A20\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_8019698C\nfunc_8019698C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00051400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0xAFBF0014\n\t.word 0x0C065985\n\t.word 0x00052023\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00501821\n\t.word 0x0460000C\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x28621000\n\t.word 0x1440000C\n\t.word 0x00601021\n\t.word 0x2463F000\n\t.L801969E0:\n\t.word 0x28621000\n\t.word 0x1040FFFE\n\t.word 0x2463F000\n\t.word 0x24631000\n\t.word 0x08065A82\n\t.word 0x00601021\n\t.L801969F8:\n\t.word 0x1860FFFF\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x00601021\n\t.L80196A08:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_80196A1C\nfunc_80196A1C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x86240000\n\t.word 0x86450000\n\t.word 0x0C065A63\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x86240002\n\t.word 0x86450002\n\t.word 0x0C065A63\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x86240004\n\t.word 0x86450004\n\t.word 0x0C065A63\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_80196A94(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_80196AC4(s32 arg0, s32 *arg1) {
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

void func_80196B20(s32 arg0, s32 *arg1) {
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

__asm__(".globl func_80196BEC\nfunc_80196BEC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x868201CA\n\t.word 0x8E63012C\n\t.word 0x8E650130\n\t.word 0x8E660134\n\t.word 0x00621821\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.word 0x90640000\n\t.word 0x8C474040\n\t.word 0x90A30000\n\t.word 0x00042080\n\t.word 0x00031880\n\t.word 0x8CE2022C\n\t.word 0x8CE50230\n\t.word 0x00822021\n\t.word 0x00651821\n\t.word 0x90C20000\n\t.word 0x8C920000\n\t.word 0x8C700000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C510000\n\t.word 0x1200003B\n\t.word 0x00000000\n\t.word 0x12200039\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x26490008\n\t.word 0x26080008\n\t.word 0x26270008\n\t.word 0x00002821\n\t.word 0x00403021\n\t.word 0x24021000\n\t.word 0x868301CA\n\t.word 0x8E640138\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x84630000\n\t.word 0x8E440004\n\t.word 0x00431023\n\t.word 0xACC30004\n\t.word 0x18800025\n\t.word 0xACC20000\n\t.L80196CC4:\n\t.word 0x8CCA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25080008\n\t.word 0x8CCA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFDD\n\t.word 0x25290008\n\t.L80196D54:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.L80196D5C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_80196D80\nfunc_80196D80:\n\t.word 0x00802821\n\t.word 0x8CA2001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xACA20004\n\t.L80196DA8:\n\t.word 0x8CA20000\n\t.word 0x8CA3001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xACA20020\n\t.word 0xACA00018\n\t.L80196DC8:\n\t.word 0x90A60008\n\t.word 0x90A80009\n\t.word 0x90A9000A\n\t.word 0x00066100\n\t.word 0x00086900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8CA20020\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xACA20020\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x84 */

__asm__(".globl func_80196E04\nfunc_80196E04:\n\t.word 0x3C03801C\n\t.word 0x8C66372C\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420170\n\t.word 0x00000000\n\t.word 0xACC2FFA8\n\t.word 0x24C2FFA8\n\t.word 0x00409821\n\t.word 0xAE60001C\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC73372C\n\t.word 0x24020030\n\t.word 0xAE62001C\n\t.L80196E60:\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8A42016F\n\t.word 0x9A42016C\n\t.word 0x00000000\n\t.word 0xA8C2FFB3\n\t.word 0xB8C2FFB0\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.L80196EA0:\n\t.word 0x924301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x264200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C065B60\n\t.word 0x24A50044\n\t.word 0x08065BF4\n\t.word 0xAE02A5F0\n\t.L80196F18:\n\t.word 0x924201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00008821\n\t.word 0x265400AC\n\t.word 0x3C158010\n\t.word 0x02408021\n\t.L80196F34:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE4200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE4200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE4200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C065B60\n\t.word 0x24A50044\n\t.word 0xAEA2A5F0\n\t.word 0x924201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L80196FD0:\n\t.word 0x3C03801C\n\t.word 0x8C62372C\n\t.word 0x00000000\n\t.word 0x24420058\n\t.word 0xAC62372C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_8019700C\nfunc_8019700C:\n\t.word 0x3C03801C\n\t.word 0x8C624040\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x1200001D\n\t.word 0x24120001\n\t.word 0x00608821\n\t.L8019703C:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x14520014\n\t.word 0x00000000\n\t.word 0x8E234040\n\t.word 0x920201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E020170\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C065B81\n\t.word 0x02002021\n\t.L80197098:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFE6\n\t.word 0x00000000\n\t.L801970A8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801970C4\nfunc_801970C4:\n\t.word 0x27BDFF50\n\t.word 0xAFB3009C\n\t.word 0x00809821\n\t.word 0xAFB500A4\n\t.word 0x00A0A821\n\t.word 0xAFBF00A8\n\t.word 0xAFB400A0\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8A620197\n\t.word 0x9A620194\n\t.word 0x8A63019B\n\t.word 0x9A630198\n\t.word 0xAA6200CF\n\t.word 0xBA6200CC\n\t.word 0xAA6300D3\n\t.word 0xBA6300D0\n\t.word 0x866301CA\n\t.word 0x8EA200D8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CC\n\t.word 0x8EA200DC\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CE\n\t.word 0x94630000\n\t.word 0x966400D0\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CE\n\t.word 0x8EA200E0\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x30420FFF\n\t.word 0x00832021\n\t.word 0xA66400D0\n\t.word 0x00801821\n\t.word 0xA66200CC\n\t.word 0x966200CE\n\t.word 0x30630FFF\n\t.word 0xA66300D0\n\t.word 0x30420FFF\n\t.word 0xA66200CE\n\t.word 0x8E6200DC\n\t.word 0x8E6300E0\n\t.word 0x8E6400E4\n\t.word 0x8E6500E8\n\t.word 0xAE62011C\n\t.word 0xAE630120\n\t.word 0xAE640124\n\t.word 0xAE650128\n\t.word 0x92A30027\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062006D\n\t.word 0x00000000\n\t.word 0x08065D1E\n\t.word 0x00000000\n\t.L801971D4:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00008821\n\t.word 0x02608021\n\t.word 0x0220A021\n\t.word 0x02609021\n\t.L801971F0:\n\t.word 0x26620184\n\t.word 0x14400003\n\t.word 0x26620174\n\t.word 0x10400027\n\t.word 0x00000000\n\t.L80197204:\n\t.word 0x8E420174\n\t.word 0x8E430184\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420174\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00112880\n\t.word 0x24A50174\n\t.word 0x0C065AB1\n\t.word 0x02652821\n\t.L80197234:\n\t.word 0x00112140\n\t.word 0x2484000C\n\t.word 0x02642021\n\t.word 0x27A50050\n\t.word 0xAFA00050\n\t.word 0x8E420174\n\t.word 0x27A60060\n\t.word 0xAFA00058\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xAFA20054\n\t.word 0x8E02012C\n\t.word 0x8FA30060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8FA30064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020130\n\t.word 0x8E020134\n\t.word 0x8FA30068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020134\n\t.L8019729C:\n\t.word 0x8E020220\n\t.word 0x8E040260\n\t.word 0x8E030224\n\t.word 0x8E050264\n\t.word 0x00441021\n\t.word 0xAE020220\n\t.word 0x8E020228\n\t.word 0x8E040268\n\t.word 0x00651821\n\t.word 0xAE030224\n\t.word 0x8E0301E0\n\t.word 0x8E050220\n\t.word 0x00441021\n\t.word 0xAE020228\n\t.word 0x8E0201E4\n\t.word 0x8E040224\n\t.word 0x00651821\n\t.word 0xAE0301E0\n\t.word 0x8E0301E8\n\t.word 0x8E050228\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE0201E4\n\t.word 0xAE0301E8\n\t.word 0x8E6301DC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0201E4\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x268501E0\n\t.word 0x0C065AC8\n\t.word 0x02652821\n\t.L80197324:\n\t.word 0x26940010\n\t.word 0x26520004\n\t.word 0x26310001\n\t.word 0x8E02012C\n\t.word 0x8E0301E0\n\t.word 0x8E0401E4\n\t.word 0x8E0501E8\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8E030134\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE020130\n\t.word 0xAE030134\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFA0\n\t.word 0x26100010\n\t.word 0x08065D1E\n\t.word 0x00000000\n\t.L8019737C:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040003C\n\t.word 0x00008821\n\t.word 0x27B40070\n\t.word 0x2412012C\n\t.word 0x02608021\n\t.L80197398:\n\t.word 0x866201CA\n\t.word 0x8EA3013C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE02012C\n\t.word 0x866201CA\n\t.word 0x8EA30140\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020130\n\t.word 0x866201CA\n\t.word 0x8EA30144\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020134\n\t.word 0x8E6601BC\n\t.word 0x00000000\n\t.word 0x10C00011\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L80197448:\n\t.word 0x0C064307\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x02722821\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFC9\n\t.word 0x26100010\n\t.L80197478:\n\t.word 0x92A40026\n\t.word 0x24020001\n\t.word 0x148200A1\n\t.word 0x00000000\n\t.word 0x92A3001D\n\t.word 0x8E7001BC\n\t.word 0x10640035\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x27B10070\n\t.word 0x08065DB0\n\t.word 0x00000000\n\t.L801974B0:\n\t.word 0x10620054\n\t.word 0x24020003\n\t.word 0x1062006B\n\t.word 0x3C02801C\n\t.word 0x08065DB0\n\t.word 0x00000000\n\t.L801974C8:\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L80197518:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02202021\n\t.L80197530:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02202021\n\t.L80197548:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0005B\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02202021\n\t.word 0x08065DB0\n\t.word 0x00000000\n\t.L80197568:\n\t.word 0x27B10070\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801975BC:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02202021\n\t.L801975D4:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02202021\n\t.L801975EC:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x02202021\n\t.word 0x08065DAE\n\t.word 0x00000000\n\t.L80197604:\n\t.word 0x3C02801C\n\t.word 0x27B00070\n\t.word 0x8C443728\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02002021\n\t.L80197630:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80197648:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.word 0x08065DB0\n\t.word 0x00000000\n\t.L80197668:\n\t.word 0x27B00070\n\t.word 0x8C443728\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.L80197690:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L801976A8:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801976B8:\n\t.word 0x0C0643DC\n\t.word 0x00000000\n\t.L801976C0:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008821\n\t.word 0x27B20010\n\t.word 0x2410012C\n\t.L801976D8:\n\t.word 0x27A40070\n\t.word 0x02702821\n\t.word 0x0C00FF61\n\t.word 0x02403021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x26100010\n\t.word 0x08065DD6\n\t.word 0x00000000\n\t.L80197708:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L80197720:\n\t.word 0x8CC2012C\n\t.word 0x8CC30130\n\t.word 0x8CC40134\n\t.word 0x8CC50138\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.L80197758:\n\t.word 0x92A30022\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x08065E1A\n\t.word 0x00000000\n\t.L80197778:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L80197790:\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.word 0x08065E1A\n\t.word 0x00000000\n\t.L801977D0:\n\t.word 0x8E6801BC\n\t.word 0x00000000\n\t.word 0x11000023\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801977F8:\n\t.word 0x8D02004C\n\t.word 0x8D030050\n\t.word 0x8D040054\n\t.word 0x8D050058\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x8CC200DC\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC200DC\n\t.word 0x8CC200E0\n\t.word 0x8CE30004\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xACC200E0\n\t.word 0x8CC200E4\n\t.word 0x8CE30008\n\t.word 0x24E70010\n\t.word 0x00431021\n\t.word 0xACC200E4\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x24C60010\n\t.L80197868:\n\t.word 0x92A3001B\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00008821\n\t.word 0x02601821\n\t.L8019788C:\n\t.word 0xAC6000E0\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFFB\n\t.word 0x24630010\n\t.L801978A4:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x808 */

__asm__(".globl func_801978CC\nfunc_801978CC:\n\t.word 0x90A30016\n\t.word 0x24050001\n\t.word 0x1065002F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x08065E6E\n\t.word 0x00000000\n\t.L801978F4:\n\t.word 0x24020002\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x08065E6E\n\t.word 0x00000000\n\t.L80197908:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.word 0x08065E6E\n\t.word 0xA08501D2\n\t.L80197934:\n\t.word 0x908201D0\n\t.word 0x908301D4\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x908201D5\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2442FFFF\n\t.word 0x908301D3\n\t.word 0xA08201D5\n\t.word 0xA08301D0\n\t.L80197970:\n\t.word 0x908301D0\n\t.word 0x908201D1\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1040000D\n\t.word 0x24020001\n\t.word 0xA08001D0\n\t.word 0x08065E6E\n\t.word 0xA08201D2\n\t.L80197994:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.L801979B8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A8D78:\n\t.word .L80197A70\n\t.word .L80197B60\n\t.word .L80197B80\n\t.word .L80197A8C\n\t.word .L80197BBC\n\t.section .text\n\t.globl func_801979C0\n\tfunc_801979C0:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400014\n\t.word 0x00808821\n\t.word 0x862301CA\n\t.word 0x8E62012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801C\n\t.word 0x8C634040\n\t.word 0x90420000\n\t.word 0x8C63022C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE220170\n\t.word 0x92630016\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C065AFB\n\t.word 0x00000000\n\t.L80197A40:\n\t.word 0x9263001B\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x104000EE\n\t.word 0x3C02801B\n\t.word 0x24428D78\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L80197A70:\n\t.word 0x3C02801C\n\t.word 0x2630008C\n\t.word 0x8C443728\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x08065F7C\n\t.word 0x00000000\n\t.L80197A8C:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x146000D7\n\t.word 0x00000000\n\t.word 0x10C00068\n\t.word 0x00000000\n\t.word 0x08065F03\n\t.word 0x00000000\n\t.L80197AC0:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08065EC6\n\t.word 0x00000000\n\t.L80197B10:\n\t.word 0x0C064307\n\t.word 0x2624008C\n\t.L80197B18:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x2624008C\n\t.L80197B30:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x2624008C\n\t.L80197B48:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A000AD\n\t.word 0x2624008C\n\t.word 0x08065F80\n\t.word 0x00000000\n\t.L80197B60:\n\t.word 0x2630008C\n\t.word 0x0C064307\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C064315\n\t.word 0x24050400\n\t.word 0x08065F82\n\t.word 0x00000000\n\t.L80197B80:\n\t.word 0x3C02801C\n\t.word 0x8C443728\n\t.word 0x0C06443F\n\t.word 0x2632008C\n\t.word 0x02402021\n\t.word 0x0C064307\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x10A00098\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02402021\n\t.word 0x08065F82\n\t.word 0x00000000\n\t.L80197BBC:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620038\n\t.word 0x28620002\n\t.word 0x10400006\n\t.word 0x24020002\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08065F82\n\t.word 0x00000000\n\t.L80197BE8:\n\t.word 0x24020002\n\t.L80197BEC:\n\t.word 0x10620057\n\t.word 0x24020003\n\t.word 0x1062006E\n\t.word 0x3C02801C\n\t.word 0x08065F82\n\t.word 0x00000000\n\t.L80197C04:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.L80197C0C:\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08065F17\n\t.word 0x00000000\n\t.L80197C54:\n\t.word 0x0C064307\n\t.word 0x2624008C\n\t.L80197C5C:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x2624008C\n\t.L80197C74:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x2624008C\n\t.L80197C8C:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0005C\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x2624008C\n\t.word 0x08065F82\n\t.word 0x00000000\n\t.L80197CAC:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08065F41\n\t.word 0x00000000\n\t.L80197CFC:\n\t.word 0x0C064307\n\t.word 0x2624008C\n\t.L80197D04:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x2624008C\n\t.L80197D1C:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x2624008C\n\t.L80197D34:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x2624008C\n\t.word 0x08065F80\n\t.word 0x00000000\n\t.L80197D4C:\n\t.word 0x3C02801C\n\t.word 0x2630008C\n\t.word 0x8C443728\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02002021\n\t.L80197D78:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80197D90:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.word 0x08065F82\n\t.word 0x00000000\n\t.L80197DB0:\n\t.word 0x2630008C\n\t.word 0x8C443728\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.L80197DD8:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80197DF0:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L80197E00:\n\t.word 0x0C0643DC\n\t.word 0x00000000\n\t.L80197E08:\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400038\n\t.word 0x2624008C\n\t.word 0x862301CA\n\t.word 0x8E6200F0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016C\n\t.word 0x8E6200F4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016D\n\t.word 0x8E6200F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016E\n\t.word 0x00601021\n\t.word 0x8E6300FC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62201CE\n\t.word 0x862201CA\n\t.word 0x8E6300E4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D4\n\t.word 0x862201CA\n\t.word 0x8E6300E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D6\n\t.word 0x862201CA\n\t.word 0x8E6300EC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x862300D4\n\t.word 0xA62200D8\n\t.word 0xAFA30010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x862200D8\n\t.word 0x27A50010\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.L80197EFC:\n\t.word 0x922301D8\n\t.word 0x24020001\n\t.word 0x14620071\n\t.word 0x00000000\n\t.word 0x8E2300DC\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L80197F20:\n\t.word 0x8E2400E0\n\t.word 0x00031403\n\t.word 0x04810003\n\t.word 0xAE2200A0\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L80197F38:\n\t.word 0x8E2300E4\n\t.word 0x00041403\n\t.word 0x04610003\n\t.word 0xAE2200A4\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L80197F50:\n\t.word 0x00031403\n\t.word 0x3C03801C\n\t.word 0x24633728\n\t.word 0xAE2200A8\n\t.word 0x8C690000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x86630038\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080660B8\n\t.word 0xAE2200C8\n\t.L801980CC:\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x00003021\n\t.word 0x3407FFFF\n\t.word 0x3C02801C\n\t.word 0x24483728\n\t.word 0x02202021\n\t.word 0x02202821\n\t.L801980F0:\n\t.word 0x8CA200DC\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L80198104:\n\t.word 0x00021403\n\t.word 0xAE2200A0\n\t.word 0x8CA200E0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L80198120:\n\t.word 0x00021403\n\t.word 0xAE2200A4\n\t.word 0x8CA200E4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L8019813C:\n\t.word 0x00021403\n\t.word 0xAE2200A8\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x962200C0\n\t.word 0x00000000\n\t.word 0xA482019C\n\t.word 0x962200C4\n\t.word 0x00000000\n\t.word 0xA482019E\n\t.word 0x962200C8\n\t.word 0x24A50010\n\t.word 0xA48201A0\n\t.word 0x96630038\n\t.word 0x24C60001\n\t.word 0x00431021\n\t.word 0xA48201A0\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FF85\n\t.word 0x24840008\n\t.L801982E0:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9E8 + table */

__asm__(".globl func_80198300\nfunc_80198300:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02801C\n\t.word 0xAFB00010\n\t.word 0x84504046\n\t.word 0x02202821\n\t.word 0xAFBF0020\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x00022140\n\t.word 0x3C02801C\n\t.L80198348:\n\t.word 0x8C42403C\n\t.word 0x00000000\n\t.word 0x00821821\n\t.word 0x906201D7\n\t.word 0x00000000\n\t.word 0x14400016\n\t.word 0x00000000\n\t.word 0x00608821\n\t.word 0x00602021\n\t.word 0x0C06475B\n\t.word 0x240502A0\n\t.word 0x24020001\n\t.word 0xA22201D7\n\t.word 0xA23301D6\n\t.word 0xAE3201BC\n\t.word 0x9242006B\n\t.word 0x00000000\n\t.word 0xA22201D9\n\t.word 0x3C02801C\n\t.word 0x8C434040\n\t.word 0x02202021\n\t.word 0x94620016\n\t.word 0x24050001\n\t.word 0x24420001\n\t.word 0x0C066BD3\n\t.word 0xA4620016\n\t.word 0x080660F9\n\t.word 0x26100001\n\t.L801983B8:\n\t.word 0x26100001\n\t.word 0x2A020049\n\t.word 0x14400003\n\t.word 0x248402A0\n\t.word 0x00002021\n\t.word 0x00808021\n\t.L801983D0:\n\t.word 0x24A50001\n\t.word 0x28A2004A\n\t.word 0x1440FFDB\n\t.word 0x3C02801C\n\t.word 0x26100001\n\t.L801983E4:\n\t.word 0x2A020049\n\t.word 0x14400002\n\t.word 0x3C02801C\n\t.word 0x00008021\n\t.L801983F4:\n\t.word 0xA4504046\n\t.word 0x02201021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern void func_80199078(u8 *, s32, s32);
void func_8019841C(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_80199078(arg0, arg1[0x31], arg0[0x1D9]);
    }
}

extern void func_8019841C(u8 *, u8 *);

s32 func_80198454(u8 *particle, u8 *step) {
    switch (*(u8 *)(step + 0x1E)) {
    case 0:
        if (*(u8 *)(particle + 0x1D2) != 1) {
            return 0;
        }
        break;
    case 1:
        (*(s16 *)(particle + 0x1C8))--;
        if (*(s16 *)(particle + 0x1C8) >= 0) {
            return 0;
        }
        func_8019841C(particle, step);
        return 1;
    case 2:
        (*(s16 *)(particle + 0x1C8))--;
        if (*(s16 *)(particle + 0x1C8) < 0) {
            break;
        }
        if (*(u8 *)(particle + 0x1D2) != 1) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    func_8019841C(particle, step);
    return 1;
}


__asm__(".globl func_80198500\nfunc_80198500:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E424040\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x922301D6\n\t.word 0x862401CC\n\t.word 0x8C420224\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C700000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082001A\n\t.word 0x00000000\n\t.word 0x08066174\n\t.word 0x00000000\n\t.L80198550:\n\t.word 0x02202021\n\t.word 0x0C065E33\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C066115\n\t.word 0x02002821\n\t.word 0x1440000B\n\t.word 0x02202021\n\t.word 0x0C065C31\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C065E70\n\t.word 0x02002821\n\t.word 0x962201CA\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08066174\n\t.word 0xA62201CA\n\t.L80198598:\n\t.word 0x962201CC\n\t.word 0xAE200170\n\t.word 0x24420001\n\t.word 0x08066174\n\t.word 0xA62201CC\n\t.L801985AC:\n\t.word 0x0C066BE2\n\t.word 0x02202021\n\t.word 0xA22001D7\n\t.word 0x8E434040\n\t.word 0x00000000\n\t.word 0x94620016\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620016\n\t.L801985D0:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEC */

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801985EC(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

__asm__(".globl func_80198604\nfunc_80198604:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200169\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L80198678:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x080661C0\n\t.word 0xAE4000AC\n\t.L801986C8:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80198700:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x080661DD\n\t.word 0xA642006C\n\t.L8019876C:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L80198774:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L80198A38:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400057\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L80198AD4:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x0441002D\n\t.word 0x00172080\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x080662F6\n\t.word 0xACA20000\n\t.L80198B9C:\n\t.word 0x00172080\n\t.L80198BA0:\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L80198BD8:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FEA1\n\t.word 0xAFA90014\n\t.L80198BF8:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x62C */

__asm__(".globl func_80198C30\nfunc_80198C30:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L80198CD0:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x08066358\n\t.word 0x00822023\n\t.L80198D48:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L80198D60:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L80198D68:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L80198D8C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L80198DA8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L80198DC8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L80198DE8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L80198E08:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L80198E28:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08066392\n\t.word 0xAE0200B0\n\t.L80198E44:\n\t.word 0xAE0000B0\n\t.L80198E48:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C066181\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_80198E98\nfunc_80198E98:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E05372C\n\t.word 0x248200AC\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x24A3FF4C\n\t.word 0xAE03372C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C118010\n\t.word 0x8C820170\n\t.word 0x8E27A5F0\n\t.word 0xACA2FF4C\n\t.word 0x908201D0\n\t.word 0x24060002\n\t.word 0xA4620004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x00602021\n\t.word 0xA4600024\n\t.word 0x0C06630C\n\t.word 0x24A50044\n\t.word 0x8E03372C\n\t.word 0xAE22A5F0\n\t.word 0x246300B4\n\t.word 0xAE03372C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_80198F58\nfunc_80198F58:\n\t.word 0x3C02801C\n\t.word 0x8C424040\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C53002C\n\t.word 0x00000000\n\t.word 0x12600033\n\t.word 0x00000000\n\t.L80198F8C:\n\t.word 0x86640008\n\t.word 0x24020001\n\t.word 0x1482002B\n\t.word 0x3C02801C\n\t.word 0x8C434040\n\t.word 0x926201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C540000\n\t.word 0x00000000\n\t.word 0x92820016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040001F\n\t.word 0x02608821\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x14440005\n\t.word 0x02602021\n\t.word 0x0C0663A6\n\t.word 0x02802821\n\t.word 0x08066411\n\t.word 0x00000000\n\t.L80198FFC:\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x02608021\n\t.L80199008:\n\t.word 0x8602019C\n\t.word 0x02202021\n\t.word 0xAE2200C0\n\t.word 0x8602019E\n\t.word 0x02802821\n\t.word 0xAE2200C4\n\t.word 0x860201A0\n\t.word 0x26520001\n\t.word 0x0C0663A6\n\t.word 0xAE2200C8\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.L80199044:\n\t.word 0x8E730004\n\t.word 0x00000000\n\t.word 0x1660FFCF\n\t.word 0x00000000\n\t.L80199054:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

__asm__(".globl func_80199078\nfunc_80199078:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02801C\n\t.word 0xAFB00010\n\t.word 0x84504044\n\t.word 0x02202821\n\t.word 0xAFBF0024\n\t.word 0x001010C0\n\t.word 0x00501023\n\t.word 0x00021080\n\t.word 0x00501023\n\t.word 0x00022080\n\t.word 0x3C02801C\n\t.L801990C8:\n\t.word 0x8C424038\n\t.word 0x00000000\n\t.word 0x00821821\n\t.word 0x90620069\n\t.word 0x00000000\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x00608821\n\t.word 0x00602021\n\t.word 0x0C06475B\n\t.word 0x2405006C\n\t.word 0x24020001\n\t.word 0xA2220069\n\t.word 0x3C02801C\n\t.word 0xA232006A\n\t.word 0xA233006B\n\t.word 0x8C434040\n\t.word 0x02202021\n\t.word 0xAE34005C\n\t.word 0x94620014\n\t.word 0x00002821\n\t.word 0x24420001\n\t.word 0x0C066BD3\n\t.word 0xA4620014\n\t.word 0x08066457\n\t.word 0x26100001\n\t.L80199130:\n\t.word 0x26100001\n\t.word 0x2A020027\n\t.word 0x14400003\n\t.word 0x2484006C\n\t.word 0x00002021\n\t.word 0x00808021\n\t.L80199148:\n\t.word 0x24A50001\n\t.word 0x28A20028\n\t.word 0x1440FFDD\n\t.word 0x3C02801C\n\t.word 0x26100001\n\t.L8019915C:\n\t.word 0x2A020027\n\t.word 0x14400002\n\t.word 0x3C02801C\n\t.word 0x00008021\n\t.L8019916C:\n\t.word 0xA4504044\n\t.word 0x02201021\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

__asm__(".globl func_80199198\nfunc_80199198:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020064\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020064\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x0C066BE2\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0xA2000069\n\t.word 0x8C434040\n\t.word 0x00000000\n\t.word 0x94620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620014\n\t.L801991EC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_80199200\nfunc_80199200:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801C\n\t.word 0x8C62372C\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62372C\n\t.word 0x92C5006A\n\t.word 0x0C0660C0\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801C\n\t.word 0x8C434040\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C06617B\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C065985\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801992DC:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801992F4:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L80199344:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C064307\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02202021\n\t.L8019939C:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02202021\n\t.L801993B4:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02202021\n\t.L801993CC:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199458:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199470:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L8019947C:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801994AC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801994C4:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801994D0:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199500:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199518:\n\t.word 0x00001810\n\t.word 0x0806655E\n\t.word 0xA623004C\n\t.L80199524:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L80199578:\n\t.word 0x2402F000\n\t.L8019957C:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x08066659\n\t.word 0xAE22003C\n\t.L8019962C:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C064307\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02202021\n\t.L80199670:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02202021\n\t.L80199688:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02202021\n\t.L801996A0:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801996B8:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199734:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019974C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L80199758:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199788:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801997A0:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801997AC:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801997DC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801997F4:\n\t.word 0x00001810\n\t.word 0x08066627\n\t.word 0xA623004C\n\t.L80199800:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019985C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199874:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L80199880:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L8019989C:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L801998C4:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L80199964:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L801999AC:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x08066682\n\t.word 0x2442000C\n\t.L801999CC:\n\t.word 0x2665003C\n\t.word 0x0C065A87\n\t.word 0x26660044\n\t.word 0x08066681\n\t.word 0x00151140\n\t.L801999E0:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L80199A04:\n\t.word 0x2442000C\n\t.L80199A08:\n\t.word 0x02828021\n\t.word 0x0C064307\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02002021\n\t.L80199A2C:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80199A44:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L80199A60:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C0659A6\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C0659A6\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L80199B80:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L80199B90:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C065A87\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C065985\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L80199BCC:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C0659A6\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L80199C00:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C0659CF\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C0659CF\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C0659CF\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L80199C48:\n\t.word 0x02802021\n\t.L80199C4C:\n\t.word 0x0C066CA7\n\t.word 0x02602821\n\t.word 0x3C03801C\n\t.word 0x8C62372C\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62372C\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

__asm__(".globl func_80199C9C\nfunc_80199C9C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x3C03801C\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9262006A\n\t.word 0x8C634040\n\t.word 0x86640060\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x28830028\n\t.word 0x8C510000\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x1060001E\n\t.word 0x00000000\n\t.word 0x92220036\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199D1C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199D34:\n\t.word 0x00009012\n\t.word 0x0000A010\n\t.word 0x12400009\n\t.word 0x00008021\n\t.word 0x02602021\n\t.L80199D48:\n\t.word 0x02202821\n\t.word 0x92260036\n\t.word 0x0C066480\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFFA\n\t.word 0x02602021\n\t.L80199D64:\n\t.word 0x1A800004\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x0C066480\n\t.word 0x02803021\n\t.L80199D78:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_80199D9C\nfunc_80199D9C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C066C1A\n\t.word 0x00000000\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020062\n\t.L80199DD4:\n\t.word 0x92030068\n\t.word 0x24020003\n\t.word 0x10620005\n\t.word 0x24020004\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x08066783\n\t.word 0x00000000\n\t.L80199DF4:\n\t.word 0x0C0668B3\n\t.word 0x02002021\n\t.word 0x08066783\n\t.word 0x00000000\n\t.L80199E04:\n\t.word 0x0C066937\n\t.word 0x02002021\n\t.L80199E0C:\n\t.word 0x0C066727\n\t.word 0x02002021\n\t.word 0x96020060\n\t.word 0x02002021\n\t.word 0x24420001\n\t.word 0x0C066466\n\t.word 0xA4820060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_80199E3C\nfunc_80199E3C:\n\t.word 0x00803821\n\t.word 0x3C02801C\n\t.word 0x8C444040\n\t.word 0x90E2006A\n\t.word 0x8C830224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x00000000\n\t.word 0x91030025\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x27BDFFD0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199E8C:\n\t.word 0x24020002\n\t.word 0x10620021\n\t.word 0x24020003\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199EA8:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430094\n\t.word 0x8C440098\n\t.word 0x8C45009C\n\t.word 0x8C4600A0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199EE0:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199F18:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199F50:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.L80199F80:\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199F9C:\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199FBC:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199FDC:\n\t.word 0xA7A20004\n\t.word 0x8CE2002C\n\t.word 0x8CE30030\n\t.word 0x8CE40034\n\t.word 0x8CE50038\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CE2003C\n\t.word 0x8CE30040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_8019A0C4\nfunc_8019A0C4:\n\t.word 0x00804021\n\t.word 0x3C02801C\n\t.word 0x8C464040\n\t.word 0x9102006A\n\t.word 0x8CC30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x90E30025\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x27BDFFF0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L8019A114:\n\t.word 0x24020002\n\t.word 0x10620019\n\t.word 0x24020003\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L8019A130:\n\t.word 0x8CC201D4\n\t.word 0x8CC301D8\n\t.word 0x8CC401DC\n\t.word 0x8CC501E0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L8019A158:\n\t.word 0x8CC201E4\n\t.word 0x8CC301E8\n\t.word 0x8CC401EC\n\t.word 0x8CC501F0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L8019A180:\n\t.word 0x8CC201F4\n\t.word 0x8CC301F8\n\t.word 0x8CC401FC\n\t.word 0x8CC50200\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L8019A1A8:\n\t.word 0x8CC20204\n\t.word 0x8CC30208\n\t.word 0x8CC4020C\n\t.word 0x8CC50210\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.L8019A1C8:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A1E4:\n\t.word 0xA7A20000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A204:\n\t.word 0xA7A20002\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A224:\n\t.word 0xA7A20004\n\t.word 0x2502002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8D03004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD03004C\n\t.word 0x87A2000A\n\t.word 0x8D030050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030050\n\t.word 0x87A2000C\n\t.word 0x8D030054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030054\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_8019A2CC\nfunc_8019A2CC:\n\t.word 0x00803821\n\t.word 0x3C02801C\n\t.word 0x8C434040\n\t.word 0x90E2006A\n\t.word 0x8CE6005C\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x10C00077\n\t.word 0x27BDFFF0\n\t.word 0x91030035\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x8CC200DC\n\t.word 0x8CC3011C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE2004C\n\t.word 0x8CC200E0\n\t.word 0x8CC30120\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE20050\n\t.word 0x8CC200E4\n\t.word 0x8CC30124\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x080668E3\n\t.word 0xACE20054\n\t.L8019A36C:\n\t.word 0x8CC200DC\n\t.word 0x8CC300E0\n\t.word 0x8CC400E4\n\t.word 0x8CC500E8\n\t.word 0xACE2004C\n\t.word 0xACE30050\n\t.word 0xACE40054\n\t.word 0xACE50058\n\t.L8019A38C:\n\t.word 0x9103001C\n\t.word 0x24020003\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xACE2002C\n\t.word 0xACE30030\n\t.word 0xACE40034\n\t.word 0xACE50038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xACE2003C\n\t.word 0xACE30040\n\t.word 0xACE40044\n\t.word 0xACE50048\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x24E4002C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019A3F4:\n\t.word 0x00031403\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A418:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A438:\n\t.word 0xA7A20004\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.L8019A4D0:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_8019A4DC\nfunc_8019A4DC:\n\t.word 0x00803821\n\t.word 0x3C02801C\n\t.word 0x8C454040\n\t.word 0x90E2006A\n\t.word 0x8CA30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x84E40060\n\t.word 0x8D020100\n\t.word 0x8D030108\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800006\n\t.word 0x27BDFFE0\n\t.word 0x24020001\n\t.word 0x1082008E\n\t.word 0x00000000\n\t.word 0x08066A37\n\t.word 0x00000000\n\t.L8019A534:\n\t.word 0x24020001\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x08066A37\n\t.word 0x00000000\n\t.L8019A558:\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x10620060\n\t.word 0x00000000\n\t.word 0x08066A37\n\t.word 0x00000000\n\t.L8019A570:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A59C:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A5CC:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43009C\n\t.word 0x08066A30\n\t.word 0x00000000\n\t.L8019A5EC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A618:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A648:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300DC\n\t.word 0x08066A30\n\t.word 0x00000000\n\t.L8019A668:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A694:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A6C4:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43011C\n\t.word 0x08066A30\n\t.word 0x00000000\n\t.L8019A6E4:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A710:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A740:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43015C\n\t.word 0x08066A30\n\t.word 0x00000000\n\t.L8019A760:\n\t.word 0x10640020\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x08066A37\n\t.word 0x00000000\n\t.L8019A780:\n\t.word 0x1062002B\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x00000000\n\t.word 0x08066A37\n\t.word 0x00000000\n\t.L8019A798:\n\t.word 0x8CA301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A7B4:\n\t.word 0xA7A20000\n\t.word 0x8CA301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A7D4:\n\t.word 0xA7A20002\n\t.word 0x8CA301DC\n\t.word 0x08066A30\n\t.word 0x00000000\n\t.L8019A7E4:\n\t.word 0x8CA301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A800:\n\t.word 0xA7A20000\n\t.word 0x8CA301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A820:\n\t.word 0xA7A20002\n\t.word 0x8CA301EC\n\t.word 0x08066A30\n\t.word 0x00000000\n\t.L8019A830:\n\t.word 0x8CA301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A84C:\n\t.word 0xA7A20000\n\t.word 0x8CA301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A86C:\n\t.word 0xA7A20002\n\t.word 0x8CA301FC\n\t.word 0x08066A30\n\t.word 0x00000000\n\t.L8019A87C:\n\t.word 0x8CA30204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A898:\n\t.word 0xA7A20000\n\t.word 0x8CA30208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A8B8:\n\t.word 0xA7A20002\n\t.word 0x8CA3020C\n\t.L8019A8C0:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A8D8:\n\t.word 0xA7A20004\n\t.L8019A8DC:\n\t.word 0x84E20060\n\t.word 0x8D030110\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030114\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030118\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20000\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20000\n\t.word 0x97A20002\n\t.word 0x97A30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20002\n\t.word 0xA7A30004\n\t.word 0x84E40060\n\t.word 0x8D020104\n\t.word 0x8D03010C\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082008F\n\t.word 0x00000000\n\t.word 0x08066B72\n\t.word 0x00000000\n\t.L8019A9F4:\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C03801C\n\t.word 0x08066B72\n\t.word 0x00000000\n\t.L8019AA14:\n\t.word 0x10620044\n\t.word 0x24020003\n\t.word 0x10620062\n\t.word 0x3C03801C\n\t.word 0x08066B72\n\t.word 0x00000000\n\t.L8019AA2C:\n\t.word 0x90E2006B\n\t.word 0x8C644040\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AA58:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AA88:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43009C\n\t.word 0x08066B6B\n\t.word 0x00000000\n\t.L8019AAA8:\n\t.word 0x3C03801C\n\t.word 0x90E2006B\n\t.word 0x8C644040\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AAD8:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AB08:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300DC\n\t.word 0x08066B6B\n\t.word 0x00000000\n\t.L8019AB28:\n\t.word 0x3C03801C\n\t.word 0x90E2006B\n\t.word 0x8C644040\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AB58:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AB88:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43011C\n\t.word 0x08066B6B\n\t.word 0x00000000\n\t.L8019ABA8:\n\t.word 0x90E2006B\n\t.word 0x8C644040\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ABD4:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AC04:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43015C\n\t.word 0x08066B6B\n\t.word 0x00000000\n\t.L8019AC24:\n\t.word 0x10640022\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02801C\n\t.word 0x08066B72\n\t.word 0x00000000\n\t.L8019AC44:\n\t.word 0x10620030\n\t.word 0x24020003\n\t.word 0x10620044\n\t.word 0x3C02801C\n\t.word 0x08066B72\n\t.word 0x00000000\n\t.L8019AC5C:\n\t.word 0x8C444040\n\t.word 0x00000000\n\t.word 0x8C8301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AC80:\n\t.word 0xA7A20008\n\t.word 0x8C8301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ACA0:\n\t.word 0xA7A2000A\n\t.word 0x8C8301DC\n\t.word 0x08066B6B\n\t.word 0x00000000\n\t.L8019ACB0:\n\t.word 0x3C02801C\n\t.word 0x8C444040\n\t.word 0x00000000\n\t.word 0x8C8301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ACD8:\n\t.word 0xA7A20008\n\t.word 0x8C8301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ACF8:\n\t.word 0xA7A2000A\n\t.word 0x8C8301EC\n\t.word 0x08066B6B\n\t.word 0x00000000\n\t.L8019AD08:\n\t.word 0x3C02801C\n\t.word 0x8C444040\n\t.word 0x00000000\n\t.word 0x8C8301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AD30:\n\t.word 0xA7A20008\n\t.word 0x8C8301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AD50:\n\t.word 0xA7A2000A\n\t.word 0x8C8301FC\n\t.word 0x08066B6B\n\t.word 0x00000000\n\t.L8019AD60:\n\t.word 0x8C444040\n\t.word 0x00000000\n\t.word 0x8C830204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AD84:\n\t.word 0xA7A20008\n\t.word 0x8C830208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ADA4:\n\t.word 0xA7A2000A\n\t.word 0x8C83020C\n\t.L8019ADAC:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ADC4:\n\t.word 0xA7A2000C\n\t.L8019ADC8:\n\t.word 0x84E20060\n\t.word 0x8D03011C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030120\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030124\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A40008\n\t.word 0x97A20018\n\t.word 0x97A5001A\n\t.word 0x97A3000C\n\t.word 0x97A6001C\n\t.word 0x00822021\n\t.word 0x00661821\n\t.word 0xA7A40008\n\t.word 0x00042400\n\t.word 0x97A2000A\n\t.word 0x00042403\n\t.word 0xA7A3000C\n\t.word 0x00451021\n\t.word 0xA7A2000A\n\t.word 0x84E30060\n\t.word 0x8D020128\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x87A20000\n\t.word 0x84650000\n\t.word 0x00822023\n\t.word 0x00850018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE2004C\n\t.word 0x97A20002\n\t.word 0x87A3000A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20050\n\t.word 0x97A20004\n\t.word 0x87A3000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20054\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA70 */

void func_8019AF4C(u8 *arg0, s16 arg1) {
    extern s16 *D_801C4040;
    u8 *v1 = (u8 *)D_801C4040;
    *(u16 *)(arg0 + 8) = arg1;
    if (*(u32 *)(v1 + 0x2C) == 0) {
        *(u32 *)(v1 + 0x2C) = (u32)arg0;
    } else {
        u8 *v0 = *(u8 **)(v1 + 0x30);
        *(u32 *)(v0 + 4) = (u32)arg0;
        *(u32 *)(arg0 + 0) = (u32)v0;
    }
    *(u32 *)(v1 + 0x30) = (u32)arg0;
}

void func_8019AF88(u8 *arg0) {
    extern s16 *D_801C4040;
    void **temp_v1;
    void *temp_a1;
    temp_a1 = *(void **)(arg0 + 0x0);
    temp_v1 = *(void ***)(arg0 + 0x4);
    if (temp_a1 == 0) {
        *(void **)((u8 *)D_801C4040 + 0x2C) = temp_v1;
    } else {
        *(void **)((u8 *)temp_a1 + 0x4) = temp_v1;
    }
    if (temp_v1 == 0) {
        *(void **)((u8 *)D_801C4040 + 0x30) = temp_a1;
        return;
    }
    *temp_v1 = temp_a1;
}

void func_8019AFC8(void) {
    extern s16 * D_801C4040;
    *(u32 *)((u8 *)D_801C4040 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801C4040 + 0x30) = 0;
}

__asm__(".globl func_8019AFE0\nfunc_8019AFE0:\n\t.word 0x3C02801C\n\t.word 0x8C424040\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x12000013\n\t.word 0x24110001\n\t.L8019B008:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x00000000\n\t.word 0x08066C10\n\t.word 0x00000000\n\t.L8019B028:\n\t.word 0x0C066767\n\t.word 0x02002021\n\t.word 0x08066C10\n\t.word 0x00000000\n\t.L8019B038:\n\t.word 0x0C066140\n\t.word 0x02002021\n\t.L8019B040:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFEF\n\t.word 0x00000000\n\t.L8019B050:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019B068\nfunc_8019B068:\n\t.word 0x3C02801C\n\t.word 0x8C434040\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801B\n\t.word 0x24428D90\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C064307\n\t.word 0x2604002C\n\t.word 0x08066C83\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x3C03801C\n\t.word 0x9202006B\n\t.word 0x8C634040\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x08066C7E\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x3C03801C\n\t.word 0x9202006B\n\t.word 0x8C634040\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x08066C7E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x08066C83\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C424040\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L8019B1F8:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C064379\n\t.word 0x00402821\n\t.L8019B20C:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801B\n\t.word 0x24428DA8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C06678F\n\t.word 0x02002021\n\t.word 0x08066C9D\n\t.word 0x00000000\n\t.word 0x0C066831\n\t.word 0x02002021\n\t.word 0x08066C9D\n\t.word 0x00000000\n\t.word 0x0C0668B3\n\t.word 0x02002021\n\t.word 0x08066C9D\n\t.word 0x00000000\n\t.word 0x0C066937\n\t.word 0x02002021\n\t.L8019B274:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

__asm__(".globl func_8019B29C\nfunc_8019B29C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x92020028\n\t.word 0x24120001\n\t.word 0x14520005\n\t.word 0x00808821\n\t.word 0x9205002C\n\t.word 0x922601D9\n\t.word 0x0C06641E\n\t.word 0x00000000\n\t.L8019B2D4:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x14520005\n\t.word 0x00000000\n\t.word 0x9205002D\n\t.word 0x922601D9\n\t.word 0x0C06641E\n\t.word 0x02202021\n\t.L8019B2F4:\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0x14520005\n\t.word 0x00000000\n\t.word 0x9205002E\n\t.word 0x922601D9\n\t.word 0x0C06641E\n\t.word 0x02202021\n\t.L8019B314:\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0x14520005\n\t.word 0x00000000\n\t.word 0x9205002F\n\t.word 0x922601D9\n\t.word 0x0C06641E\n\t.word 0x02202021\n\t.L8019B334:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019B350\nfunc_8019B350:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFB3001C\n\t.word 0x02409821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x3C06801C\n\t.L8019B378:\n\t.word 0x8CC54040\n\t.word 0x00000000\n\t.word 0x8CA30224\n\t.word 0x00121080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x1080002F\n\t.word 0x3C020001\n\t.word 0x94A20022\n\t.word 0x00000000\n\t.word 0x02421007\n\t.word 0x30420001\n\t.word 0x14400029\n\t.word 0x3C020001\n\t.word 0x90830011\n\t.word 0x00000000\n\t.word 0x2C620002\n\t.word 0x14400003\n\t.word 0x24020004\n\t.word 0x14620022\n\t.word 0x3C020001\n\t.L8019B3D0:\n\t.word 0x90830013\n\t.word 0x84A20018\n\t.word 0x00000000\n\t.word 0x1462001D\n\t.word 0x3C020001\n\t.word 0x90830037\n\t.word 0x24020001\n\t.word 0x14620015\n\t.word 0x00002021\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x18400014\n\t.word 0x00008021\n\t.word 0x02608821\n\t.word 0x00C0A021\n\t.word 0x00002021\n\t.L8019B410:\n\t.word 0x00112C03\n\t.word 0x00103400\n\t.word 0x0C06641E\n\t.word 0x00063403\n\t.word 0x8E824040\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFF6\n\t.word 0x00002021\n\t.word 0x08066D15\n\t.word 0x3C020001\n\t.L8019B444:\n\t.word 0x00132C03\n\t.word 0x0C06641E\n\t.word 0x00803021\n\t.L8019B450:\n\t.word 0x3C020001\n\t.L8019B454:\n\t.word 0x02629821\n\t.word 0x26520001\n\t.word 0x2A420010\n\t.word 0x1440FFC5\n\t.word 0x3C06801C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

__asm__(".globl func_8019B48C\nfunc_8019B48C:\n\t.word 0x3C03801C\n\t.word 0x84820290\n\t.word 0x8C634040\n\t.word 0x00021400\n\t.word 0xAC6201B4\n\t.word 0x84820292\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201B8\n\t.word 0x84820294\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201BC\n\t.word 0x8C6201B4\n\t.word 0x8C6401B8\n\t.word 0x8C6501BC\n\t.word 0x8C6601C0\n\t.word 0xAC620204\n\t.word 0xAC640208\n\t.word 0xAC65020C\n\t.word 0xAC660210\n\t.word 0x8C620204\n\t.word 0x8C640208\n\t.word 0x8C65020C\n\t.word 0x8C660210\n\t.word 0xAC6201F4\n\t.word 0xAC6401F8\n\t.word 0xAC6501FC\n\t.word 0xAC660200\n\t.word 0x8C6201F4\n\t.word 0x8C6401F8\n\t.word 0x8C6501FC\n\t.word 0x8C660200\n\t.word 0xAC6201E4\n\t.word 0xAC6401E8\n\t.word 0xAC6501EC\n\t.word 0xAC6601F0\n\t.word 0x8C6201E4\n\t.word 0x8C6401E8\n\t.word 0x8C6501EC\n\t.word 0x8C6601F0\n\t.word 0xAC6201D4\n\t.word 0xAC6401D8\n\t.word 0xAC6501DC\n\t.word 0xAC6601E0\n\t.word 0x8C6201D4\n\t.word 0x8C6401D8\n\t.word 0x8C6501DC\n\t.word 0x8C6601E0\n\t.word 0xAC6201C4\n\t.word 0xAC6401C8\n\t.word 0xAC6501CC\n\t.word 0xAC6601D0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_8019B568\nfunc_8019B568:\n\t.word 0x3C02801C\n\t.word 0x8C444040\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84830024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066D7E\n\t.word 0x00000000\n\t.L8019B5E8:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019B5F8:\n\t.word 0x96020024\n\t.word 0x3C03801C\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8C634040\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0xAC6401DC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066DA8\n\t.word 0x3C03801C\n\t.L8019B68C:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801C\n\t.L8019B6A0:\n\t.word 0x87A20010\n\t.word 0x8C634040\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201EC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066DCA\n\t.word 0x3C03801C\n\t.L8019B714:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801C\n\t.L8019B728:\n\t.word 0x87A20010\n\t.word 0x8C634040\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_8019B780\nfunc_8019B780:\n\t.word 0x3C03801C\n\t.word 0x8C624040\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x00005021\n\t.word 0x00605821\n\t.L8019B7A0:\n\t.word 0x8D644040\n\t.word 0x000A1100\n\t.word 0x00441821\n\t.word 0x00802821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC660054\n\t.word 0xAC670058\n\t.word 0xAC68005C\n\t.word 0xAC690060\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660094\n\t.word 0xAC670098\n\t.word 0xAC68009C\n\t.word 0xAC6900A0\n\t.word 0x8D644040\n\t.word 0x8D654040\n\t.word 0x00441821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC6600D4\n\t.word 0xAC6700D8\n\t.word 0xAC6800DC\n\t.word 0xAC6900E0\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660114\n\t.word 0xAC670118\n\t.word 0xAC68011C\n\t.word 0xAC690120\n\t.word 0x8D644040\n\t.word 0x8D634040\n\t.word 0x00441021\n\t.word 0x8C850194\n\t.word 0x8C860198\n\t.word 0x8C87019C\n\t.word 0x8C8801A0\n\t.word 0xAC450154\n\t.word 0xAC460158\n\t.word 0xAC47015C\n\t.word 0xAC480160\n\t.word 0x8462001C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L8019B884:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_8019B88C\nfunc_8019B88C:\n\t.word 0x3C03801C\n\t.word 0x8C624040\n\t.word 0x00804821\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00004021\n\t.word 0x00605021\n\t.L8019B8AC:\n\t.word 0x85220288\n\t.word 0x8D434040\n\t.word 0x00021400\n\t.word 0xAC6201A4\n\t.word 0x8522028A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201A8\n\t.word 0x8522028C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201AC\n\t.word 0x00081100\n\t.word 0x00431021\n\t.word 0x8C6401A4\n\t.word 0x8C6501A8\n\t.word 0x8C6601AC\n\t.word 0x8C6701B0\n\t.word 0xAC440154\n\t.word 0xAC450158\n\t.word 0xAC46015C\n\t.word 0xAC470160\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xAC430114\n\t.word 0xAC440118\n\t.word 0xAC45011C\n\t.word 0xAC460120\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xAC4300D4\n\t.word 0xAC4400D8\n\t.word 0xAC4500DC\n\t.word 0xAC4600E0\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xAC430094\n\t.word 0xAC440098\n\t.word 0xAC45009C\n\t.word 0xAC4600A0\n\t.word 0x8D434040\n\t.word 0x8C440094\n\t.word 0x8C450098\n\t.word 0x8C46009C\n\t.word 0x8C4700A0\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0xAC470060\n\t.word 0x8462001C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L8019B99C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_8019B9A4\nfunc_8019B9A4:\n\t.word 0x3C06801C\n\t.word 0x8CC24040\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x18400086\n\t.word 0x00008021\n\t.word 0x24150002\n\t.word 0x3C14801B\n\t.word 0x00C09821\n\t.word 0x02009021\n\t.L8019B9EC:\n\t.word 0x8CC44040\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x1495000D\n\t.word 0x00438821\n\t.word 0x8E829128\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066E9A\n\t.word 0x00000000\n\t.L8019BA54:\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019BA68:\n\t.word 0x96220024\n\t.word 0x8E654040\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E829128\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066EC2\n\t.word 0x00000000\n\t.L8019BAF8:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019BB08:\n\t.word 0x8E644040\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E829128\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066EE3\n\t.word 0x00000000\n\t.L8019BB7C:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019BB8C:\n\t.word 0x8E654040\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0x26100001\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0x02603021\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FF80\n\t.word 0x26520010\n\t.L8019BBF0:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801C\n\t.word 0x8C434040\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L8019BC20:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x08066F24\n\t.word 0x00A04021\n\t.L8019BC40:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x08066F1A\n\t.word 0x00603821\n\t.L8019BC5C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L8019BC68:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x08066F24\n\t.word 0x00604021\n\t.L8019BC84:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L8019BC90:\n\t.word 0x25290001\n\t.word 0x3C02801C\n\t.word 0x8C424040\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L8019BCB4:\n\t.word 0x3C04801C\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C844040\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_8019BD10\nfunc_8019BD10:\n\t.word 0x3C02801C\n\t.word 0x8C424040\n\t.word 0x00003021\n\t.word 0x8C430224\n\t.L8019BD20:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019BD38:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801C\n\t.word 0x8C424040\n\t.word 0x00003021\n\t.word 0x8C430228\n\t.L8019BD58:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019BD70:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801C\n\t.word 0x8C424040\n\t.word 0x00003021\n\t.word 0x8C43022C\n\t.L8019BD90:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019BDA8:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801C\n\t.word 0x8C424040\n\t.word 0x00003021\n\t.word 0x8C430230\n\t.L8019BDC8:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019BDE0:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x00003021\n\t.L8019BDF4:\n\t.word 0x3C02801C\n\t.word 0x8C424040\n\t.word 0x00000000\n\t.word 0x8C430224\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x10A00061\n\t.word 0x00000000\n\t.word 0x8CA200C8\n\t.word 0x8CA300D0\n\t.word 0x00441021\n\t.word 0xACA200C8\n\t.word 0x8CA200CC\n\t.word 0x00641821\n\t.word 0xACA300D0\n\t.word 0x8CA300D8\n\t.word 0x00441021\n\t.word 0xACA200CC\n\t.word 0x8CA200D4\n\t.word 0x00641821\n\t.word 0xACA300D8\n\t.word 0x8CA300E0\n\t.word 0x00441021\n\t.word 0xACA200D4\n\t.word 0x8CA200DC\n\t.word 0x00641821\n\t.word 0xACA300E0\n\t.word 0x8CA300E8\n\t.word 0x00441021\n\t.word 0xACA200DC\n\t.word 0x8CA200E4\n\t.word 0x00641821\n\t.word 0xACA300E8\n\t.word 0x8CA300F0\n\t.word 0x00441021\n\t.word 0xACA200E4\n\t.word 0x8CA200EC\n\t.word 0x00641821\n\t.word 0xACA300F0\n\t.word 0x8CA300F8\n\t.word 0x00441021\n\t.word 0xACA200EC\n\t.word 0x8CA200F4\n\t.word 0x00641821\n\t.word 0xACA300F8\n\t.word 0x8CA30100\n\t.word 0x00441021\n\t.word 0xACA200F4\n\t.word 0x8CA200FC\n\t.word 0x00641821\n\t.word 0xACA30100\n\t.word 0x8CA30108\n\t.word 0x00441021\n\t.word 0xACA200FC\n\t.word 0x8CA20104\n\t.word 0x00641821\n\t.word 0x00441021\n\t.word 0xACA20104\n\t.word 0xACA30108\n\t.word 0x8CA2010C\n\t.word 0x8CA30114\n\t.word 0x00441021\n\t.word 0xACA2010C\n\t.word 0x8CA20110\n\t.word 0x00641821\n\t.word 0xACA30114\n\t.word 0x8CA3011C\n\t.word 0x00441021\n\t.word 0xACA20110\n\t.word 0x8CA20118\n\t.word 0x00641821\n\t.word 0xACA3011C\n\t.word 0x8CA30124\n\t.word 0x00441021\n\t.word 0xACA20118\n\t.word 0x8CA20120\n\t.word 0x00641821\n\t.word 0xACA30124\n\t.word 0x8CA3012C\n\t.word 0x00441021\n\t.word 0xACA20120\n\t.word 0x8CA20128\n\t.word 0x00641821\n\t.word 0xACA3012C\n\t.word 0x8CA30134\n\t.word 0x00441021\n\t.word 0xACA20128\n\t.word 0x8CA20130\n\t.word 0x00641821\n\t.word 0xACA30134\n\t.word 0x8CA3013C\n\t.word 0x00441021\n\t.word 0xACA20130\n\t.word 0x8CA20138\n\t.word 0x00641821\n\t.word 0xACA3013C\n\t.word 0x8CA30144\n\t.word 0x00441021\n\t.word 0xACA20138\n\t.word 0x8CA20140\n\t.word 0x00641821\n\t.word 0xACA30144\n\t.word 0x00441021\n\t.word 0xACA20140\n\t.L8019BF9C:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_8019BFB4\nfunc_8019BFB4:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0x3C04801C\n\t.word 0x24845AC0\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240602A4\n\t.word 0xAFB00010\n\t.word 0x8FB0003C\n\t.word 0xAFBF0020\n\t.word 0x0C064497\n\t.word 0x00403821\n\t.word 0xAC520030\n\t.word 0xA4530298\n\t.word 0xA450029C\n\t.word 0xA451029E\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C4038;
extern s32 D_801C403C;
extern s16 D_801C4044;
extern s16 D_801C4046;
extern s16 D_801C404C;
extern s16 D_801C404E;

void func_8019C024(void) {
    func_80191D6C(D_801C4038, 0x10E0);
    func_80191D6C(D_801C403C, 0xC240);
    D_801C4044 = 0;
    D_801C4046 = 0;
    D_801C404C = 0;
    D_801C404E = 0;
}

__asm__(".globl func_8019C078\nfunc_8019C078:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801C\n\t.word 0x14400005\n\t.word 0xAE434040\n\t.word 0x0C066F44\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L8019C0F8:\n\t.word 0x8E434040\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L8019C128:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L8019C170:\n\t.word 0x3C10801C\n\t.word 0x8E034040\n\t.word 0x9622029E\n\t.word 0x0C066D5A\n\t.word 0xA462001A\n\t.word 0x8E024040\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066D23\n\t.word 0x02202021\n\t.L8019C1A4:\n\t.word 0x0C066E69\n\t.word 0x02202021\n\t.word 0x8E024040\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066DE0\n\t.word 0x02202021\n\t.L8019C1CC:\n\t.word 0x8E024040\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066E23\n\t.word 0x02202021\n\t.L8019C1EC:\n\t.word 0x8E024040\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E034040\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E034040\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_8019C320\nfunc_8019C320:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x24840034\n\t.word 0xAFBF0018\n\t.word 0x84830020\n\t.word 0x94850020\n\t.word 0x24020001\n\t.word 0x1062000F\n\t.word 0xAE044040\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x3C06801C\n\t.word 0x08067101\n\t.word 0x3C02801C\n\t.L8019C36C:\n\t.word 0x10620022\n\t.word 0x3C06801C\n\t.word 0x08067101\n\t.word 0x3C02801C\n\t.L8019C37C:\n\t.word 0x24A20001\n\t.word 0x080670FF\n\t.word 0xA4820020\n\t.L8019C388:\n\t.word 0x0C066CD4\n\t.word 0x00000000\n\t.word 0x0C066BF8\n\t.word 0x00000000\n\t.word 0x0C0663D6\n\t.word 0x00000000\n\t.word 0x0C065C03\n\t.word 0x00000000\n\t.word 0x8E044040\n\t.word 0x00000000\n\t.word 0x94820018\n\t.word 0x8483001A\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x1440000C\n\t.word 0x3C06801C\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x3C02801C\n\t.word 0x94820020\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067100\n\t.word 0xA4820020\n\t.L8019C3F8:\n\t.word 0x24110001\n\t.L8019C3FC:\n\t.word 0x3C06801C\n\t.L8019C400:\n\t.word 0x3C02801C\n\t.L8019C404:\n\t.word 0x3C07801C\n\t.word 0x8C444040\n\t.word 0x94C24048\n\t.word 0x94E3404A\n\t.word 0x94850014\n\t.word 0x94840016\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xA4C24048\n\t.word 0x02201021\n\t.word 0xA4E3404A\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x128 */

__asm__(".globl func_8019C448\nfunc_8019C448:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x0806712F\n\t.word 0x24044000\n\t.L8019C4B0:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x24040400\n\t.L8019C4BC:\n\t.word 0x3C02801C\n\t.L8019C4C0:\n\t.word 0x00041C00\n\t.word 0x8C424040\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_8019C4DC(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_8019C500(s16 angle, RotMatDecomp *m) {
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
    m->m[2][2] = cos;
}

void func_8019C57C(s16 angle, RotMatDecomp *m) {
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

void func_8019C5FC(s16 angle, RotMatDecomp *m) {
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

void func_8019C678(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_8019C5FC(angles->vz, (RotMatDecomp *)&a);
    func_8019C500(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_8019C57C(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_8019C708\nfunc_8019C708:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x080671CE\n\t.word 0x2485000C\n\t.L8019C71C:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L8019C738:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L8019C75C:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L8019C774:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L8019C804:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_8019C80C\nfunc_8019C80C:\n\t.word 0x27BDFF78\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB20078\n\t.word 0x00A09021\n\t.word 0xAFBF0080\n\t.word 0xAFB3007C\n\t.word 0xAFB10074\n\t.word 0x8643001C\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400143\n\t.word 0x00C09821\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x1040013A\n\t.word 0x00000000\n\t.L8019C868:\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x86430002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86450028\n\t.word 0x8646002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806723C\n\t.word 0x00000000\n\t.L8019C8B4:\n\t.word 0x86470026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806723F\n\t.word 0x00A20018\n\t.L8019C8D8:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L8019C8E8:\n\t.word 0x08067243\n\t.word 0x2484000C\n\t.L8019C8F0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L8019C8FC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L8019C90C:\n\t.word 0x0806724E\n\t.word 0xAE240004\n\t.L8019C914:\n\t.word 0x8E620048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C0671C2\n\t.word 0x00000000\n\t.word 0x8E620048\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L8019C938:\n\t.word 0x26440010\n\t.word 0x0C06719E\n\t.word 0x27A50018\n\t.word 0x96430008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9644000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9645000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08067282\n\t.word 0xAFA20034\n\t.L8019C9A0:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E6C0000\n\t.word 0x8E6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E6C0008\n\t.word 0x8E6D000C\n\t.word 0x8E6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02602021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L8019CA08:\n\t.word 0x8FA2002C\n\t.word 0x8E630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E63001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E420018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8643001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L8019CA64:\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96420018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9642001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9642001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x080672B9\n\t.word 0x00000000\n\t.L8019CABC:\n\t.word 0x86420018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8642001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8642001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L8019CAE4:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L8019CB0C:\n\t.word 0xAE220014\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xAE220014\n\t.L8019CB34:\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E220014\n\t.word 0x8E23000C\n\t.word 0x344200C0\n\t.word 0xAE220014\n\t.word 0x8E420020\n\t.word 0x1460000C\n\t.word 0xAE220008\n\t.L8019CB60:\n\t.word 0x8E630044\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x8E220014\n\t.word 0xAE23000C\n\t.word 0x344200C0\n\t.word 0xAE220014\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L8019CB8C:\n\t.word 0x86620058\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x86630056\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x24020100\n\t.word 0x0806730E\n\t.word 0xA6200018\n\t.L8019CBC0:\n\t.word 0x1062000A\n\t.word 0x24020100\n\t.word 0x0806730E\n\t.word 0xA6200018\n\t.L8019CBD0:\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x24030100\n\t.word 0x96640050\n\t.word 0x08067302\n\t.word 0x24020080\n\t.L8019CBEC:\n\t.word 0x86430000\n\t.word 0x24020003\n\t.word 0x1462000F\n\t.word 0x24020100\n\t.L8019CBFC:\n\t.word 0x24030100\n\t.word 0x9664004C\n\t.word 0x24020080\n\t.L8019CC08:\n\t.word 0xA620001A\n\t.word 0xA620001E\n\t.word 0xA620001C\n\t.word 0xA6230022\n\t.word 0xA6230020\n\t.word 0xA6200026\n\t.word 0xA6200024\n\t.word 0xA6220028\n\t.word 0xA623002A\n\t.word 0x08067317\n\t.word 0xA6240018\n\t.L8019CC34:\n\t.word 0xA6200018\n\t.L8019CC38:\n\t.word 0xA620001A\n\t.word 0xA620001E\n\t.word 0xA620001C\n\t.word 0xA6220022\n\t.word 0xA6220020\n\t.word 0xA6200026\n\t.word 0xA6200024\n\t.word 0xA622002A\n\t.word 0xA6220028\n\t.L8019CC5C:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C065176\n\t.word 0x24A50044\n\t.word 0x86630056\n\t.word 0x00000000\n\t.word 0x14600018\n\t.word 0xAE02A5F0\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x14400014\n\t.word 0x3C02801C\n\t.word 0x96430008\n\t.word 0x00000000\n\t.word 0xA4434010\n\t.word 0x9643000A\n\t.word 0x24424010\n\t.word 0xA4430002\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0xA4430004\n\t.word 0x86430018\n\t.word 0x3C02801C\n\t.word 0xAC434020\n\t.word 0x8643001A\n\t.word 0x24424020\n\t.word 0xAC430004\n\t.word 0x8643001C\n\t.word 0x02202021\n\t.word 0x0C06530D\n\t.word 0xAC430008\n\t.L8019CCE8:\n\t.word 0x86630056\n\t.word 0x24020001\n\t.word 0x14620014\n\t.word 0x3C02801C\n\t.word 0x96430008\n\t.word 0x00000000\n\t.word 0xA4434010\n\t.word 0x9643000A\n\t.word 0x24424010\n\t.word 0xA4430002\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0xA4430004\n\t.word 0x86430018\n\t.word 0x3C02801C\n\t.word 0xAC434020\n\t.word 0x8643001A\n\t.word 0x24424020\n\t.word 0xAC430004\n\t.word 0x8643001C\n\t.word 0x02202021\n\t.word 0x0C065239\n\t.word 0xAC430008\n\t.L8019CD44:\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.L8019CD4C:\n\t.word 0x8FBF0080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x560 */

__asm__(".globl func_8019CD6C\nfunc_8019CD6C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C067137\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L8019CDBC:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08067381\n\t.word 0x24630024\n\t.L8019CDE4:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08067381\n\t.word 0x24630018\n\t.L8019CDF8:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L8019CE04:\n\t.word 0x30820020\n\t.L8019CE08:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x0806738D\n\t.word 0x24630024\n\t.L8019CE18:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x0806738D\n\t.word 0x24630018\n\t.L8019CE28:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L8019CE34:\n\t.word 0x308201C0\n\t.L8019CE38:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L8019CE4C:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x0806739E\n\t.word 0x24630024\n\t.L8019CE5C:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x0806739E\n\t.word 0x24630018\n\t.L8019CE6C:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L8019CE78:\n\t.word 0x30820800\n\t.L8019CE7C:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080673AA\n\t.word 0x24630018\n\t.L8019CE8C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080673AA\n\t.word 0x24630010\n\t.L8019CE9C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L8019CEA8:\n\t.word 0x30821000\n\t.L8019CEAC:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L8019CEB8:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L8019CEC4:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L8019CED4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_8019CEEC(s32 key, s32 *table, s16 *out) {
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

void func_8019CF54(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_8019CFBC\nfunc_8019CFBC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C423724\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x0806742F\n\t.word 0x00000000\n\t.L8019D01C:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806741D\n\t.word 0xACA20008\n\t.L8019D068:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L8019D074:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x0806742F\n\t.word 0xAE020008\n\t.L8019D0B4:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L8019D0BC:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L8019D0E0:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0673D5\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x0806744E\n\t.word 0xA6620004\n\t.L8019D128:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L8019D138:\n\t.word 0x32420002\n\t.L8019D13C:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0673D5\n\t.word 0x02A52821\n\t.word 0x0806745C\n\t.word 0x2610000C\n\t.L8019D160:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L8019D170:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0673D5\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L8019D194:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_8019D1C8\nfunc_8019D1C8:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x080675ED\n\t.word 0x00001021\n\t.L8019D23C:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L8019D258:\n\t.word 0x00002821\n\t.word 0x0C067137\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C0673EF\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C0673EF\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C0673EF\n\t.word 0xAFA30010\n\t.word 0x3C03801C\n\t.word 0x8C633724\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08067511\n\t.word 0x00000000\n\t.L8019D340:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080674E6\n\t.word 0xA4A20004\n\t.L8019D38C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L8019D398:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x080674F3\n\t.word 0x00001821\n\t.L8019D3B8:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019D3CC:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08067500\n\t.word 0x00001821\n\t.L8019D3F0:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019D400:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806750D\n\t.word 0x00001821\n\t.L8019D424:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019D434:\n\t.word 0x08067511\n\t.word 0xA4830004\n\t.L8019D43C:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L8019D444:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L8019D474:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0673BB\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08067539\n\t.word 0xA3A2003A\n\t.L8019D4D4:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L8019D4E4:\n\t.word 0x32220400\n\t.L8019D4E8:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0673BB\n\t.word 0x02452821\n\t.word 0x0806754A\n\t.word 0x32220800\n\t.L8019D518:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L8019D528:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0673BB\n\t.word 0x02452821\n\t.L8019D550:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801C\n\t.word 0x8C423724\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x0806756A\n\t.word 0xAE000000\n\t.L8019D594:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L8019D5A8:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08067574\n\t.word 0x02431821\n\t.L8019D5C8:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L8019D5D0:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806758D\n\t.word 0x26100004\n\t.L8019D628:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L8019D634:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801C\n\t.word 0x8C423724\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x080675A3\n\t.word 0xAE000004\n\t.L8019D678:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L8019D68C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080675AD\n\t.word 0x02432821\n\t.L8019D6AC:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L8019D6B4:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080675D6\n\t.word 0x26100004\n\t.L8019D734:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L8019D758:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L8019D780:\n\t.word 0x3C02801C\n\t.word 0x8C423724\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L8019D7A4:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L8019D7B4:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_8019D7E8\nfunc_8019D7E8:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801D\n\t.word 0x248433B0\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x24060534\n\t.word 0xAFB20018\n\t.word 0x8FB2003C\n\t.word 0xAFBF0020\n\t.word 0x0C064497\n\t.word 0x00403821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAC530074\n\t.word 0xAC500078\n\t.word 0xA4510080\n\t.word 0xA4520082\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_8019D860\nfunc_8019D860:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C064307\n\t.word 0x27A40010\n\t.word 0x86050062\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x27A40010\n\t.L8019D890:\n\t.word 0x86050060\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x27A40010\n\t.L8019D8A8:\n\t.word 0x86050064\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x27A40010\n\t.word 0x0C0643DC\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.L8019D8C4:\n\t.word 0x0C010159\n\t.word 0x26050050\n\t.word 0x3C04800F\n\t.word 0x8602001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801C\n\t.word 0x24425D40\n\t.word 0xAFA20058\n\t.word 0x96020086\n\t.word 0x00000000\n\t.word 0xA7A20064\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xAFA20054\n\t.word 0x8A020073\n\t.word 0x9A020070\n\t.word 0x00000000\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0x9602008C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.word 0x9602008E\n\t.word 0x00000000\n\t.word 0xA7A2005E\n\t.word 0x96020090\n\t.word 0x27A60010\n\t.word 0xA7A20060\n\t.word 0x96020092\n\t.word 0x26040094\n\t.word 0xA7A20062\n\t.word 0x96020080\n\t.word 0x3C05801A\n\t.word 0xA7A20066\n\t.word 0x96020088\n\t.word 0x24A5C80C\n\t.word 0x0C067472\n\t.word 0xA7A20068\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_8019D990\nfunc_8019D990:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0078\n\t.word 0xAFB10074\n\t.word 0x8E020030\n\t.word 0x8E030034\n\t.word 0x8E040038\n\t.word 0x8E05003C\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27B10010\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x26050050\n\t.word 0x3C04800F\n\t.word 0x8602001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x02202821\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801C\n\t.word 0x24425D40\n\t.word 0xAFA20058\n\t.word 0x96020086\n\t.word 0x00000000\n\t.word 0xA7A20064\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xAFA20054\n\t.word 0x8A020073\n\t.word 0x9A020070\n\t.word 0x00000000\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0x9602008C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.word 0x9602008E\n\t.word 0x00000000\n\t.word 0xA7A2005E\n\t.word 0x96020090\n\t.word 0x02203021\n\t.word 0xA7A20060\n\t.word 0x96020092\n\t.word 0x26040094\n\t.word 0xA7A20062\n\t.word 0x96020080\n\t.word 0x3C05801A\n\t.word 0xA7A20066\n\t.word 0x96020088\n\t.word 0x24A5C80C\n\t.word 0x0C067472\n\t.word 0xA7A20068\n\t.word 0x8FBF0078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C */

__asm__(".globl func_8019DABC\nfunc_8019DABC:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C064307\n\t.word 0x27A40010\n\t.word 0x26040094\n\t.word 0x3C05801A\n\t.word 0x8602001C\n\t.word 0x24A5C80C\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x3C02801C\n\t.word 0x86030020\n\t.word 0x24425D40\n\t.word 0xAFA20058\n\t.word 0x0C067472\n\t.word 0xAFA3002C\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_8019DB20\nfunc_8019DB20:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C06735B\n\t.word 0x26050094\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x02002021\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x96030020\n\t.word 0x24021000\n\t.word 0xA600001E\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x2463E000\n\t.word 0x0C067618\n\t.word 0xA6030020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

extern s32 func_80190350__b3alias(s32) __asm__("func_80190350");
extern void func_8019D860__b3alias(u8 *) __asm__("func_8019D860");

void func_8019DBB4(u8 *arg0) {
    if (func_80190350__b3alias(2) != 0) {
        *(u16 *)(arg0 + 0x26) = *(u16 *)(arg0 + 0x26) | 1;
        arg0[0x29] = arg0[0x29] + 1;
    } else {
        func_8019D860__b3alias(arg0);
    }
}


void func_8019DC0C(void) {
}

__asm__(".globl func_8019DC14\nfunc_8019DC14:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468DBC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x9602008C\n\t.word 0x96030090\n\t.word 0x24420004\n\t.word 0x3042007F\n\t.word 0x2463FFFA\n\t.word 0xA602008C\n\t.word 0x96020024\n\t.word 0x3063007F\n\t.word 0xA6030090\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067730\n\t.word 0x24020002\n\t.L8019DCBC:\n\t.word 0x00001021\n\t.L8019DCC0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019DCD4\nfunc_8019DCD4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C06735B\n\t.word 0x26050094\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x02002021\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x96030020\n\t.word 0x24021000\n\t.word 0xA600001E\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x2463F000\n\t.word 0x0C067618\n\t.word 0xA6030020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */


void func_8019DD68(u8 *arg0) {
    if (func_80190350__b3alias(3)) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    } else {
        func_8019D860__b3alias(arg0);
    }
}


void func_8019DDC0(void) {
}

__asm__(".globl func_8019DDC8\nfunc_8019DDC8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468DC8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x9602008C\n\t.word 0x96030026\n\t.word 0x2442FFFC\n\t.word 0x3042007F\n\t.word 0xA602008C\n\t.word 0x96020024\n\t.word 0x30630001\n\t.word 0x24420001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067799\n\t.word 0x24020002\n\t.L8019DE60:\n\t.word 0x00001021\n\t.L8019DE64:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_8019DE78\nfunc_8019DE78:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C06735B\n\t.word 0x26050094\n\t.word 0x02002021\n\t.word 0x24021000\n\t.word 0xA600001C\n\t.word 0xA600001E\n\t.word 0xA6000020\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C067618\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019DEE0\nfunc_8019DEE0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067618\n\t.word 0x00808021\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0x080677CE\n\t.word 0xA2030029\n\t.L8019DF18:\n\t.word 0x0C0640D4\n\t.word 0x24040005\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019DF38:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_8019DF4C\nfunc_8019DF4C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAE02007C\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x24020800\n\t.word 0xAE02007C\n\t.L8019DF7C:\n\t.word 0x0C067618\n\t.word 0x02002021\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0x080677F2\n\t.word 0xA2030029\n\t.L8019DFA8:\n\t.word 0x0C0640D4\n\t.word 0x24040008\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019DFC8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_8019DFDC\nfunc_8019DFDC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067618\n\t.word 0x00808021\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAE02007C\n\t.word 0x28421000\n\t.word 0x14400008\n\t.word 0x24021000\n\t.word 0xAE02007C\n\t.L8019E018:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019E030:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_8019E044(void) {
}

__asm__(".globl func_8019E04C\nfunc_8019E04C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x24468DD4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x9602008C\n\t.word 0x96030026\n\t.word 0x2442FFFF\n\t.word 0x3042007F\n\t.word 0xA602008C\n\t.word 0x96020024\n\t.word 0x30630001\n\t.word 0x24420001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806783E\n\t.word 0x24020002\n\t.L8019E0F4:\n\t.word 0x00001021\n\t.L8019E0F8:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019E10C\nfunc_8019E10C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C06735B\n\t.word 0x26050094\n\t.word 0x2402F800\n\t.word 0xA602001E\n\t.word 0x24020CC0\n\t.word 0xA6020020\n\t.word 0x24023000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x2403FF80\n\t.word 0xA600001C\n\t.word 0xA6030088\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_8019E178(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x18) {
        arg0[0x29]++;
    }
}

void func_8019E1A4(u8 *arg0) {
    extern void func_8019D860(u8 *);
    if (func_80190350(4)) {
        *(s16 *)(arg0 + 0x1E) = -0x400;
        *(s32 *)(arg0 + 0x58) = 0x600;
        *(s32 *)(arg0 + 0x54) = 0x600;
        *(s32 *)(arg0 + 0x50) = 0x600;
        arg0[0x29]++;
    }
    func_8019D860(arg0);
}

__asm__(".globl func_8019E200\nfunc_8019E200:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067618\n\t.word 0x00808021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019E234:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_8019E248(void) {
}

__asm__(".globl func_8019E250\nfunc_8019E250:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x24468DE8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080678BB\n\t.word 0x24020002\n\t.L8019E2E8:\n\t.word 0x00001021\n\t.L8019E2EC:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_8019E300\nfunc_8019E300:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C06735B\n\t.word 0x26050094\n\t.word 0x2402FC00\n\t.word 0xA602001E\n\t.word 0x24020CC0\n\t.word 0xA6020020\n\t.word 0x24020600\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x2403FF80\n\t.word 0xA600001C\n\t.word 0xA6030088\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_8019E36C(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x32) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_8019E398\nfunc_8019E398:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04800F\n\t.word 0xAFBF0014\n\t.word 0x0C06443F\n\t.word 0x248402C8\n\t.word 0x24420800\n\t.word 0x30420FFF\n\t.word 0x24040005\n\t.word 0x0C0640D4\n\t.word 0xA6020062\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C067618\n\t.word 0x02002021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.L8019E3E0:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019E3F8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_8019E40C(void) {
}

__asm__(".globl func_8019E414\nfunc_8019E414:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468DFC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806792B\n\t.word 0x24020002\n\t.L8019E4A8:\n\t.word 0x00001021\n\t.L8019E4AC:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_8019E4C0\nfunc_8019E4C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C06735B\n\t.word 0x26050094\n\t.word 0x2402FC00\n\t.word 0xA602001E\n\t.word 0x24020CC0\n\t.word 0xA6020020\n\t.word 0x24020600\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x2403FF80\n\t.word 0xA600001C\n\t.word 0xA6030088\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_8019E52C\nfunc_8019E52C:\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x28420050\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L8019E550:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C */

__asm__(".globl func_8019E558\nfunc_8019E558:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04800F\n\t.word 0xAFBF0014\n\t.word 0x0C06443F\n\t.word 0x248402C8\n\t.word 0x24420800\n\t.word 0x30420FFF\n\t.word 0x24040005\n\t.word 0x0C0640D4\n\t.word 0xA6020062\n\t.word 0x1040000C\n\t.word 0x2402F800\n\t.word 0x92030029\n\t.word 0xA602001E\n\t.word 0x24020CC0\n\t.word 0xA6020020\n\t.word 0x24021000\n\t.word 0xA600001C\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.L8019E5BC:\n\t.word 0x0C067618\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019E5D8\nfunc_8019E5D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04800F\n\t.word 0xAFBF0014\n\t.word 0x0C06443F\n\t.word 0x248402C8\n\t.word 0x24420800\n\t.word 0x30420FFF\n\t.word 0x24040006\n\t.word 0x0C0640D4\n\t.word 0xA6020062\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C067618\n\t.word 0x02002021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.L8019E620:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019E638:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_8019E64C(void) {
}

__asm__(".globl func_8019E654\nfunc_8019E654:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x24468E0C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080679BC\n\t.word 0x24020002\n\t.L8019E6EC:\n\t.word 0x00001021\n\t.L8019E6F0:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_8019E704\nfunc_8019E704:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C06735B\n\t.word 0x26050094\n\t.word 0x2402F800\n\t.word 0xA602001E\n\t.word 0x24020CC0\n\t.word 0xA6020020\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x2403FF80\n\t.word 0xA600001C\n\t.word 0xA6030088\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_8019E770(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x82) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_8019E79C\nfunc_8019E79C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04800F\n\t.word 0xAFBF0014\n\t.word 0x0C06443F\n\t.word 0x248402C8\n\t.word 0x24420800\n\t.word 0x30420FFF\n\t.word 0x24040006\n\t.word 0x0C0640D4\n\t.word 0xA6020062\n\t.word 0x10400014\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA040023\n\t.word 0xBA040020\n\t.word 0x92030029\n\t.word 0x2402FA00\n\t.word 0xA602001E\n\t.word 0x24022000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.L8019E820:\n\t.word 0x0C067618\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019E83C\nfunc_8019E83C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04800F\n\t.word 0xAFBF0014\n\t.word 0x0C06443F\n\t.word 0x248402C8\n\t.word 0x24420800\n\t.word 0x30420FFF\n\t.word 0x24040009\n\t.word 0x0C0640D4\n\t.word 0xA6020062\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C067618\n\t.word 0x02002021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.L8019E884:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019E89C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_8019E8B0(void) {
}

__asm__(".globl func_8019E8B8\nfunc_8019E8B8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x24468E20\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067A55\n\t.word 0x24020002\n\t.L8019E950:\n\t.word 0x00001021\n\t.L8019E954:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

void func_8019E968(u8 *arg0) {
    extern s32 func_8019CD6C(s32, void *, s32);
    func_8019CD6C(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    *(s16 *)(arg0 + 0x1C) = 0;
    *(s16 *)(arg0 + 0x1E) = 0;
    *(s16 *)(arg0 + 0x20) = 0;
    *(s32 *)(arg0 + 0x58) = 0x1000;
    *(s32 *)(arg0 + 0x54) = 0x1000;
    *(s32 *)(arg0 + 0x50) = 0x1000;
    arg0[0x29]++;
}

void func_8019E9C4(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x1E) {
        arg0[0x29]++;
    }
}

void func_8019E9F0(u8 *arg0) {
    extern s32 func_8019D860(u8 *);
    if (func_8019D860(arg0) == 0) {
        arg0[0x29] = arg0[0x29] + 1;
    }
}

s32 func_8019CD6C(s32, void *, s32);                  /* extern */

void func_8019EA30(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x89) {
        func_8019CD6C(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
        (*(u8 *)(arg0 + 0x29))++;
    }
}


s32 func_8019D860(u8 *);

void func_8019EA88(u8 *arg0) {
    if (((s32 (*)(void))func_8019D860)() == 0 || func_80190350(6) != 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_8019EAE0(void) {
}

__asm__(".globl func_8019EAE8\nfunc_8019EAE8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x24468E34\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067AE3\n\t.word 0x24020002\n\t.L8019EB88:\n\t.word 0x00001021\n\t.L8019EB8C:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_8019EBA0\nfunc_8019EBA0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x26250094\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8E240074\n\t.word 0x9222002D\n\t.word 0x8E260078\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C06735B\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2627001C\n\t.word 0x02202021\n\t.word 0x24021000\n\t.word 0xAE220058\n\t.word 0xAE220054\n\t.word 0x0C067618\n\t.word 0xAE220050\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019EC3C\nfunc_8019EC3C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067618\n\t.word 0x00808021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019EC70:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_8019EC84(void) {
}

__asm__(".globl func_8019EC8C\nfunc_8019EC8C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468E4C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067B46\n\t.word 0x24020002\n\t.L8019ED14:\n\t.word 0x00001021\n\t.L8019ED18:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019ED2C\nfunc_8019ED2C:\n\t.word 0x27BDFFE8\n\t.word 0x1480000A\n\t.word 0xAFBF0010\n\t.word 0x3C05801C\n\t.word 0x8CA33720\n\t.word 0x24020001\n\t.word 0x14620010\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0xACA03720\n\t.word 0x08067B60\n\t.word 0xAC403724\n\t.L8019ED5C:\n\t.word 0x3C05801C\n\t.word 0x8CA23720\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x24040001\n\t.word 0x00801821\n\t.word 0x3C02801C\n\t.word 0xACA33720\n\t.word 0xAC433724\n\t.L8019ED80:\n\t.word 0x0C0314CE\n\t.word 0x00000000\n\t.L8019ED88:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

extern s32 D_801C3720;
extern s32 D_801C3724;

void func_8019ED98(s32 arg0) {
    if (arg0 == 0) {
        if (D_801C3720 == 1) {
            D_801C3720 = 0;
            D_801C3724 = 0;
        }
    } else if (D_801C3720 == 0) {
        D_801C3720 = 1;
        D_801C3724 = 1;
    }
}

typedef struct {
    u8 pad[0x164];
    u16 unk164;
} UnkStruct;

extern u8 * D_801C38B0;
extern UnkStruct * D_801C38AC;
void func_8019EDE0(void) {
    u8 *p = D_801C38B0;
    func_800BB084(*(s32 *)(p + 0xC));
    *(u16 *)(((u8 *)D_801C38AC) + 0x164) = 0;
}

__asm__(".globl func_8019EE14\nfunc_8019EE14:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C4338AC\n\t.word 0x8C8438B0\n\t.word 0x8C620100\n\t.word 0x8C840008\n\t.word 0xA4600164\n\t.word 0x00441021\n\t.word 0x03E00008\n\t.word 0xAC620100"); /* 0x28 */

void func_8019EE3C(void) {
    extern u8 *D_801C38B0;
    extern void func_800C49A8(s32, s32);
    func_800C49A8(*(s32 *)(D_801C38B0 + 0xC), ((u8 *)D_801C38AC) + 0x16A);
    *(u16 *)(((u8 *)D_801C38AC) + 0x164) = 0;
}

void func_8019EE84(void) {
    u8 *p, *q;
    s32 val;
    p = (u8 *)D_801C38AC;
    val = *(s32 *)(D_801C38B0 + 0x8);
    *(u8 *)(p + 0x16A) = 1;
    q = (u8 *)D_801C38AC;
    *(s32 *)(p + 0x100) += val;
    *(u16 *)(q + 0x164) = 0;
}

extern UnkStruct *D_801C38AC;

void func_8019EEB8(void) {
    D_801C38AC->unk164 = 0;
}

void func_8019EEC8(void) {
    D_801C38AC->unk164 = 0;
}

void func_8019EED8(void) {
    D_801C38AC->unk164 = 0;
}

void func_8019EEE8(void) {
    D_801C38AC->unk164 = 0;
}

void func_8019EEF8(void) {
    D_801C38AC->unk164 = 0;
}

void func_8019EF08(void) {
    D_801C38AC->unk164 = 0;
}

void func_8019EF18(void) {
    D_801C38AC->unk164 = 0;
}

void func_8019EF28(void) {
    D_801C38AC->unk164 = 0;
}

s32 func_8019EF38(void) {
    u8 *a1 = D_801C38AC;
    if (*(s16 *)(a1 + 0x166) != 0) return 0;
    if (*(u16 *)D_801C38B0 != 0) return 0;
    *(u16 *)(a1 + 0x166) = 1;
    D_801C38B0 = D_801C38B0 + 0x10;
    return 1;
}
; /* 0x54 */

__asm__(".globl func_8019EF8C\nfunc_8019EF8C:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24423108\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C04801C\n\t.word 0x24843740\n\t.word 0x2405016C\n\t.word 0xAFBF0014\n\t.word 0xAC6238B0\n\t.word 0x0C06475B\n\t.word 0xAE0438AC\n\t.word 0x3C05801D\n\t.word 0x34A56000\n\t.word 0x3C0D801E\n\t.word 0x35AD4CAC\n\t.word 0x3C07801F\n\t.word 0x34E76000\n\t.word 0x3C0F801E\n\t.word 0x35EF60E0\n\t.word 0x3C0E801F\n\t.word 0x35CE0F18\n\t.word 0x3C0C801F\n\t.word 0x358C21E8\n\t.word 0x3C0B801F\n\t.word 0x356B34B8\n\t.word 0x3C09801F\n\t.word 0x352969A4\n\t.word 0x3C0A801E\n\t.word 0x354A5F40\n\t.word 0x3C08801E\n\t.word 0x3C06801C\n\t.word 0x35086010\n\t.word 0x8E0238AC\n\t.word 0x8CC33730\n\t.word 0x3404A000\n\t.word 0xAC430100\n\t.word 0x00641821\n\t.word 0xACC33730\n\t.word 0xAC450114\n\t.word 0xAC450118\n\t.word 0xAC45011C\n\t.word 0xAC450120\n\t.word 0xAC450104\n\t.word 0xAC4D0108\n\t.word 0xAC47010C\n\t.word 0xAC450110\n\t.word 0xAC450124\n\t.word 0xAC470128\n\t.word 0xAC4F012C\n\t.word 0xAC4E0130\n\t.word 0xAC4C0134\n\t.word 0xAC4B0138\n\t.word 0xAC49013C\n\t.word 0xAC450140\n\t.word 0xAC4A0144\n\t.word 0xAC480148\n\t.word 0xAC45014C\n\t.word 0xAC450150\n\t.word 0xAC450154\n\t.word 0xAC450158\n\t.word 0xAC45015C\n\t.word 0xAC450160\n\t.word 0xA4400164\n\t.word 0xA4400166\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

void func_8019F0A8(void) {
    u8 *a1 = D_801C38AC;
    u8 *a0 = D_801C38B0;
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4) = *(s32 *)(a0 + 0xC);
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4 + 0x80) = *(s32 *)(a0 + 0xC) + *(s32 *)(a0 + 0x8);
    *(u16 *)(a1 + 0x168) = *(u16 *)(a1 + 0x168) + 1;
}
; /* 0x54 */

__asm__(".globl func_8019F0FC\nfunc_8019F0FC:\n\t.word 0x3C02801C\n\t.word 0x8C4838B0\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620034\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640016\n\t.word 0x28620002\n\t.word 0x1040001D\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801C\n\t.word 0x08067CC8\n\t.word 0x00000000\n\t.L8019F14C:\n\t.word 0x24020005\n\t.word 0x10620049\n\t.word 0x28620005\n\t.word 0x14400036\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620056\n\t.word 0x240200FF\n\t.word 0x10620063\n\t.word 0x3C02801C\n\t.word 0x08067CC8\n\t.word 0x00000000\n\t.L8019F17C:\n\t.word 0x8C4238AC\n\t.word 0x08067CC8\n\t.word 0xA4400166\n\t.L8019F188:\n\t.word 0x3C02801C\n\t.word 0x8C4238AC\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x08067CB8\n\t.word 0x24E7EDE0\n\t.L8019F1AC:\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x24E7EEB8\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C067C2A\n\t.word 0x00000000\n\t.word 0x08067CBA\n\t.word 0x00000000\n\t.L8019F1EC:\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x24E7EED8\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C067C2A\n\t.word 0x00000000\n\t.word 0x08067CBA\n\t.word 0x00000000\n\t.L8019F234:\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x24E7EEF8\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C067C2A\n\t.word 0x00000000\n\t.word 0x08067CBA\n\t.word 0x00000000\n\t.L8019F278:\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x24E7EF18\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C067C2A\n\t.word 0x00000000\n\t.word 0x08067CBA\n\t.word 0x00000000\n\t.L8019F2C0:\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E7EE3C\n\t.L8019F2E0:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.L8019F2E8:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067CC8\n\t.word 0xA2020029\n\t.L8019F2FC:\n\t.word 0x8C4238AC\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019F320:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

void func_8019F334(u8 *arg0) {
    if (*(u16 *) (arg0 + 0x26) & 1) {
        arg0[0x29]++;
        return;
    }
    if (*(u16 *) D_801C38B0 == 6) {
        if (*(s16 *) ((u8 *) D_801C38AC + 0x164) == 0 && *(u8 *) ((u8 *) D_801C38AC + 0x16A) != 0) {
            *(u8 *) ((u8 *) D_801C38AC + 0x16A) = 0;
            D_801C38B0 += 0x10;
            arg0[0x29]--;
        }
    } else {
        if (*(s16 *) ((u8 *) D_801C38AC + 0x164) == 0) {
            D_801C38B0 += 0x10;
            arg0[0x29]--;
        }
    }
}

void func_8019F3D8(void) {
}

__asm__(".globl func_8019F3E0\nfunc_8019F3E0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468E58\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067D1B\n\t.word 0x24020002\n\t.L8019F468:\n\t.word 0x00001021\n\t.L8019F46C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019F480\nfunc_8019F480:\n\t.word 0x3C05801C\n\t.word 0x8CA838B0\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620031\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640018\n\t.word 0x28620002\n\t.word 0x1040001F\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801C\n\t.word 0x08067D97\n\t.word 0x00000000\n\t.L8019F4D0:\n\t.word 0x24020005\n\t.word 0x1062003C\n\t.word 0x28620005\n\t.word 0x1440002E\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620044\n\t.word 0x240200FF\n\t.word 0x10620051\n\t.word 0x3C02801C\n\t.word 0x08067D97\n\t.word 0x00000000\n\t.L8019F500:\n\t.word 0x8C4338AC\n\t.word 0x25020010\n\t.word 0xACA238B0\n\t.word 0x08067D97\n\t.word 0xA4640166\n\t.L8019F514:\n\t.word 0x3C02801C\n\t.word 0x8C4238AC\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x08067D87\n\t.word 0x24E7EE14\n\t.L8019F538:\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x08067D87\n\t.word 0x24E7EEC8\n\t.L8019F564:\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x08067D87\n\t.word 0x24E7EEE8\n\t.L8019F598:\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x08067D87\n\t.word 0x24E7EF08\n\t.L8019F5C8:\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x08067D87\n\t.word 0x24E7EF28\n\t.L8019F5FC:\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E7EE84\n\t.L8019F61C:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067D97\n\t.word 0xA2020029\n\t.L8019F638:\n\t.word 0x8C4238AC\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019F65C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_8019F670(u8 *arg0) {
    if (*(u16 *) (arg0 + 0x26) & 1) {
        arg0[0x29]++;
        return;
    }
    if (*(u16 *) D_801C38B0 == 6) {
        if (*(s16 *) ((u8 *) D_801C38AC + 0x164) == 0 && *(u8 *) ((u8 *) D_801C38AC + 0x16A) != 0) {
            *(u8 *) ((u8 *) D_801C38AC + 0x16A) = 0;
            D_801C38B0 += 0x10;
            arg0[0x29]--;
        }
    } else {
        if (*(s16 *) ((u8 *) D_801C38AC + 0x164) == 0) {
            D_801C38B0 += 0x10;
            arg0[0x29]--;
        }
    }
}

void func_8019F714(void) {
}

__asm__(".globl func_8019F71C\nfunc_8019F71C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468E64\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067DEA\n\t.word 0x24020002\n\t.L8019F7A4:\n\t.word 0x00001021\n\t.L8019F7A8:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019F7BC\nfunc_8019F7BC:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C064200\n\t.word 0xAFB00010\n\t.word 0x3C03801C\n\t.word 0x8C6238AC\n\t.word 0x00000000\n\t.word 0x84520168\n\t.word 0x00000000\n\t.word 0x2A420011\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24120010\n\t.L8019F7FC:\n\t.word 0x1A400013\n\t.word 0x00008821\n\t.word 0x00609821\n\t.L8019F808:\n\t.word 0x8E6238AC\n\t.word 0x00118080\n\t.word 0x02021021\n\t.word 0x8C440000\n\t.word 0x0C064254\n\t.word 0x26310001\n\t.word 0x8E6238AC\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x8E040080\n\t.word 0x0C064254\n\t.word 0x00000000\n\t.word 0x0C06427F\n\t.word 0x00000000\n\t.word 0x0232102A\n\t.word 0x1440FFF0\n\t.word 0x00000000\n\t.L8019F84C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

typedef struct {
    u8 pad0[3];
    u8 code;
    u8 r, g, b;
    u8 semi;
    s16 x0, y0, x1, y1;
} TilePrim;

void func_8019F86C(SVECTOR *a0) {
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

__asm__(".globl func_8019F9FC\nfunc_8019F9FC:\n\t.word 0x27BDFFB0\n\t.word 0x27A40010\n\t.word 0xAFBF004C\n\t.word 0x0C064307\n\t.word 0xAFB00048\n\t.word 0x3C10801C\n\t.word 0x8E023288\n\t.word 0x00000000\n\t.word 0x844500DA\n\t.word 0x0C064379\n\t.word 0x27A40010\n\t.word 0x8E023288\n\t.word 0x00000000\n\t.word 0x844500D8\n\t.word 0x0C064315\n\t.word 0x27A40010\n\t.word 0x8E023288\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0x944200DE\n\t.word 0x00000000\n\t.word 0xA7A20034\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20038\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8E063288\n\t.word 0x00000000\n\t.word 0x84C300CE\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062001C\n\t.word 0x3C04801C\n\t.word 0x08067EEB\n\t.word 0x3C02800E\n\t.L8019FADC:\n\t.word 0x94C2005C\n\t.word 0x97A30038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20040\n\t.word 0x94C2005E\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20060\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0x8BA20043\n\t.word 0x9BA20040\n\t.word 0x8BA30047\n\t.word 0x9BA30044\n\t.word 0xA8C20057\n\t.word 0xB8C20054\n\t.word 0xA8C3005B\n\t.word 0xB8C30058\n\t.word 0x08067EEA\n\t.word 0x3C04801C\n\t.L8019FB40:\n\t.word 0x94C40054\n\t.word 0x97A50038\n\t.word 0x97A3003A\n\t.word 0x00852021\n\t.word 0xA7A40040\n\t.word 0x94C20056\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20058\n\t.word 0x97A3003C\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0xA4C4005C\n\t.word 0x97A20042\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C2005E\n\t.word 0x97A20044\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20060\n\t.word 0x3C04801C\n\t.L8019FBA8:\n\t.word 0x3C02800E\n\t.L8019FBAC:\n\t.word 0x8C833288\n\t.word 0x8C843288\n\t.word 0x24483D78\n\t.word 0x8865005F\n\t.word 0x9865005C\n\t.word 0x88660063\n\t.word 0x98660060\n\t.word 0xA9050003\n\t.word 0xB9050000\n\t.word 0xA9060007\n\t.word 0xB9060004\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x8BA30043\n\t.word 0x9BA30040\n\t.word 0x8BA50047\n\t.word 0x9BA50044\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x948300E0\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x948300DC\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x8FBF004C\n\t.word 0x8FB00048\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_8019FC2C\nfunc_8019FC2C:\n\t.word 0x3C02801C\n\t.word 0x8C443288\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFBF0014\n\t.word 0x948200E2\n\t.word 0x8C830050\n\t.word 0x24420001\n\t.word 0x14600022\n\t.word 0xA48200E2\n\t.word 0x948300D2\n\t.word 0x948200D4\n\t.word 0x848500D4\n\t.word 0x00621021\n\t.word 0x18A0000A\n\t.word 0xA48200D2\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x948200D6\n\t.word 0x1060000C\n\t.word 0x00000000\n\t.word 0x08067F2E\n\t.word 0xA48200D2\n\t.L8019FC94:\n\t.word 0x04A10008\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x948300D6\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0xA48300D2\n\t.L8019FCB8:\n\t.word 0x3C02801C\n\t.L8019FCBC:\n\t.word 0x8C433288\n\t.word 0x00000000\n\t.word 0x946200D0\n\t.word 0x946400D2\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x08067F42\n\t.word 0xA46200D0\n\t.L8019FCDC:\n\t.word 0x94620000\n\t.word 0x24031000\n\t.word 0xA48200D0\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10430005\n\t.word 0x00000000\n\t.word 0x8C820050\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC820050\n\t.L8019FD08:\n\t.word 0x3C04801C\n\t.word 0x8C833288\n\t.word 0x00000000\n\t.word 0x846200D0\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400003\n\t.word 0x24021000\n\t.word 0xA46200D0\n\t.word 0x24100001\n\t.L8019FD30:\n\t.word 0x8C853288\n\t.word 0x00000000\n\t.word 0x84A200B4\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400C2\n\t.word 0x84A200C4\n\t.word 0x94A300C4\n\t.word 0x94A600C2\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019FD6C:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019FD8C:\n\t.word 0x00021303\n\t.word 0x08067F78\n\t.word 0x00C21021\n\t.L8019FD98:\n\t.word 0x84A200C2\n\t.word 0x84A600C4\n\t.word 0x94A400C2\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019FDB8:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019FDD8:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019FDE0:\n\t.word 0x30420FFF\n\t.word 0xA4A200D8\n\t.word 0x3C02801C\n\t.word 0x8C453288\n\t.word 0x00000000\n\t.word 0x84A300B6\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x28620002\n\t.word 0x1040002C\n\t.word 0x3C02801C\n\t.word 0x1460002A\n\t.word 0x00000000\n\t.word 0x84A400C6\n\t.word 0x84A200C8\n\t.word 0x94A300C8\n\t.word 0x94A600C6\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019FE38:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019FE58:\n\t.word 0x00021303\n\t.word 0x08067FAB\n\t.word 0x00C21021\n\t.L8019FE64:\n\t.word 0x84A200C6\n\t.word 0x84A600C8\n\t.word 0x94A400C6\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019FE84:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019FEA4:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019FEAC:\n\t.word 0x30420FFF\n\t.word 0xA4A200DA\n\t.word 0x3C02801C\n\t.L8019FEB8:\n\t.word 0x8C453288\n\t.word 0x00000000\n\t.word 0x84A200B8\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x84A200CC\n\t.word 0x94A300CC\n\t.word 0x94A600CA\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019FEF4:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019FF14:\n\t.word 0x00021303\n\t.word 0x08067FDA\n\t.word 0x00C21021\n\t.L8019FF20:\n\t.word 0x84A200CA\n\t.word 0x84A600CC\n\t.word 0x94A400CA\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019FF40:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019FF60:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019FF68:\n\t.word 0x30420FFF\n\t.word 0xA4A200DC\n\t.word 0x3C02801C\n\t.word 0x8C453288\n\t.word 0x00000000\n\t.word 0x84A200BC\n\t.word 0x84A300BA\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A700BA\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019FFA4:\n\t.word 0x84A200C0\n\t.word 0x84A300BE\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A400BE\n\t.word 0x00E21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A200E0\n\t.word 0x24630FFF\n\t.L8019FFD4:\n\t.word 0x00031303\n\t.word 0x84A300CE\n\t.word 0x00821021\n\t.word 0x10600006\n\t.word 0xA4A200DE\n\t.word 0x24020001\n\t.word 0x10620029\n\t.word 0x00000000\n\t.word 0x0806804A\n\t.word 0x00000000\n\t.L8019FFFC:\n\t.word 0x84A2006C\n\t.word 0x84A30064\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80064\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L801A0024:\n\t.word 0x84A2006E\n\t.word 0x84A30066\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60066\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A2005C\n\t.word 0x24E70FFF\n\t.L801A0054:\n\t.word 0x84A20070\n\t.word 0x84A30068\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40068\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A2005E\n\t.word 0x24630FFF\n\t.L801A0084:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0x0806804A\n\t.word 0xA4A20060\n\t.L801A0094:\n\t.word 0x84A2007C\n\t.word 0x84A30074\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80074\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L801A00BC:\n\t.word 0x84A2007E\n\t.word 0x84A30076\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60076\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A20054\n\t.word 0x24E70FFF\n\t.L801A00EC:\n\t.word 0x84A20080\n\t.word 0x84A30078\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40078\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A20056\n\t.word 0x24630FFF\n\t.L801A011C:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4A20058\n\t.L801A0128:\n\t.word 0x0C067E7F\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x51C */

extern s32 D_801C3288;

void func_801A0148(void) {
    func_80191D6C(D_801C3288, 0xEC);
}

void func_801A0170(void) {
}

__asm__(".globl func_801A0178\nfunc_801A0178:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFB1003C\n\t.word 0x00A08821\n\t.word 0xAFB00038\n\t.word 0x00C08021\n\t.word 0x27A40010\n\t.word 0xAFBF0048\n\t.word 0x0C064307\n\t.word 0xAFB30044\n\t.word 0x3C13801C\n\t.word 0x8E623288\n\t.word 0x00000000\n\t.word 0x844500E8\n\t.word 0x0C064379\n\t.word 0x27A40010\n\t.word 0x8E623288\n\t.word 0x00108400\n\t.word 0xAC5200AC\n\t.word 0xA44000E2\n\t.word 0xA44000D0\n\t.word 0x8E430000\n\t.word 0x00108403\n\t.word 0xAC430050\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA84300A7\n\t.word 0xB84300A4\n\t.word 0xA84400AB\n\t.word 0xB84400A8\n\t.word 0x12000005\n\t.word 0x24020001\n\t.word 0x12020013\n\t.word 0x3C11801C\n\t.word 0x080680A2\n\t.word 0x00000000\n\t.L801A0214:\n\t.word 0x8E633288\n\t.word 0x9642002A\n\t.word 0x00000000\n\t.word 0xA46200C2\n\t.word 0x9642002E\n\t.word 0x00000000\n\t.word 0xA46200C6\n\t.word 0x96420032\n\t.word 0x00000000\n\t.word 0xA46200CA\n\t.word 0x96420036\n\t.word 0x00000000\n\t.word 0xA46200BA\n\t.word 0x96420026\n\t.word 0x080680A1\n\t.word 0xA46200BE\n\t.L801A0254:\n\t.word 0x8E623288\n\t.word 0x00000000\n\t.word 0x944300D8\n\t.word 0x944400DA\n\t.word 0x944500DC\n\t.word 0x944600E0\n\t.word 0x944700DE\n\t.word 0xA44300C2\n\t.word 0xA44400C6\n\t.word 0xA44500CA\n\t.word 0xA44600BA\n\t.word 0xA44700BE\n\t.L801A0284:\n\t.word 0x3C11801C\n\t.L801A0288:\n\t.word 0x8E263288\n\t.word 0x9642003A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x9642003C\n\t.word 0x94C300C6\n\t.word 0xA4C200D4\n\t.word 0x9642003E\n\t.word 0x00000000\n\t.word 0xA4C200D6\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0xA4C200CE\n\t.word 0x9642002C\n\t.word 0x00000000\n\t.word 0xA4C200C4\n\t.word 0x96420030\n\t.word 0x00000000\n\t.word 0xA4C200C8\n\t.word 0x96420034\n\t.word 0x00000000\n\t.word 0xA4C200CC\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA4C200B4\n\t.word 0x96420042\n\t.word 0x00000000\n\t.word 0xA4C200B6\n\t.word 0x96420044\n\t.word 0x00000000\n\t.word 0xA4C200B8\n\t.word 0x94C200E8\n\t.word 0x96440038\n\t.word 0x00621821\n\t.word 0xA4C400BC\n\t.word 0x96450028\n\t.word 0x94C200C8\n\t.word 0x94C400E8\n\t.word 0x30630FFF\n\t.word 0xA4C300C6\n\t.word 0x84C300CE\n\t.word 0x00441021\n\t.word 0x30420FFF\n\t.word 0xA4C200C8\n\t.word 0x10600006\n\t.word 0xA4C500C0\n\t.word 0x24020001\n\t.word 0x1062003B\n\t.word 0x27B00030\n\t.word 0x08068143\n\t.word 0x00000000\n\t.L801A0354:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20067\n\t.word 0xB8C20064\n\t.word 0xA8C3006B\n\t.word 0xB8C30068\n\t.word 0x27A40010\n\t.word 0x26450004\n\t.word 0x27B00030\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E233288\n\t.word 0x97A50030\n\t.word 0x94620064\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620064\n\t.word 0x94620066\n\t.word 0x97A60032\n\t.word 0x2645000C\n\t.word 0x00461021\n\t.word 0xA4620066\n\t.word 0x94620068\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620068\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862006F\n\t.word 0xB862006C\n\t.word 0xA8670073\n\t.word 0xB8670070\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E243288\n\t.word 0x97A30030\n\t.word 0x9482006C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006C\n\t.word 0x9482006E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006E\n\t.word 0x94820070\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068143\n\t.word 0xA4820070\n\t.L801A0434:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20077\n\t.word 0xB8C20074\n\t.word 0xA8C3007B\n\t.word 0xB8C30078\n\t.word 0x27A40010\n\t.word 0x26450014\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E233288\n\t.word 0x97A50030\n\t.word 0x94620074\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620074\n\t.word 0x94620076\n\t.word 0x97A60032\n\t.word 0x2645001C\n\t.word 0x00461021\n\t.word 0xA4620076\n\t.word 0x94620078\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620078\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862007F\n\t.word 0xB862007C\n\t.word 0xA8670083\n\t.word 0xB8670080\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E243288\n\t.word 0x97A30030\n\t.word 0x9482007C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007C\n\t.word 0x9482007E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007E\n\t.word 0x94820080\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820080\n\t.L801A050C:\n\t.word 0x0C067F0B\n\t.word 0x00000000\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_801A0534\nfunc_801A0534:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x8C460000\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4820008\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x24C60002\n\t.word 0x28620002\n\t.word 0x14400016\n\t.word 0x24020002\n\t.word 0x10620011\n\t.word 0x00000000\n\t.word 0x08068172\n\t.word 0xAC860004\n\t.L801A0580:\n\t.word 0x24037FFE\n\t.word 0x84C20000\n\t.word 0x94C70000\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x08068169\n\t.word 0xA482000A\n\t.L801A05A0:\n\t.word 0xA487000A\n\t.L801A05A4:\n\t.word 0x24C60002\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0x08068171\n\t.word 0xA482000C\n\t.L801A05B8:\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA4820010\n\t.L801A05C4:\n\t.word 0xAC860004\n\t.L801A05C8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801A05D0\nfunc_801A05D0:\n\t.word 0x00803021\n\t.word 0x84C30008\n\t.word 0x24020001\n\t.word 0x10620018\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x080681B0\n\t.word 0x00000000\n\t.L801A05FC:\n\t.word 0x10620028\n\t.word 0x3C02801C\n\t.word 0x080681B0\n\t.word 0x00001021\n\t.L801A060C:\n\t.word 0x8CC20004\n\t.word 0x24047FFF\n\t.word 0x84430000\n\t.word 0x94420000\n\t.word 0x1064000E\n\t.word 0x00000000\n\t.word 0xA4C2000E\n\t.word 0xA4A20000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080681AF\n\t.word 0xACC20004\n\t.L801A0640:\n\t.word 0x8CC70004\n\t.word 0x00000000\n\t.word 0x84E40000\n\t.word 0x24027FFF\n\t.word 0x14820003\n\t.word 0x00000000\n\t.L801A0658:\n\t.word 0x080681B0\n\t.word 0x24020001\n\t.L801A0660:\n\t.word 0x84C2000C\n\t.word 0x84C3000A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C4000A\n\t.word 0x24E20002\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xACC20004\n\t.word 0x24630FFF\n\t.L801A068C:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4C2000E\n\t.word 0x080681AF\n\t.word 0xA4A20000\n\t.L801A06A0:\n\t.word 0x8C423288\n\t.word 0x84C40010\n\t.word 0x844300E6\n\t.word 0x00000000\n\t.word 0x0064182A\n\t.word 0x10600002\n\t.word 0x24020001\n\t.L801A06BC:\n\t.word 0x00001021\n\t.L801A06C0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801A06C8\nfunc_801A06C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00A08821\n\t.word 0x02002021\n\t.word 0x0C068174\n\t.word 0x02202821\n\t.word 0x24030001\n\t.word 0x1443000E\n\t.word 0x00001021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24430004\n\t.word 0xAE030000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02002021\n\t.L801A072C:\n\t.word 0x080681D0\n\t.word 0x24020001\n\t.L801A0734:\n\t.word 0x0C06814D\n\t.word 0x02202821\n\t.word 0x00001021\n\t.L801A0740:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A0758\nfunc_801A0758:\n\t.word 0x27BDFFE8\n\t.word 0x00801821\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E043288\n\t.word 0xAFBF0014\n\t.word 0xA48000E6\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAC820028\n\t.word 0x8C62000C\n\t.word 0x2485005E\n\t.word 0x0C06814D\n\t.word 0xAC82003C\n\t.word 0x8E053288\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C06814D\n\t.word 0x24A500DE\n\t.word 0x8E053288\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C06814D\n\t.word 0x24A500D8\n\t.word 0x8E053288\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C06814D\n\t.word 0x24A500DA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A07F8\nfunc_801A07F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E043288\n\t.word 0xAFBF0014\n\t.word 0x0C0681B2\n\t.word 0x2485005E\n\t.word 0x8E053288\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C0681B2\n\t.word 0x24A500DE\n\t.word 0x8E053288\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C0681B2\n\t.word 0x24A500D8\n\t.word 0x8E053288\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C0681B2\n\t.word 0x24A500DA\n\t.word 0x8E033288\n\t.word 0x00000000\n\t.word 0x946200E6\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C067E7F\n\t.word 0xA46200E6\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

s32 func_801A0880(u8 *a) {
    u16 v; s32 x; s32 b;
    if (D_801C3720) return D_801C3720;
    v=*(u16*)(a+0x38)-1; *(u16*)(a+0x38)=v;
    x=(s32)(v<<16);
    if (x>0) return x;
    b=*(u8*)(a+0x29)+1; *(u16*)(a+0x38)=0; *(u8*)(a+0x29)=b; return b;
}

__asm__(".globl func_801A08C8\nfunc_801A08C8:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x0806827B\n\t.word 0xA7C20026\n\t.L801A0940:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801C\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C423720\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x0806827C\n\t.word 0x24020001\n\t.L801A09B0:\n\t.word 0x87C2003A\n\t.word 0x8C633720\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A09EC:\n\t.word 0x24020001\n\t.L801A09F0:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A0B50:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A0B84(void) {
}

__asm__(".globl func_801A0B8C\nfunc_801A0B8C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468E70\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C02801C\n\t.word 0x8C423720\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x9602003C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602003C\n\t.L801A0C00:\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806830F\n\t.word 0x24020002\n\t.L801A0C38:\n\t.word 0x00001021\n\t.L801A0C3C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801A0C50\nfunc_801A0C50:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x0806835D\n\t.word 0xA7C20026\n\t.L801A0CC8:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801C\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C423720\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x0806835E\n\t.word 0x24020001\n\t.L801A0D38:\n\t.word 0x87C2003A\n\t.word 0x8C633720\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A0D74:\n\t.word 0x24020001\n\t.L801A0D78:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A0ED8:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A0F0C(u8 *arg0) {
    u16 v;
    v = *(u16 *)(arg0 + 0x38) - 1;
    *(u16 *)(arg0 + 0x38) = v;
    if ((s16)v > 0) return;
    *(u16 *)(arg0 + 0x38) = 0;
    func_801A0C50();
    arg0[0x29] = arg0[0x29] + 1;
}

s32 func_801A0C50();                                  /* extern */

void func_801A0F64(void) {
    func_801A0C50();
}

void func_801A0F84(void) {
}

__asm__(".globl func_801A0F8C\nfunc_801A0F8C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468E7C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C02801C\n\t.word 0x8C423720\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x9602003C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602003C\n\t.L801A1000:\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806840F\n\t.word 0x24020002\n\t.L801A1038:\n\t.word 0x00001021\n\t.L801A103C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801A1050\nfunc_801A1050:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x86030298\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x0C06701E\n\t.word 0x00000000\n\t.word 0x0C0670C8\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A1098:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

__asm__(".globl func_801A10AC\nfunc_801A10AC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0670C8\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A10E0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801A10F4(void) {
}

__asm__(".globl func_801A10FC\nfunc_801A10FC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468E88\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068462\n\t.word 0x24020002\n\t.L801A1184:\n\t.word 0x00001021\n\t.L801A1188:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A119C\nfunc_801A119C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x86030298\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x0C06701E\n\t.word 0x00000000\n\t.word 0x0C0670C8\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A11E4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

__asm__(".globl func_801A11F8\nfunc_801A11F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0670C8\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A122C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801A1240(void) {
}

__asm__(".globl func_801A1248\nfunc_801A1248:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468E94\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080684B5\n\t.word 0x24020002\n\t.L801A12D0:\n\t.word 0x00001021\n\t.L801A12D4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A12E8\nfunc_801A12E8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x86030298\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440000B\n\t.word 0x24020CC0\n\t.word 0xA6000288\n\t.word 0xA600028A\n\t.word 0x0C06701E\n\t.word 0xA602028C\n\t.word 0x0C0670C8\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A1338:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A134C\nfunc_801A134C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0670C8\n\t.word 0x00808021\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x0C0640D4\n\t.word 0x24040006\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0x080684E9\n\t.word 0xA2030029\n\t.L801A1394:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2020029\n\t.L801A13A4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A13B8(void) {
}

__asm__(".globl func_801A13C0\nfunc_801A13C0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468EA0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068513\n\t.word 0x24020002\n\t.L801A1448:\n\t.word 0x00001021\n\t.L801A144C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A1460\nfunc_801A1460:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x00C04021\n\t.word 0x3C09800E\n\t.word 0x25263D10\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xABA20003\n\t.word 0xBBA20000\n\t.word 0x00A03021\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x14A0000A\n\t.word 0x00081400\n\t.word 0x25253D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2002B\n\t.word 0xB8E20028\n\t.word 0xA0E0002B\n\t.word 0x08068572\n\t.word 0xA0E00007\n\t.L801A14C0:\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x1440001E\n\t.word 0x24040002\n\t.word 0x1064001B\n\t.word 0x24020003\n\t.word 0x1462001A\n\t.word 0x00051200\n\t.word 0x00451023\n\t.word 0x04410002\n\t.word 0xA0E4002B\n\t.word 0x24420FFF\n\t.L801A14F8:\n\t.word 0x00021303\n\t.word 0x00021027\n\t.word 0xA0E20007\n\t.word 0x90E20007\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x08068553\n\t.word 0xA0E20007\n\t.L801A1518:\n\t.word 0x24020002\n\t.word 0xA0E2002B\n\t.word 0x93A20000\n\t.word 0x93A30002\n\t.word 0x00021042\n\t.word 0xA3A20000\n\t.word 0x93A20001\n\t.word 0x00031842\n\t.word 0xA3A30002\n\t.word 0x00021042\n\t.word 0x08068553\n\t.word 0xA3A20001\n\t.L801A1548:\n\t.word 0xA0E3002B\n\t.L801A154C:\n\t.word 0x93A40000\n\t.word 0x00061400\n\t.word 0x00021C03\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A156C:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20028\n\t.word 0x93A40001\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1594:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20029\n\t.word 0x93A40002\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A15BC:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E2002A\n\t.L801A15C8:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A15D4\nfunc_801A15D4:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F2D0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB3001C\n\t.word 0x00049C00\n\t.word 0xAFB20018\n\t.word 0x00059400\n\t.word 0xAFBF0020\n\t.L801A1600:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x34620800\n\t.word 0xA6020000\n\t.word 0x02002021\n\t.word 0x00132C03\n\t.word 0x0C068518\n\t.word 0x00123403\n\t.L801A1628:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF3\n\t.word 0x2610009C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A1658\nfunc_801A1658:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x241001D4\n\t.word 0xAFBF0024\n\t.L801A168C:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C068518\n\t.word 0x00063403\n\t.L801A16BC:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A16F0\nfunc_801A16F0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFBF0024\n\t.L801A1724:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C068518\n\t.word 0x00063403\n\t.L801A1754:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_801A1788(u8 *arg0, u8 *arg1, s16 arg2) {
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

void func_801A1848(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0x136) = 0;
    func_800BCF6C(arg0 + 0x90, arg0 + 0x9c, arg1);
}

s32 func_801A187C(u8 *arg0) {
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
    }
    return result;
}

s32 func_801A1918(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
    }
    return result;
}

DEFINE_ROTQUAD_EMIT(func_801A1978)

typedef struct {
    u8 pad[0x110];
    s32 unk110;
    u8 pad2[0x18];
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
} UnkStruct132;

void func_801A1C1C(UnkStruct132 *arg0, s32 arg1, s16 arg2) {
    arg0->unk110 = arg1;
    arg0->unk12E = arg2;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
}

__asm__(".globl func_801A1C34\nfunc_801A1C34:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0x8C870084\n\t.word 0x00000000\n\t.word 0x8CE40030\n\t.word 0x00000000\n\t.word 0x10800039\n\t.word 0x30A2FFFF\n\t.word 0x00822821\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00001821\n\t.word 0x2409FFFF\n\t.word 0x94E80002\n\t.word 0x00823821\n\t.word 0x30C2FFFF\n\t.word 0x00021040\n\t.word 0x24420005\n\t.word 0x00E23021\n\t.word 0x90E50000\n\t.word 0x00681007\n\t.L801A1C8C:\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x24A5FFFF\n\t.word 0x14A90003\n\t.word 0x00000000\n\t.word 0x0806872F\n\t.word 0x00602821\n\t.L801A1CAC:\n\t.word 0x24630001\n\t.word 0x2862000C\n\t.word 0x1440FFF5\n\t.word 0x00681007\n\t.L801A1CBC:\n\t.word 0x000517C2\n\t.word 0x00A21021\n\t.word 0x00021043\n\t.word 0x00021180\n\t.word 0x24040340\n\t.word 0x90C30000\n\t.word 0x00822023\n\t.word 0x00641821\n\t.word 0xA7A30010\n\t.word 0x30A30001\n\t.word 0x90C20001\n\t.word 0x000319C0\n\t.word 0x00431021\n\t.word 0x24420100\n\t.word 0xA7A20012\n\t.word 0x90E20003\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x90E20004\n\t.word 0x00000000\n\t.word 0xA7A20016\n\t.word 0x90E50001\n\t.word 0x90E60002\n\t.word 0x00A42821\n\t.word 0x00052C00\n\t.word 0x00C33021\n\t.word 0x27A40010\n\t.word 0x00052C03\n\t.word 0x0C02EC50\n\t.word 0x24C60100\n\t.L801A1D34:\n\t.word 0x8FBF0018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A1D44\nfunc_801A1D44:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C850110\n\t.word 0x00000000\n\t.word 0x10A0002F\n\t.word 0x00000000\n\t.word 0x84820132\n\t.word 0x94830132\n\t.word 0x10400009\n\t.word 0x2462FFFF\n\t.word 0xA4820132\n\t.word 0x00021400\n\t.word 0x1C400027\n\t.word 0x00000000\n\t.word 0x9482012C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA482012C\n\t.L801A1D8C:\n\t.word 0x9482012C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x94430000\n\t.word 0x9482012C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0xA4830130\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA4820132\n\t.word 0x94830130\n\t.word 0x240200FF\n\t.word 0x14620003\n\t.word 0x240200FE\n\t.word 0x08068785\n\t.word 0xAC800110\n\t.L801A1DD8:\n\t.word 0x1462000A\n\t.word 0x00000000\n\t.word 0xA480012C\n\t.word 0x9483012C\n\t.word 0x94A20000\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0xA4820130\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820132\n\t.L801A1E04:\n\t.word 0x9485012E\n\t.word 0x94860130\n\t.word 0x0C06870D\n\t.word 0x24840030\n\t.L801A1E14:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

void func_801A1E24(u8 *arg0, void *arg1, u8 *arg2, s16 arg3) {
    extern u8 D_801D0A00[];
    extern u8 *func_8019125C(u8 *, void *, int, u8 *);
    extern void func_801A1788(u8 *, u8 *, s16);
    u8 *v0 = func_8019125C(D_801D0A00, arg1, 0x140, arg0);
    ((void (*)(u8 *, u8 *, u16))func_801A1788)(v0, arg2, arg3);
}

void func_801A1E7C(void) {
    typedef struct { s16 a; s16 b; s16 c; s16 d; s16 e; } S;
    extern void func_80191DA4(s32 *);
    func_80191D6C(D_801A9128, 0x54);
    ((S *)D_801A9128)->a = 0;
    ((S *)D_801A9128)->b = 0;
    ((S *)D_801A9128)->c = 0xCC0;
    func_80191DA4((s32 *)((u8 *)D_801A9128 + 8));
    ((S *)D_801A9128)->e = 0;
}

void func_801A1ED4(void *arg0) {
    (*(s16 *)((s8 *)(arg0) + (0x56))) = -0x10;
    (*(s16 *)((s8 *)(arg0) + (0x52))) = 0xA;
    (*(u8 *)((s8 *)(arg0) + (0x29))) = (u8) ((*(u8 *)((s8 *)(arg0) + (0x29))) + 1);
}

void func_801A1EF4(u8 *a0) {
    if (((s32 (*)(void))func_801961D8)() != 0) { *(u16 *)(a0 + 0x26) |= 1; a0[0x29]++; }
}

void func_801A1F3C(void) {
}

__asm__(".globl func_801A1F44\nfunc_801A1F44:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x24468EAC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00009021\n\t.word 0x3C02801B\n\t.word 0x24549D54\n\t.word 0x3C02801B\n\t.word 0x24539B30\n\t.word 0x02208021\n\t.L801A1FB8:\n\t.word 0x8602008C\n\t.word 0x9604008C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A1FCC:\n\t.word 0x00021083\n\t.word 0x8603008E\n\t.word 0x9605008E\n\t.word 0x00821023\n\t.word 0x04610002\n\t.word 0xA602008C\n\t.word 0x24630003\n\t.L801A1FE8:\n\t.word 0x00031083\n\t.word 0x00A21023\n\t.word 0x86040090\n\t.word 0x96050090\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840003\n\t.L801A2004:\n\t.word 0x00041083\n\t.word 0x8603008C\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA6020090\n\t.word 0x2463000F\n\t.L801A201C:\n\t.word 0x00031903\n\t.word 0x9602006C\n\t.word 0x8605008E\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA602006C\n\t.word 0x24A5000F\n\t.L801A2038:\n\t.word 0x00051903\n\t.word 0x9602006E\n\t.word 0x86040090\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602006E\n\t.word 0x2484000F\n\t.L801A2054:\n\t.word 0x96020070\n\t.word 0x00041903\n\t.word 0x00431021\n\t.word 0xA6020070\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x16400003\n\t.word 0x00000000\n\t.word 0x08068826\n\t.word 0xAE34004C\n\t.L801A2094:\n\t.word 0xAE33004C\n\t.L801A2098:\n\t.word 0x02202021\n\t.word 0x0C065782\n\t.word 0x24050400\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFC2\n\t.word 0x26100008\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02202021\n\t.word 0x0806883C\n\t.word 0x24020002\n\t.L801A20EC:\n\t.word 0x00001021\n\t.L801A20F0:\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

extern u8 D_801A9B30[];
void func_801A2114(u8 *arg0) {
    u8 v;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A9B30;
    *(s16 *)(arg0 + 0x56) = -0x10;
    v = *(u8 *)(arg0 + 0x29);
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u8 *)(arg0 + 0x29) = v + 1;
}

void func_801A2140(u8 *a0) {
    if (((s32 (*)(void))func_801961D8)() != 0) { *(u16 *)(a0 + 0x26) |= 1; a0[0x29]++; }
}

void func_801A2188(void) {
}

__asm__(".globl func_801A2190\nfunc_801A2190:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x24468EB8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00009021\n\t.word 0x02208021\n\t.L801A21EC:\n\t.word 0x8602008C\n\t.word 0x9604008C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A2200:\n\t.word 0x00021083\n\t.word 0x8603008E\n\t.word 0x9605008E\n\t.word 0x00821023\n\t.word 0x04610002\n\t.word 0xA602008C\n\t.word 0x24630003\n\t.L801A221C:\n\t.word 0x00031083\n\t.word 0x00A21023\n\t.word 0x86040090\n\t.word 0x96050090\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840003\n\t.L801A2238:\n\t.word 0x00041083\n\t.word 0x8603008C\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA6020090\n\t.word 0x2463000F\n\t.L801A2250:\n\t.word 0x00031903\n\t.word 0x9602006C\n\t.word 0x8604008E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602006C\n\t.word 0x2484000F\n\t.L801A226C:\n\t.word 0x00041903\n\t.word 0x9602006E\n\t.word 0x86050090\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA602006E\n\t.word 0x24A5000F\n\t.L801A2288:\n\t.word 0x02202021\n\t.word 0x26520001\n\t.word 0x96020070\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0xA6020070\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x0C065782\n\t.word 0x24050800\n\t.word 0x2A420004\n\t.word 0x1440FFC7\n\t.word 0x26100008\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02202021\n\t.word 0x080688C4\n\t.word 0x24020002\n\t.L801A230C:\n\t.word 0x00001021\n\t.L801A2310:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_801A232C\nfunc_801A232C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x2402FFF0\n\t.word 0xAFBF0014\n\t.word 0x0C011F3D\n\t.word 0xA6020056\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00002810\n\t.word 0x00A42023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00431823\n\t.word 0x24020001\n\t.word 0x1062000F\n\t.word 0x3C02801B\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C02801B\n\t.word 0x080688F0\n\t.word 0x00000000\n\t.L801A2394:\n\t.word 0x24020002\n\t.word 0x10620007\n\t.word 0x3C02801B\n\t.word 0x080688F0\n\t.word 0x00000000\n\t.L801A23A8:\n\t.word 0x080688EF\n\t.word 0x24429860\n\t.L801A23B0:\n\t.word 0x080688EF\n\t.word 0x244299B8\n\t.L801A23B8:\n\t.word 0x24429B30\n\t.L801A23BC:\n\t.word 0xAE02004C\n\t.L801A23C0:\n\t.word 0x92020029\n\t.word 0x2403000A\n\t.word 0xA6030052\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

void func_801A23E8(u8 *a0) {
    if (((s32 (*)(void))func_801961D8)() != 0) { *(u16 *)(a0 + 0x26) |= 1; a0[0x29]++; }
}

void func_801A2430(void) {
}

__asm__(".globl func_801A2438\nfunc_801A2438:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x24468EC4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00009021\n\t.word 0x02208021\n\t.L801A2494:\n\t.word 0x8602008C\n\t.word 0x9604008C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A24A8:\n\t.word 0x00021083\n\t.word 0x8603008E\n\t.word 0x9605008E\n\t.word 0x00821023\n\t.word 0x04610002\n\t.word 0xA602008C\n\t.word 0x24630003\n\t.L801A24C4:\n\t.word 0x00031083\n\t.word 0x00A21023\n\t.word 0x86040090\n\t.word 0x96050090\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840003\n\t.L801A24E0:\n\t.word 0x00041083\n\t.word 0x8603008C\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA6020090\n\t.word 0x2463000F\n\t.L801A24F8:\n\t.word 0x00031903\n\t.word 0x9602006C\n\t.word 0x8604008E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602006C\n\t.word 0x2484000F\n\t.L801A2514:\n\t.word 0x00041903\n\t.word 0x9602006E\n\t.word 0x86050090\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA602006E\n\t.word 0x24A5000F\n\t.L801A2530:\n\t.word 0x02202021\n\t.word 0x96020070\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0xA6020070\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x0C065659\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFC8\n\t.word 0x26100008\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02202021\n\t.word 0x0806896D\n\t.word 0x24020002\n\t.L801A25B0:\n\t.word 0x00001021\n\t.L801A25B4:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A25D0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A25E4\nfunc_801A25E4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0x3C05801A\n\t.word 0x24A52438\n\t.word 0x240600E0\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9263002D\n\t.word 0x02603821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C064497\n\t.word 0x00438021\n\t.word 0x00408821\n\t.L801A2648:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x96050034\n\t.word 0x8604003A\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x9602001C\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A2680:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0x0C011F3D\n\t.word 0xA622006C\n\t.word 0x30420FFF\n\t.word 0x96050036\n\t.word 0x8604003C\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x9602001E\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A26C0:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0x0C011F3D\n\t.word 0xA622006E\n\t.word 0x30420FFF\n\t.word 0x96050038\n\t.word 0x8604003E\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x96020020\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A2700:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0xA6220070\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFCC\n\t.word 0x26310008\n\t.word 0x0C0640D4\n\t.word 0x24040007\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96620026\n\t.word 0x92630029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6620026\n\t.word 0xA2630029\n\t.L801A2744:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2764(void) {
}

__asm__(".globl func_801A276C\nfunc_801A276C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468ED0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080689FE\n\t.word 0x24020002\n\t.L801A27F4:\n\t.word 0x00001021\n\t.L801A27F8:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A280C\nfunc_801A280C:\n\t.word 0x2405000A\n\t.word 0x90830029\n\t.word 0x2402FFF0\n\t.word 0xA4850052\n\t.word 0xA4820056\n\t.word 0x24630001\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x20 */

void func_801A282C(u8 *a0) {
    if (((s32 (*)(void))func_801961D8)() != 0) { *(u16 *)(a0 + 0x26) |= 1; a0[0x29]++; }
}

void func_801A2874(void) {
}

__asm__(".globl func_801A287C\nfunc_801A287C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF0038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x24468EDC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00008021\n\t.word 0x3C02801B\n\t.word 0x24559B30\n\t.word 0x3C02801B\n\t.word 0x245499B8\n\t.word 0x3C02801B\n\t.word 0x24539860\n\t.word 0x02209021\n\t.L801A28FC:\n\t.word 0x8A42006F\n\t.word 0x9A42006C\n\t.word 0x8A430073\n\t.word 0x9A430070\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x12000005\n\t.word 0x24020001\n\t.word 0x12020005\n\t.word 0x00000000\n\t.word 0x08068A50\n\t.word 0xAE33004C\n\t.L801A2934:\n\t.word 0x08068A50\n\t.word 0xAE35004C\n\t.L801A293C:\n\t.word 0xAE34004C\n\t.L801A2940:\n\t.word 0x0C0640D4\n\t.word 0x24040005\n\t.word 0x10400005\n\t.word 0x02202021\n\t.word 0x0C065659\n\t.word 0x02202021\n\t.word 0x08068A5B\n\t.word 0x26520008\n\t.L801A2960:\n\t.word 0x0C065782\n\t.word 0x24050400\n\t.word 0x26520008\n\t.L801A296C:\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFE1\n\t.word 0x00000000\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02202021\n\t.word 0x08068A6E\n\t.word 0x24020002\n\t.L801A29B4:\n\t.word 0x00001021\n\t.L801A29B8:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801A29E0\nfunc_801A29E0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x244296B4\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x2402FFD0\n\t.word 0x0C011F3D\n\t.word 0xA6020056\n\t.word 0x30420007\n\t.word 0xA6020050\n\t.word 0x2402000F\n\t.word 0x24040002\n\t.word 0x0C0640D4\n\t.word 0xA6020052\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020026\n\t.L801A2A38:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2A5C\nfunc_801A2A5C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C065876\n\t.word 0x00808021\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C0640D4\n\t.word 0x24040002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.L801A2A88:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A2AA0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

void func_801A2AB4(void) {
}

__asm__(".globl func_801A2ABC\nfunc_801A2ABC:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x3C02801B\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x24468EE8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02402021\n\t.word 0x27B00020\n\t.word 0x0C064307\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C064379\n\t.word 0x24050800\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x0C010159\n\t.word 0x24A54020\n\t.word 0x3C02801C\n\t.word 0x24444010\n\t.word 0x84434010\n\t.word 0x84820002\n\t.word 0x00008821\n\t.word 0x2442FF80\n\t.word 0xAFA20038\n\t.word 0x3C02801B\n\t.word 0xAFA30034\n\t.word 0x8C439128\n\t.word 0x84820004\n\t.word 0x8463000C\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x2442E000\n\t.word 0x0C0101A9\n\t.word 0xAFA2003C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C02801C\n\t.word 0x244F3D10\n\t.word 0x25F00008\n\t.word 0x240B006C\n\t.word 0x02404821\n\t.word 0x02403821\n\t.L801A2BA0:\n\t.word 0x84E200CC\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x004F3021\n\t.word 0x00502821\n\t.word 0x84A20000\n\t.word 0x84C30000\n\t.word 0x84E400D4\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C30000\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A2BDC:\n\t.word 0x00021103\n\t.word 0x00625021\n\t.word 0xA7AA0040\n\t.word 0x84A20002\n\t.word 0x84C30002\n\t.word 0x84E400D4\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C30002\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A2C10:\n\t.word 0x00021103\n\t.word 0x00624021\n\t.word 0xA7A80042\n\t.word 0x84A20004\n\t.word 0x84C30004\n\t.word 0x84E400D4\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C40004\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021903\n\t.word 0x2442000F\n\t.word 0x00021903\n\t.L801A2C48:\n\t.word 0x00831821\n\t.word 0xA7A30044\n\t.word 0x952200AC\n\t.word 0x00000000\n\t.word 0x01421021\n\t.word 0xA7A20040\n\t.word 0x952200AE\n\t.word 0x00000000\n\t.word 0x01021021\n\t.word 0xA7A20042\n\t.word 0x952200B0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x27A20040\n\t.word 0xA7A30044\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x024B1021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x256B0008\n\t.word 0x25290008\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFB6\n\t.word 0x24E70002\n\t.word 0x00008821\n\t.word 0x02408021\n\t.L801A2CD4:\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x0C065659\n\t.word 0x02402021\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFF3\n\t.word 0x26100008\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02402021\n\t.word 0x08068B52\n\t.word 0x24020002\n\t.L801A2D44:\n\t.word 0x00001021\n\t.L801A2D48:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_801A2D64\nfunc_801A2D64:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xA883001F\n\t.word 0xB883001C\n\t.word 0xA8850023\n\t.word 0xB8850020\n\t.word 0x94820020\n\t.word 0x90830029\n\t.word 0xA480001E\n\t.word 0x2442E000\n\t.word 0x24630001\n\t.word 0xA4820020\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x4C */

void func_801A2DB0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A2DC4\nfunc_801A2DC4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96820024\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040002C\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A52ABC\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02803821\n\t.word 0x00009821\n\t.word 0x00408821\n\t.word 0x02209021\n\t.L801A2E1C:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021103\n\t.word 0x2462000F\n\t.word 0x00021103\n\t.L801A2E38:\n\t.word 0x00021100\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA64200CC\n\t.word 0x3042000F\n\t.word 0x0C011F3D\n\t.word 0xA64200D4\n\t.word 0x30500FFF\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442001F\n\t.L801A2E6C:\n\t.word 0x00021143\n\t.word 0xA62200AE\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442001F\n\t.L801A2E88:\n\t.word 0x00021143\n\t.word 0xA62200B0\n\t.word 0x26310008\n\t.word 0x26730001\n\t.word 0x2A620004\n\t.word 0x1440FFDF\n\t.word 0x26520002\n\t.L801A2EA4:\n\t.word 0x0C0640D4\n\t.word 0x24040002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96820026\n\t.word 0x92830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6820026\n\t.word 0xA2830029\n\t.L801A2ECC:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C */

void func_801A2EF0(void) {
}

__asm__(".globl func_801A2EF8\nfunc_801A2EF8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468EF4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068BE4\n\t.word 0x24020002\n\t.L801A2F8C:\n\t.word 0x00001021\n\t.L801A2F90:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A2FA4\nfunc_801A2FA4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x244296B4\n\t.word 0xAFBF0014\n\t.word 0x0C011F3D\n\t.word 0xAE02004C\n\t.word 0x30420007\n\t.word 0xA6020050\n\t.word 0x2402FFC0\n\t.word 0xA6020056\n\t.word 0x2402000F\n\t.word 0x24040002\n\t.word 0x0C0640D4\n\t.word 0xA6020052\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020026\n\t.L801A2FFC:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3020\nfunc_801A3020:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C065876\n\t.word 0x00808021\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C0640D4\n\t.word 0x24040002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.L801A304C:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A3064:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

void func_801A3078(void) {
}

__asm__(".globl func_801A3080\nfunc_801A3080:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x3C02801B\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x24468F04\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02402021\n\t.word 0x27B00020\n\t.word 0x0C064307\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C064379\n\t.word 0x24050800\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x0C010159\n\t.word 0x24A54020\n\t.word 0x3C02801C\n\t.word 0x24444010\n\t.word 0x84424010\n\t.word 0x84830002\n\t.word 0x00008821\n\t.word 0xAFA20034\n\t.word 0x3C02801B\n\t.word 0xAFA30038\n\t.word 0x8C439128\n\t.word 0x84820004\n\t.word 0x8463000C\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x2442E000\n\t.word 0x0C0101A9\n\t.word 0xAFA2003C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C02801C\n\t.word 0x244F3E10\n\t.word 0x25F00008\n\t.word 0x240B006C\n\t.word 0x02404821\n\t.word 0x02403821\n\t.L801A3160:\n\t.word 0x84E200CC\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x004F3021\n\t.word 0x00502821\n\t.word 0x84A20000\n\t.word 0x84C30000\n\t.word 0x84E400D4\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C30000\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A319C:\n\t.word 0x00021103\n\t.word 0x00625021\n\t.word 0xA7AA0040\n\t.word 0x84A20002\n\t.word 0x84C30002\n\t.word 0x84E400D4\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C30002\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A31D0:\n\t.word 0x00021103\n\t.word 0x00624021\n\t.word 0xA7A80042\n\t.word 0x84A20004\n\t.word 0x84C30004\n\t.word 0x84E400D4\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C40004\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021903\n\t.word 0x2442000F\n\t.word 0x00021903\n\t.L801A3208:\n\t.word 0x00831821\n\t.word 0xA7A30044\n\t.word 0x952200AC\n\t.word 0x00000000\n\t.word 0x01421021\n\t.word 0xA7A20040\n\t.word 0x952200AE\n\t.word 0x00000000\n\t.word 0x01021021\n\t.word 0xA7A20042\n\t.word 0x952200B0\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x27A20040\n\t.word 0xA7A30044\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x024B1021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x256B0008\n\t.word 0x25290008\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFB6\n\t.word 0x24E70002\n\t.word 0x00008821\n\t.word 0x02408021\n\t.L801A3294:\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x0C065659\n\t.word 0x02402021\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFF3\n\t.word 0x26100008\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02402021\n\t.word 0x08068CC2\n\t.word 0x24020002\n\t.L801A3304:\n\t.word 0x00001021\n\t.L801A3308:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_801A3324\nfunc_801A3324:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xA883001F\n\t.word 0xB883001C\n\t.word 0xA8850023\n\t.word 0xB8850020\n\t.word 0x94820020\n\t.word 0x90830029\n\t.word 0xA480001E\n\t.word 0x2442E000\n\t.word 0x24630001\n\t.word 0xA4820020\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x4C */

void func_801A3370(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A3384\nfunc_801A3384:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0028\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x3C04801D\n\t.L801A33B0:\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A53080\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02A03821\n\t.word 0x00009821\n\t.word 0x00408821\n\t.word 0x02209021\n\t.L801A33D4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021103\n\t.word 0x2462000F\n\t.word 0x00021103\n\t.L801A33F0:\n\t.word 0x00021100\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA64200CC\n\t.word 0x3042000F\n\t.word 0x0C011F3D\n\t.word 0xA64200D4\n\t.word 0x30500FFF\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442001F\n\t.L801A3424:\n\t.word 0x00021143\n\t.word 0xA62200AE\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442001F\n\t.L801A3440:\n\t.word 0x00021143\n\t.word 0xA62200B0\n\t.word 0x26310008\n\t.word 0x26730001\n\t.word 0x2A620004\n\t.word 0x1440FFDF\n\t.word 0x26520002\n\t.word 0x26940001\n\t.word 0x2A820005\n\t.word 0x1440FFD2\n\t.word 0x3C04801D\n\t.word 0x0C0640D4\n\t.word 0x24040002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96A20026\n\t.word 0x92A30029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6A20026\n\t.word 0xA2A30029\n\t.L801A3494:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

void func_801A34BC(void) {
}

__asm__(".globl func_801A34C4\nfunc_801A34C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468F10\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068D57\n\t.word 0x24020002\n\t.L801A3558:\n\t.word 0x00001021\n\t.L801A355C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A3570\nfunc_801A3570:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x244296B4\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x2402FFF0\n\t.word 0x0C011F3D\n\t.word 0xA6020056\n\t.word 0x30420007\n\t.word 0xA6020050\n\t.word 0x2402000F\n\t.word 0x24040003\n\t.word 0x0C0640D4\n\t.word 0xA6020052\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020026\n\t.L801A35C8:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A35EC(u8 *arg0) {
    if (((s32 (*)(void))func_801961D8)() != 0 || func_80190350(3) != 0) {
        *(u16 *)(arg0 + 0x26) |= 5;
        arg0[0x29]++;
    }
}

void func_801A3644(void) {
}

__asm__(".globl func_801A364C\nfunc_801A364C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x3C02801B\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x24468F20\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02402021\n\t.word 0x27B00020\n\t.word 0x0C064307\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C064379\n\t.word 0x24050800\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x0C010159\n\t.word 0x24A54020\n\t.word 0x3C02801C\n\t.word 0x24444010\n\t.word 0x84424010\n\t.word 0x84830002\n\t.word 0x00008821\n\t.word 0xAFA20034\n\t.word 0x3C02801B\n\t.word 0xAFA30038\n\t.word 0x8C439128\n\t.word 0x84820004\n\t.word 0x8463000C\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x2442F000\n\t.word 0x0C0101A9\n\t.word 0xAFA2003C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C02801C\n\t.word 0x24493F10\n\t.word 0x252A0008\n\t.word 0x2408006C\n\t.word 0x02403021\n\t.L801A3728:\n\t.word 0x84C200CC\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00493821\n\t.word 0x004A2821\n\t.word 0x84A20000\n\t.word 0x84E30000\n\t.word 0x84C400D4\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94E30000\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A3764:\n\t.word 0x00021103\n\t.word 0x00621021\n\t.word 0xA7A20040\n\t.word 0x84A20002\n\t.word 0x84E30002\n\t.word 0x84C400D4\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94E30002\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A3798:\n\t.word 0x00021103\n\t.word 0x00621021\n\t.word 0xA7A20042\n\t.word 0x84A20004\n\t.word 0x84E30004\n\t.word 0x84C400D4\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94E30004\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A37CC:\n\t.word 0x00021103\n\t.word 0x00621021\n\t.word 0xA7A20044\n\t.word 0x27A20040\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x02481021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x25080008\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFC3\n\t.word 0x24C60002\n\t.word 0x00008821\n\t.word 0x02408021\n\t.L801A3828:\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x0C065659\n\t.word 0x02402021\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFF3\n\t.word 0x26100008\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02402021\n\t.word 0x08068E27\n\t.word 0x24020002\n\t.L801A3898:\n\t.word 0x00001021\n\t.L801A389C:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x26C */

__asm__(".globl func_801A38B8\nfunc_801A38B8:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xA883001F\n\t.word 0xB883001C\n\t.word 0xA8850023\n\t.word 0xB8850020\n\t.word 0x94820020\n\t.word 0x90830029\n\t.word 0xA480001E\n\t.word 0x2442F000\n\t.word 0x24630001\n\t.word 0xA4820020\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x4C */

void func_801A3904(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A3918\nfunc_801A3918:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFB3001C\n\t.word 0x3C132AAA\n\t.word 0x3673AAAB\n\t.word 0xAFBF0024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x3C04801D\n\t.L801A3948:\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A5364C\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02803821\n\t.word 0x00008821\n\t.word 0x00408021\n\t.L801A3968:\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA60200CC\n\t.word 0x3042000F\n\t.word 0xA60200D4\n\t.word 0x2A220004\n\t.word 0x1440FFEF\n\t.word 0x26100002\n\t.word 0x26520001\n\t.word 0x2A420003\n\t.word 0x1440FFE3\n\t.word 0x3C04801D\n\t.word 0x0C0640D4\n\t.word 0x24040003\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96820026\n\t.word 0x92830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6820026\n\t.word 0xA2830029\n\t.L801A39E8:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

void func_801A3A0C(void) {
}

__asm__(".globl func_801A3A14\nfunc_801A3A14:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468F2C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068EAB\n\t.word 0x24020002\n\t.L801A3AA8:\n\t.word 0x00001021\n\t.L801A3AAC:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A3AC0\nfunc_801A3AC0:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xA883001F\n\t.word 0xB883001C\n\t.word 0xA8850023\n\t.word 0xB8850020\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x40 */

void func_801A3B00(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A3B14\nfunc_801A3B14:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420007\n\t.word 0x1440002E\n\t.word 0x2402000A\n\t.word 0xAFA20010\n\t.word 0x24020003\n\t.word 0x3C05801A\n\t.word 0xAFA20014\n\t.word 0x3C02801C\n\t.word 0x8C4238AC\n\t.word 0x24A51248\n\t.word 0x8C460104\n\t.word 0x0C066FED\n\t.word 0x00003821\n\t.word 0x00408021\n\t.word 0x24020CC0\n\t.word 0xA6000288\n\t.word 0xA600028A\n\t.word 0x0C011F3D\n\t.word 0xA602028C\n\t.word 0x304207FF\n\t.word 0x24510400\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031180\n\t.word 0x00431023\n\t.word 0x00021840\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24630FFF\n\t.L801A3BB0:\n\t.word 0x96020288\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0xA6020288\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031180\n\t.word 0x00431023\n\t.word 0x00021840\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A3BE4:\n\t.word 0x9602028C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA602028C\n\t.L801A3BF4:\n\t.word 0x0C0640D4\n\t.word 0x24040009\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96420026\n\t.word 0x92430029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6420026\n\t.word 0xA2430029\n\t.L801A3C1C:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

void func_801A3C38(void) {
}

__asm__(".globl func_801A3C40\nfunc_801A3C40:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468F3C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068F36\n\t.word 0x24020002\n\t.L801A3CD4:\n\t.word 0x00001021\n\t.L801A3CD8:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A3CEC\nfunc_801A3CEC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x244296B4\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x2402FFE0\n\t.word 0xA6020056\n\t.word 0x2402000F\n\t.word 0x24040003\n\t.word 0x0C0640D4\n\t.word 0xA6020052\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020026\n\t.L801A3D38:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A3D5C\nfunc_801A3D5C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640D4\n\t.word 0x24040003\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C065876\n\t.word 0x02002021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.L801A3D8C:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A3DA4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

void func_801A3DB8(void) {
}

__asm__(".globl func_801A3DC0\nfunc_801A3DC0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x24468F4C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00009021\n\t.word 0x02208021\n\t.L801A3E1C:\n\t.word 0x8602008C\n\t.word 0x9604008C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A3E30:\n\t.word 0x00021083\n\t.word 0x8603008E\n\t.word 0x9605008E\n\t.word 0x00821023\n\t.word 0x04610002\n\t.word 0xA602008C\n\t.word 0x24630003\n\t.L801A3E4C:\n\t.word 0x00031083\n\t.word 0x00A21023\n\t.word 0x86040090\n\t.word 0x96050090\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840003\n\t.L801A3E68:\n\t.word 0x00041083\n\t.word 0x8603008C\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA6020090\n\t.word 0x2463000F\n\t.L801A3E80:\n\t.word 0x00031903\n\t.word 0x9602006C\n\t.word 0x8604008E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602006C\n\t.word 0x2484000F\n\t.L801A3E9C:\n\t.word 0x00041903\n\t.word 0x9602006E\n\t.word 0x86050090\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA602006E\n\t.word 0x24A5000F\n\t.L801A3EB8:\n\t.word 0x02202021\n\t.word 0x96020070\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0xA6020070\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x0C065659\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFC8\n\t.word 0x26100008\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02202021\n\t.word 0x08068FCF\n\t.word 0x24020002\n\t.L801A3F38:\n\t.word 0x00001021\n\t.L801A3F3C:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A3F58\nfunc_801A3F58:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24429C5C\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x2402FFE0\n\t.word 0xA6020056\n\t.word 0x24020008\n\t.word 0x24040003\n\t.word 0x0C0640D4\n\t.word 0xA6020052\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020026\n\t.L801A3FA4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x92030029\n\t.word 0x30420007\n\t.word 0xA60200DC\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A3FD4\nfunc_801A3FD4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640D4\n\t.word 0x24040003\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0x08069016\n\t.word 0xA2030029\n\t.L801A4010:\n\t.word 0x0C065876\n\t.word 0x02002021\n\t.word 0x86020050\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x960200DC\n\t.word 0xA6000050\n\t.word 0x2442FFFF\n\t.word 0xA60200DC\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A4058:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A406C\nfunc_801A406C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640D4\n\t.word 0x24040003\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C065876\n\t.word 0x02002021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.L801A409C:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A40B4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

void func_801A40C8(void) {
}

__asm__(".globl func_801A40D0\nfunc_801A40D0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x24468F58\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92420029\n\t.word 0x02402021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00008821\n\t.word 0x02408021\n\t.L801A4138:\n\t.word 0x9602008E\n\t.word 0x8603008C\n\t.word 0x9605008C\n\t.word 0x244200C0\n\t.word 0x04610002\n\t.word 0xA602008E\n\t.word 0x2463000F\n\t.L801A4154:\n\t.word 0x00031103\n\t.word 0x00A21023\n\t.word 0x86040090\n\t.word 0x96050090\n\t.word 0x04810002\n\t.word 0xA602008C\n\t.word 0x2484000F\n\t.L801A4170:\n\t.word 0x00041103\n\t.word 0x8603008C\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA6020090\n\t.word 0x2463000F\n\t.L801A4188:\n\t.word 0x00031903\n\t.word 0x9602006C\n\t.word 0x8605008E\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA602006C\n\t.word 0x24A5000F\n\t.L801A41A4:\n\t.word 0x00051903\n\t.word 0x9602006E\n\t.word 0x86040090\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602006E\n\t.word 0x2484000F\n\t.L801A41C0:\n\t.word 0x96020070\n\t.word 0x00041903\n\t.word 0x00431021\n\t.word 0xA6020070\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x1E200003\n\t.word 0x02402021\n\t.word 0x0C065782\n\t.word 0x24053000\n\t.L801A4200:\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFCB\n\t.word 0x26100008\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02402021\n\t.word 0x08069093\n\t.word 0x24020002\n\t.L801A4248:\n\t.word 0x00001021\n\t.L801A424C:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A4268\nfunc_801A4268:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9223002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x8602003C\n\t.word 0x00000000\n\t.word 0x2842FE01\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x34420001\n\t.word 0x080690E3\n\t.word 0xA6220026\n\t.L801A42CC:\n\t.word 0x86030020\n\t.word 0x84424034\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x14400021\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00003010\n\t.word 0x00C42023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00431823\n\t.word 0x24020001\n\t.word 0x1062000D\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x02002021\n\t.word 0x080690DE\n\t.word 0x00000000\n\t.L801A4348:\n\t.word 0x10620008\n\t.word 0x02002021\n\t.word 0x080690DE\n\t.word 0x00000000\n\t.L801A4358:\n\t.word 0x080690DC\n\t.word 0x24050004\n\t.L801A4360:\n\t.word 0x02002021\n\t.word 0x080690DC\n\t.word 0x24050005\n\t.L801A436C:\n\t.word 0x24050006\n\t.L801A4370:\n\t.word 0x0C030AF4\n\t.word 0x00000000\n\t.L801A4378:\n\t.word 0x92220029\n\t.word 0x24030008\n\t.word 0xA62300DC\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801A438C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

__asm__(".globl func_801A43A4\nfunc_801A43A4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620024\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040003F\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A53DC0\n\t.word 0x240600E0\n\t.word 0x02603821\n\t.word 0x9263002D\n\t.word 0x00009021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C064497\n\t.word 0x00438821\n\t.word 0x00408021\n\t.L801A4418:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x96250034\n\t.word 0x8624003A\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x9622001C\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A4450:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0x0C011F3D\n\t.word 0xA602006C\n\t.word 0x304201FF\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602006E\n\t.word 0x30420FFF\n\t.word 0x96250038\n\t.word 0x8624003E\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x96220020\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A44A0:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0x0C011F3D\n\t.word 0xA6020070\n\t.word 0x304203FF\n\t.word 0x00021023\n\t.word 0xA602008E\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFD4\n\t.word 0x26100008\n\t.L801A44CC:\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A540D0\n\t.word 0x240600E0\n\t.word 0x02603821\n\t.word 0x9263002D\n\t.word 0x00009021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C064497\n\t.word 0x00438821\n\t.word 0x00408021\n\t.L801A4514:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x96250034\n\t.word 0x8624003A\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x9622001C\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A454C:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0x0C011F3D\n\t.word 0xA602006C\n\t.word 0x304201FF\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602006E\n\t.word 0x30420FFF\n\t.word 0x96250038\n\t.word 0x8624003E\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x96220020\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A459C:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0x0C011F3D\n\t.word 0xA6020070\n\t.word 0x304207FF\n\t.word 0x2442FC00\n\t.word 0x0C011F3D\n\t.word 0xA602008C\n\t.word 0x304207FF\n\t.word 0x2442FC00\n\t.word 0x0C011F3D\n\t.word 0xA6020090\n\t.word 0x304207FF\n\t.word 0x00021023\n\t.word 0x2442FA00\n\t.word 0xA602008E\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFCB\n\t.word 0x26100008\n\t.word 0x966200DC\n\t.word 0x24040003\n\t.word 0x2442FFFF\n\t.word 0x0C0640D4\n\t.word 0xA66200DC\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x866200DC\n\t.word 0x00000000\n\t.word 0x1C400007\n\t.word 0x00000000\n\t.L801A4618:\n\t.word 0x96620026\n\t.word 0x92630029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6620026\n\t.word 0xA2630029\n\t.L801A4630:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

void func_801A4650(void) {
}

__asm__(".globl func_801A4658\nfunc_801A4658:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468F68\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080691B9\n\t.word 0x24020002\n\t.L801A46E0:\n\t.word 0x00001021\n\t.L801A46E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A46F8\nfunc_801A46F8:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xA883001F\n\t.word 0xB883001C\n\t.word 0xA8850023\n\t.word 0xB8850020\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x40 */

void func_801A4738(u8 *arg0) {
    arg0[0x29] = arg0[0x29] + 1;
    *(u16 *)(arg0 + 0xDC) = 0;
}

__asm__(".globl func_801A474C\nfunc_801A474C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x866200DC\n\t.word 0x24040006\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x3C02801C\n\t.word 0x2442328C\n\t.word 0x0C0640D4\n\t.word 0x00629021\n\t.word 0x14400005\n\t.word 0x24027FFF\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x14620008\n\t.word 0x00000000\n\t.L801A47A8:\n\t.word 0x96620026\n\t.word 0x92630029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6620026\n\t.word 0x0806924F\n\t.word 0xA2630029\n\t.L801A47C4:\n\t.word 0x86620024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440005A\n\t.word 0x3C14801A\n\t.L801A47D8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x96430002\n\t.word 0x3042003F\n\t.word 0x00621821\n\t.word 0x2463FFE0\n\t.word 0x86420008\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x30710FFF\n\t.word 0x02602021\n\t.word 0x26851248\n\t.word 0x3C06801D\n\t.word 0x24C63CD0\n\t.word 0x00003821\n\t.word 0x2402000A\n\t.word 0xAFA20010\n\t.word 0x24020003\n\t.word 0x08069214\n\t.word 0xAFA20014\n\t.L801A4828:\n\t.word 0x02602021\n\t.word 0x26851248\n\t.word 0x2402000A\n\t.word 0xAFA20010\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x24020003\n\t.word 0xAFA20014\n\t.word 0x8C660108\n\t.word 0x00003821\n\t.L801A4850:\n\t.word 0x0C066FED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000025\n\t.word 0x02202021\n\t.word 0x2402FE80\n\t.word 0xA602028A\n\t.word 0x24020CC0\n\t.word 0xA6000288\n\t.word 0x0C00FB59\n\t.word 0xA602028C\n\t.word 0x86430006\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24630FFF\n\t.L801A4898:\n\t.word 0x96020288\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0xA6020288\n\t.word 0x86430006\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A48C8:\n\t.word 0x9602028C\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA602028C\n\t.word 0x3042003F\n\t.word 0x96430004\n\t.word 0x9604028A\n\t.word 0x00621823\n\t.word 0x00832021\n\t.word 0xA604028A\n\t.L801A48F4:\n\t.word 0x966400DC\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x3C02801C\n\t.word 0x2442328C\n\t.word 0x00629021\n\t.word 0xA66400DC\n\t.word 0x86430000\n\t.word 0x86620024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040FFA8\n\t.word 0x00000000\n\t.L801A493C:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

void func_801A4960(void) {
}

__asm__(".globl func_801A4968\nfunc_801A4968:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468F74\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08069280\n\t.word 0x24020002\n\t.L801A49FC:\n\t.word 0x00001021\n\t.L801A4A00:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A4A14\nfunc_801A4A14:\n\t.word 0x3C02801C\n\t.word 0x8C4238AC\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8C430144\n\t.word 0x2402FE00\n\t.word 0xA6020052\n\t.word 0x0C011F3D\n\t.word 0xAE03004C\n\t.word 0x30420001\n\t.word 0x10400028\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00002810\n\t.word 0x00051983\n\t.word 0x00641823\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2442FED4\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00002810\n\t.word 0x00A22021\n\t.word 0x00042103\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x96030060\n\t.word 0x24420078\n\t.word 0x30630001\n\t.word 0x1060002D\n\t.word 0xA602001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x080692E1\n\t.word 0x00021023\n\t.L801A4AE8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00002810\n\t.word 0x00051903\n\t.word 0x00641823\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x96030060\n\t.word 0x24420096\n\t.word 0x30630001\n\t.word 0x10600005\n\t.word 0xA602001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0xA602001C\n\t.L801A4B48:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00002810\n\t.word 0x00A22021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FF88\n\t.L801A4B84:\n\t.word 0xA602001E\n\t.L801A4B88:\n\t.word 0x3C02801C\n\t.word 0x8C423288\n\t.word 0x00000000\n\t.word 0x844200E0\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00002810\n\t.word 0x00A42023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x24420002\n\t.word 0x0C011F3D\n\t.word 0xA6020054\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x86020054\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6020054\n\t.L801A4BF4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C038008\n\t.word 0x34630081\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00002810\n\t.word 0x00A22021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x00041B00\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0xAE020038\n\t.word 0xAE020034\n\t.word 0x0C011F3D\n\t.word 0xAE020030\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6020048\n\t.word 0x3042000F\n\t.word 0x24420010\n\t.word 0xA602005E\n\t.word 0x92020029\n\t.word 0x24031000\n\t.word 0xA6030050\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

void func_801A4C7C(u8 *arg0) {
    extern s32 rand(void);

    *(u16 *)(arg0 + 0x50) -= 0x200;
    if ((s16)*(u16 *)(arg0 + 0x50) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        *(u16 *)(arg0 + 0x5C) = (rand() & 3) + 4;
        arg0[0x29]++;
    }
}


void func_801A4CDC(u8 *a) {
    u16 v = *(u16 *)(a + 0x5C);
    v -= 0x1;
    *(u16 *)(a + 0x5C) = v;
    if ((s16)v <= 0) { a[0x29]++; }
}


void func_801A4D10(EffectEntity *entity) {
    s16 temp = entity->unk050 + 0x200;

    entity->unk050 = temp;
    if (temp >= 0x1000) {
        entity->unk050 = 0x1000;
        entity->flags |= EFFECT_FLAG_STOP;
        entity->pc++;
    }
}

void func_801A4D58(void) {
}

__asm__(".globl func_801A4D60\nfunc_801A4D60:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x24468F84\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x96020048\n\t.word 0x9603005E\n\t.word 0x96050054\n\t.word 0x00431021\n\t.word 0x9603001C\n\t.word 0x30420FFF\n\t.word 0xA6020048\n\t.word 0x00651821\n\t.word 0x0C0658D0\n\t.word 0xA603001C\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806938A\n\t.word 0x24020002\n\t.L801A4E24:\n\t.word 0x00001021\n\t.L801A4E28:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801A4E3C\nfunc_801A4E3C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801D\n\t.word 0x3C05801A\n\t.word 0x248408B0\n\t.word 0x24A54D60\n\t.word 0x24060064\n\t.word 0xAFBF0014\n\t.word 0x0C064497\n\t.word 0x02003821\n\t.word 0x96040060\n\t.word 0x00000000\n\t.word 0x24830001\n\t.word 0xA6030060\n\t.word 0x0C011F3D\n\t.word 0xA4440060\n\t.word 0x30420003\n\t.word 0x92030029\n\t.word 0x24420004\n\t.word 0xA602005C\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A4EAC\nfunc_801A4EAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602005C\n\t.word 0x24040007\n\t.word 0x2442FFFF\n\t.word 0x0C0640D4\n\t.word 0xA602005C\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0x080693C5\n\t.word 0xA2030029\n\t.L801A4EF4:\n\t.word 0x8602005C\n\t.word 0x00000000\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2020029\n\t.L801A4F14:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A4F28(void) {
}

__asm__(".globl func_801A4F30\nfunc_801A4F30:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468F98\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080693EF\n\t.word 0x24020002\n\t.L801A4FB8:\n\t.word 0x00001021\n\t.L801A4FBC:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A4FD0\nfunc_801A4FD0:\n\t.word 0x3C02801C\n\t.word 0x8C4238AC\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8C430148\n\t.word 0x24020100\n\t.word 0xAE020038\n\t.word 0xAE020034\n\t.word 0xAE020030\n\t.word 0x0C011F3D\n\t.word 0xAE03004C\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6020048\n\t.word 0x3042000F\n\t.word 0x24420010\n\t.word 0xA602005E\n\t.word 0x92020029\n\t.word 0x24031000\n\t.word 0xA6030050\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_801A5044(u8 *arg0) {
    extern s32 rand(void);

    *(u16 *)(arg0 + 0x50) -= 0x400;
    if ((s16)*(u16 *)(arg0 + 0x50) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        *(u16 *)(arg0 + 0x5C) = (rand() & 3) + 4;
        arg0[0x29]++;
    }
}


void func_801A50A4(u8 *a) {
    u16 v = *(u16 *)(a + 0x5C);
    v -= 0x1;
    *(u16 *)(a + 0x5C) = v;
    if ((s16)v <= 0) { a[0x29]++; }
}


void func_801A50D8(EffectEntity *entity) {
    s16 temp = entity->unk050 + 0x200;

    entity->unk050 = temp;
    if (temp >= 0x1000) {
        entity->unk050 = 0x1000;
        entity->flags |= EFFECT_FLAG_STOP;
        entity->pc++;
    }
}

void func_801A5120(void) {
}

__asm__(".globl func_801A5128\nfunc_801A5128:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x24468FA4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020048\n\t.word 0x9603005E\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x8E030038\n\t.word 0x30420FFF\n\t.word 0xA6020048\n\t.word 0x24630100\n\t.word 0xAE030038\n\t.word 0xAE030034\n\t.word 0x0C065888\n\t.word 0xAE030030\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806947D\n\t.word 0x24020002\n\t.L801A51F0:\n\t.word 0x00001021\n\t.L801A51F4:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

void func_801A5208(u8 *arg0) {
    typedef struct { s16 x, y, z; u8 pad[2]; } SV119;
    typedef struct { u8 b[0x9C]; } Slot119;
    Slot119 *slot = &((Slot119 *)D_800EF2D0)[arg0[0x2D]];
    *(SV119 *)(arg0 + 0x1C) = *(SV119 *)((u8 *)slot + 0x1C);
    arg0[0x29]++;
}


void func_801A5264(void *arg0) {
    if ((*(s16 *)((u8 *)(arg0) + 0x24)) >= 0x10) {
        (*(u8 *)((u8 *)(arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)(arg0) + 0x29)) + 1);
    }
}

__asm__(".globl func_801A5290\nfunc_801A5290:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9223002D\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x30420003\n\t.word 0x14400041\n\t.word 0x3C04801D\n\t.word 0x248408B0\n\t.word 0x3C05801A\n\t.word 0x24A55128\n\t.word 0x24060064\n\t.word 0x9223002D\n\t.word 0x02203821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C064497\n\t.word 0x00438021\n\t.word 0x0C011F3D\n\t.word 0x00409021\n\t.word 0x30420FFF\n\t.word 0x96050034\n\t.word 0x8604003A\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x9602001C\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A5338:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0x0C011F3D\n\t.word 0xA642001C\n\t.word 0x30420FFF\n\t.word 0x96050036\n\t.word 0x8604003C\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x9602001E\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A5378:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0x0C011F3D\n\t.word 0xA642001E\n\t.word 0x30420FFF\n\t.word 0x96050038\n\t.word 0x8604003E\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x96020020\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00451821\n\t.word 0x24840FFF\n\t.L801A53B8:\n\t.word 0x00041303\n\t.word 0x00621021\n\t.word 0xA6420020\n\t.L801A53C4:\n\t.word 0x0C0640D4\n\t.word 0x24040007\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96220026\n\t.word 0x92230029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6220026\n\t.word 0xA2230029\n\t.L801A53EC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801A5408(void) {
}

__asm__(".globl func_801A5410\nfunc_801A5410:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24468FB8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806952A\n\t.word 0x24020002\n\t.L801A54A4:\n\t.word 0x00001021\n\t.L801A54A8:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A54BC\nfunc_801A54BC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x02602021\n\t.word 0x240500D4\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06475B\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x24583820\n\t.word 0x24020100\n\t.word 0x24030080\n\t.word 0xA6620056\n\t.word 0xA6620054\n\t.word 0x2402000C\n\t.word 0xA2620003\n\t.word 0x2402003E\n\t.word 0xA2620007\n\t.word 0x240200BC\n\t.word 0xA662001A\n\t.word 0x24023E54\n\t.word 0xA662000E\n\t.word 0xA263000D\n\t.word 0xA260000C\n\t.word 0x8E64000C\n\t.word 0x240200FF\n\t.word 0xA2620031\n\t.word 0xA2620025\n\t.word 0x2402002B\n\t.word 0xA6600052\n\t.word 0xA6600050\n\t.word 0xA6600058\n\t.word 0xA663005A\n\t.word 0xA663005C\n\t.word 0xA663005E\n\t.word 0xA2630006\n\t.word 0xA2630005\n\t.word 0xA2630004\n\t.word 0xA2630012\n\t.word 0xA2630011\n\t.word 0xA2630010\n\t.word 0xA263001E\n\t.word 0xA263001D\n\t.word 0xA263001C\n\t.word 0xA263002A\n\t.word 0xA2630029\n\t.word 0xA2630028\n\t.word 0xA2630019\n\t.word 0xA2600024\n\t.word 0xA2620030\n\t.word 0xA2620018\n\t.word 0xAE640060\n\t.word 0x00808821\n\t.word 0x8E700024\n\t.word 0x8E640018\n\t.word 0x8E6D0030\n\t.word 0x241500C0\n\t.word 0xA262000C\n\t.word 0x8E65000C\n\t.word 0x0000A021\n\t.word 0xAE71006C\n\t.word 0x02009021\n\t.word 0x00807021\n\t.word 0xA2620024\n\t.word 0x24020055\n\t.word 0xA2620018\n\t.word 0x8E660018\n\t.word 0x8E670024\n\t.word 0x01A07821\n\t.word 0xA2620030\n\t.word 0x8E680030\n\t.word 0x00A04821\n\t.word 0xAE640078\n\t.word 0xAE700090\n\t.word 0xAE6D00A8\n\t.word 0xAE6E0084\n\t.word 0xAE72009C\n\t.word 0xAE6F00B4\n\t.word 0xAE650064\n\t.word 0xAE690070\n\t.word 0x00C05021\n\t.word 0x00E05821\n\t.word 0x01006021\n\t.word 0xAE66007C\n\t.word 0xAE670094\n\t.word 0xAE6800AC\n\t.word 0xAE6A0088\n\t.word 0xAE6B00A0\n\t.word 0xAE6C00B8\n\t.word 0xA262000C\n\t.word 0xA263004E\n\t.word 0xA263004D\n\t.word 0xA263004C\n\t.word 0x8E63000C\n\t.word 0x2416FC00\n\t.word 0xA2620024\n\t.word 0x2402007F\n\t.word 0xA2620018\n\t.word 0x8E640018\n\t.word 0x8E650024\n\t.word 0x0280C821\n\t.word 0xA2620030\n\t.word 0x8E660030\n\t.word 0x926B0007\n\t.word 0x24020040\n\t.word 0xA262004A\n\t.word 0xA2620049\n\t.word 0xA2620048\n\t.word 0xA2600046\n\t.word 0x00603821\n\t.word 0x00804021\n\t.word 0x00A04821\n\t.word 0x00C05021\n\t.word 0x01606021\n\t.word 0x01606821\n\t.word 0xAE630068\n\t.word 0xAE640080\n\t.word 0xAE650098\n\t.word 0xAE6600B0\n\t.word 0xAE670074\n\t.word 0xAE68008C\n\t.word 0xAE6900A4\n\t.word 0xAE6A00BC\n\t.word 0xA26B004F\n\t.word 0xA26C004B\n\t.word 0xA26D0047\n\t.word 0xA2600045\n\t.word 0xA2600044\n\t.L801A56D8:\n\t.word 0x00002821\n\t.word 0x00151400\n\t.word 0x00021403\n\t.word 0x00023823\n\t.word 0x03203021\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x27040004\n\t.L801A5704:\n\t.word 0xA7030000\n\t.word 0xA480FFFE\n\t.word 0xA4860000\n\t.word 0x24840008\n\t.word 0x27180008\n\t.word 0x24A50001\n\t.word 0x28A20004\n\t.word 0x1440FFF8\n\t.word 0x00671821\n\t.word 0x26B50060\n\t.word 0x26940001\n\t.word 0x2A82000B\n\t.word 0x1440FFE8\n\t.word 0x0336C821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA66200CE\n\t.word 0x30420FFF\n\t.word 0xA66200D0\n\t.word 0x00171400\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x24020040\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000B\n\t.word 0x24020040\n\t.word 0x080695F7\n\t.word 0x00000000\n\t.L801A5788:\n\t.word 0x24020002\n\t.word 0x1062000C\n\t.word 0x24020040\n\t.word 0x24020003\n\t.word 0x1062000C\n\t.word 0x24020040\n\t.word 0x080695F7\n\t.word 0x00000000\n\t.L801A57A8:\n\t.word 0xA662003C\n\t.word 0x080695F5\n\t.word 0x24020180\n\t.L801A57B4:\n\t.word 0xA662003C\n\t.word 0x080695F5\n\t.word 0x24020080\n\t.L801A57C0:\n\t.word 0xA662003C\n\t.word 0x080695F5\n\t.word 0x24020F80\n\t.L801A57CC:\n\t.word 0xA662003C\n\t.word 0x24020E80\n\t.L801A57D4:\n\t.word 0xA662003E\n\t.word 0xA6600040\n\t.L801A57DC:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x350 */

__asm__(".globl func_801A580C\nfunc_801A580C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9202004C\n\t.word 0x00000000\n\t.word 0x10400033\n\t.word 0x24020001\n\t.word 0x0C0640D4\n\t.word 0x24040007\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x9202004C\n\t.word 0x9203004D\n\t.word 0x2442FFF8\n\t.word 0xA202004C\n\t.word 0x9202004E\n\t.word 0x2463FFF8\n\t.word 0xA203004D\n\t.word 0x92030048\n\t.word 0x2442FFF8\n\t.word 0xA202004E\n\t.word 0x92020049\n\t.word 0x2463FFFC\n\t.word 0xA2030048\n\t.word 0x9203004A\n\t.word 0x2442FFFC\n\t.word 0x08069630\n\t.word 0x2463FFFC\n\t.L801A5880:\n\t.word 0x9202004C\n\t.word 0x9203004D\n\t.word 0x2442FFFC\n\t.word 0xA202004C\n\t.word 0x9202004E\n\t.word 0x2463FFFC\n\t.word 0xA203004D\n\t.word 0x92030048\n\t.word 0x2442FFFC\n\t.word 0xA202004E\n\t.word 0x92020049\n\t.word 0x2463FFFE\n\t.word 0xA2030048\n\t.word 0x9203004A\n\t.word 0x2442FFFE\n\t.word 0x2463FFFE\n\t.L801A58C0:\n\t.word 0xA2020049\n\t.word 0xA203004A\n\t.word 0x9202004C\n\t.word 0x00000000\n\t.word 0x2C4200E1\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0xA200004A\n\t.word 0xA2000049\n\t.word 0xA2000048\n\t.word 0xA200004E\n\t.word 0xA200004D\n\t.word 0xA200004C\n\t.L801A58F4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A5908\nfunc_801A5908:\n\t.word 0x27BDFF50\n\t.word 0xAFB5009C\n\t.word 0x00A0A821\n\t.word 0x3C028010\n\t.word 0xAFB30094\n\t.word 0x8C53A5F0\n\t.word 0x3C028010\n\t.word 0xAFBF00AC\n\t.word 0xAFBE00A8\n\t.word 0xAFB700A4\n\t.word 0xAFB600A0\n\t.word 0xAFB40098\n\t.word 0xAFB20090\n\t.word 0xAFB1008C\n\t.word 0xAFB00088\n\t.word 0xAFA400B0\n\t.word 0x96A300CC\n\t.word 0x8C42A5E8\n\t.word 0x24630001\n\t.word 0xA6A300CC\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x2863000B\n\t.word 0xAFB50058\n\t.word 0x14600003\n\t.word 0xAFA2005C\n\t.word 0x2402000A\n\t.word 0xA6A200CC\n\t.L801A5978:\n\t.word 0x00009021\n\t.word 0x3C05FFFF\n\t.word 0x34A500FF\n\t.word 0x8EA200C0\n\t.word 0x02A02021\n\t.word 0x2442F000\n\t.word 0x30427F00\n\t.word 0xAEA200C0\n\t.word 0x24424000\n\t.word 0xAEA200C4\n\t.word 0x8EA200C0\n\t.word 0x34038000\n\t.word 0x00431021\n\t.word 0xAEA200C8\n\t.L801A59B0:\n\t.word 0x8C820060\n\t.word 0x8C830078\n\t.word 0x00451024\n\t.word 0xAC820060\n\t.word 0x8C820090\n\t.word 0x00651824\n\t.word 0xAC830078\n\t.word 0x8C8300A8\n\t.word 0x00451024\n\t.word 0xAC820090\n\t.word 0x8C82006C\n\t.word 0x00651824\n\t.word 0xAC8300A8\n\t.word 0x8C830084\n\t.word 0x00451024\n\t.word 0xAC82006C\n\t.word 0x8C82009C\n\t.word 0x00651824\n\t.word 0xAC830084\n\t.word 0x8C8300B4\n\t.word 0x00451024\n\t.word 0xAC82009C\n\t.word 0x8C820060\n\t.word 0x00651824\n\t.word 0xAC8300B4\n\t.word 0x8EA300C0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC820060\n\t.word 0x8C820078\n\t.word 0x8EA300C0\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC820078\n\t.word 0x8C820090\n\t.word 0x8EA300C4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC820090\n\t.word 0x8C8200A8\n\t.word 0x8EA300C4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC8200A8\n\t.word 0x8C82006C\n\t.word 0x8EA300C4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC82006C\n\t.word 0x8C820084\n\t.word 0x8EA300C4\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC820084\n\t.word 0x8C82009C\n\t.word 0x8EA300C8\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC82009C\n\t.word 0x8C8200B4\n\t.word 0x8EA300C8\n\t.word 0x26520001\n\t.word 0x00431025\n\t.word 0xAC8200B4\n\t.word 0x2A420003\n\t.word 0x1440FFBE\n\t.word 0x24840004\n\t.word 0x24040005\n\t.word 0x96A200CE\n\t.word 0x96A300D0\n\t.word 0x24420080\n\t.word 0x30420FFF\n\t.word 0x24630080\n\t.word 0x30630FFF\n\t.word 0xA6A200CE\n\t.word 0x0C0640D4\n\t.word 0xA6A300D0\n\t.word 0x10400004\n\t.word 0x240F00C0\n\t.word 0x24180040\n\t.word 0x080696C1\n\t.word 0x24021000\n\t.L801A5AF8:\n\t.word 0x240F0060\n\t.word 0x24180040\n\t.word 0x24020200\n\t.L801A5B04:\n\t.word 0xA7AF0070\n\t.word 0xA7B80078\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x3C02801D\n\t.word 0x24563820\n\t.word 0x3C02801D\n\t.word 0x24513980\n\t.word 0x27B00018\n\t.word 0xA7A00060\n\t.word 0xA7A00068\n\t.word 0x96BE00CE\n\t.word 0x96B700D0\n\t.word 0x0C064307\n\t.word 0x02002021\n\t.word 0x86A5003E\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.word 0x86A5003C\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x27A50038\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x86A200CC\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x1840005F\n\t.word 0x0000A021\n\t.L801A5BA4:\n\t.word 0x00009021\n\t.word 0x26300004\n\t.word 0x97AF0060\n\t.word 0x97B80068\n\t.word 0x000F1400\n\t.word 0x00021403\n\t.word 0xAFA20080\n\t.word 0x00181400\n\t.word 0x00021403\n\t.word 0xAFA20084\n\t.L801A5BCC:\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xAA220003\n\t.word 0xBA220000\n\t.word 0xAA230007\n\t.word 0xBA230004\n\t.word 0x001E2400\n\t.word 0x0C00FB59\n\t.word 0x00042403\n\t.word 0x8FAF0080\n\t.word 0x00000000\n\t.word 0x004F0018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00172400\n\t.word 0x24630FFF\n\t.L801A5C14:\n\t.word 0x00042403\n\t.word 0x96220000\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA6220000\n\t.word 0x8FAF0084\n\t.word 0x00000000\n\t.word 0x004F0018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A5C4C:\n\t.word 0x9602FFFE\n\t.word 0x96040000\n\t.word 0x00431021\n\t.word 0xA602FFFE\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x8FB800B0\n\t.word 0x96220000\n\t.word 0x9703001C\n\t.word 0x26D60008\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x9602FFFE\n\t.word 0x9703001E\n\t.word 0x26520001\n\t.word 0x00431021\n\t.word 0xA602FFFE\n\t.word 0x96020000\n\t.word 0x97030020\n\t.word 0x26310008\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x2A420004\n\t.word 0x1440FFBF\n\t.word 0x26100008\n\t.word 0x27C20100\n\t.word 0x305E0FFF\n\t.word 0x97AF0060\n\t.word 0x97B80070\n\t.word 0x26E20200\n\t.word 0x01F87821\n\t.word 0xA7AF0060\n\t.word 0x97AF0068\n\t.word 0x97B80078\n\t.word 0x30570FFF\n\t.word 0x01F87821\n\t.word 0xA7AF0068\n\t.word 0x86A200CC\n\t.word 0x26940001\n\t.word 0x24420001\n\t.word 0x0282102A\n\t.word 0x1440FFA3\n\t.word 0x00000000\n\t.L801A5D1C:\n\t.word 0x3C02801D\n\t.word 0x24463AE0\n\t.word 0x86A200CC\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x18400034\n\t.word 0x0000A021\n\t.word 0x24080001\n\t.word 0x24070003\n\t.L801A5D40:\n\t.word 0x00009021\n\t.L801A5D44:\n\t.word 0x12800018\n\t.word 0x00000000\n\t.word 0x12880007\n\t.word 0x00000000\n\t.word 0x86A200CC\n\t.word 0x00000000\n\t.word 0x12820012\n\t.word 0x2442FFFF\n\t.word 0x1682000C\n\t.word 0x00000000\n\t.L801A5D6C:\n\t.word 0x1240000E\n\t.word 0x00000000\n\t.word 0x1247000C\n\t.word 0x00000000\n\t.word 0x8AA2004B\n\t.word 0x9AA20048\n\t.word 0x00000000\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0x08069777\n\t.word 0x24C60004\n\t.L801A5D98:\n\t.word 0x12400003\n\t.word 0x00000000\n\t.word 0x16470008\n\t.word 0x00000000\n\t.L801A5DA8:\n\t.word 0x8AA20047\n\t.word 0x9AA20044\n\t.word 0x00000000\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0x08069777\n\t.word 0x24C60004\n\t.L801A5DC4:\n\t.word 0x8AA2004F\n\t.word 0x9AA2004C\n\t.word 0x00000000\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0x24C60004\n\t.L801A5DDC:\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFD7\n\t.word 0x00000000\n\t.word 0x86A200CC\n\t.word 0x26940001\n\t.word 0x24420001\n\t.word 0x0282102A\n\t.word 0x1440FFD0\n\t.word 0x00000000\n\t.L801A5E04:\n\t.word 0x3C02801D\n\t.word 0x24513980\n\t.word 0x3C02801D\n\t.word 0x24463AE0\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C18800F\n\t.word 0x271802C8\n\t.word 0x8F0C0000\n\t.word 0x8F0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8F0C0008\n\t.word 0x8F0D000C\n\t.word 0x8F0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x86A200CC\n\t.word 0x00000000\n\t.word 0x184000BD\n\t.word 0x0000A021\n\t.word 0x240C0002\n\t.word 0x3C0BE200\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C0AFF00\n\t.L801A5E88:\n\t.word 0x00009021\n\t.word 0x02A03821\n\t.word 0x24C90014\n\t.L801A5E94:\n\t.word 0x8FAF0058\n\t.word 0x00000000\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAE620000\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAE620004\n\t.word 0x8D22FFF0\n\t.word 0x00000000\n\t.word 0xAE620010\n\t.word 0x8D22FFFC\n\t.word 0x00000000\n\t.word 0xAE62001C\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAE620028\n\t.word 0x32820001\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8CE20060\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.word 0x8CE20078\n\t.word 0x00000000\n\t.word 0xAE620018\n\t.word 0x8CE20090\n\t.word 0x00000000\n\t.word 0xAE620024\n\t.word 0x8CE200A8\n\t.word 0x080697D1\n\t.word 0xAE620030\n\t.L801A5F14:\n\t.word 0x8CE2006C\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.word 0x8CE20084\n\t.word 0x00000000\n\t.word 0xAE620018\n\t.word 0x8CE2009C\n\t.word 0x00000000\n\t.word 0xAE620024\n\t.word 0x8CE200B4\n\t.word 0x00000000\n\t.word 0xAE620030\n\t.L801A5F44:\n\t.word 0x26230008\n\t.word 0x26220020\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xEA6C0008\n\t.word 0xEA6D0014\n\t.word 0xEA6E0020\n\t.word 0x26220028\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x2662002C\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x27A20048\n\t.word 0xE8470000\n\t.word 0x8FA20048\n\t.word 0x26650034\n\t.word 0x00021083\n\t.word 0xAFA20048\n\t.word 0x26A20050\n\t.word 0x10400015\n\t.word 0xA0AC0003\n\t.word 0x92A40052\n\t.word 0x92A20050\n\t.word 0x86A30056\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x004B1025\n\t.word 0x00822025\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x86A20054\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069808\n\t.word 0xACA40004\n\t.L801A601C:\n\t.word 0xACA00004\n\t.L801A6020:\n\t.word 0x8FA40048\n\t.word 0xACA00008\n\t.word 0x8FB8005C\n\t.word 0x8CA20000\n\t.word 0x00042080\n\t.word 0x00982021\n\t.word 0x8C830000\n\t.word 0x004A1024\n\t.word 0x00681824\n\t.word 0x00431025\n\t.word 0xACA20000\n\t.word 0x00A81024\n\t.word 0x8C830000\n\t.word 0x24A5000C\n\t.word 0x006A1824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8E620000\n\t.word 0x00681824\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xAE620000\n\t.word 0x8C820000\n\t.word 0x02681824\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x26A20058\n\t.word 0x10400015\n\t.word 0xA0AC0003\n\t.word 0x92A4005A\n\t.word 0x92A20058\n\t.word 0x86A3005E\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x004B1025\n\t.word 0x00822025\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x86A2005C\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806983B\n\t.word 0xACA40004\n\t.L801A60E8:\n\t.word 0xACA00004\n\t.L801A60EC:\n\t.word 0x24B3000C\n\t.word 0x26310008\n\t.word 0x25290004\n\t.word 0x24C60004\n\t.word 0x8FA40048\n\t.word 0x26520001\n\t.word 0xACA00008\n\t.word 0x8FAF005C\n\t.word 0x8CA20000\n\t.word 0x00042080\n\t.word 0x008F2021\n\t.word 0x8C830000\n\t.word 0x004A1024\n\t.word 0x00681824\n\t.word 0x00431025\n\t.word 0xACA20000\n\t.word 0x8C820000\n\t.word 0x00A81824\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x2A420003\n\t.word 0x1440FF53\n\t.word 0x24E70004\n\t.word 0x26310008\n\t.word 0x86A200CC\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FF4A\n\t.word 0x24C60004\n\t.L801A6164:\n\t.word 0x8FB800B0\n\t.word 0x00000000\n\t.word 0x87020024\n\t.word 0x870400DE\n\t.word 0x3C038010\n\t.word 0x00441021\n\t.word 0x30420001\n\t.word 0x14400085\n\t.word 0xAC73A5F0\n\t.word 0x86A200CC\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x14400080\n\t.word 0x00000000\n\t.word 0x92A2004C\n\t.word 0x00000000\n\t.word 0x2C420040\n\t.word 0x1440007B\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A5287C\n\t.word 0x8FA700B0\n\t.word 0x0C064497\n\t.word 0x240600E0\n\t.word 0x00009021\n\t.word 0x3C03801D\n\t.word 0x24743980\n\t.word 0x00409821\n\t.L801A61D8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620003\n\t.L801A61F0:\n\t.word 0x00028883\n\t.word 0x00111080\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x86A300CC\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A621C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6234:\n\t.word 0x00008010\n\t.word 0x0C0640D4\n\t.word 0x24040005\n\t.word 0x10400006\n\t.word 0x001017C2\n\t.word 0x86A300CC\n\t.word 0x02021021\n\t.word 0x00021043\n\t.word 0x08069899\n\t.word 0x00628023\n\t.L801A625C:\n\t.word 0x02021021\n\t.word 0x00028043\n\t.L801A6264:\n\t.word 0x00101080\n\t.word 0x02221021\n\t.word 0x000210C0\n\t.word 0x00548821\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0xABA20053\n\t.word 0xBBA20050\n\t.word 0xABA30057\n\t.word 0xBBA30054\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86240008\n\t.word 0x86230000\n\t.word 0x3042000F\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463000F\n\t.L801A62C0:\n\t.word 0x97A20050\n\t.word 0x00031903\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA7A20050\n\t.word 0x86240022\n\t.word 0x86230002\n\t.word 0x3042000F\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463000F\n\t.L801A62F8:\n\t.word 0x97A20052\n\t.word 0x00031903\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA7A20052\n\t.word 0x86240024\n\t.word 0x86230004\n\t.word 0x3042000F\n\t.word 0x00832023\n\t.word 0x00820018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463000F\n\t.L801A6330:\n\t.word 0x00031903\n\t.word 0x97A20054\n\t.word 0x97A40050\n\t.word 0x00431021\n\t.word 0xA7A20054\n\t.word 0xA664006C\n\t.word 0x97A20052\n\t.word 0x00000000\n\t.word 0xA662006E\n\t.word 0x97A20054\n\t.word 0x24040005\n\t.word 0x0C0640D4\n\t.word 0xA6620070\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x9663006E\n\t.word 0x304203FF\n\t.word 0x2463FE00\n\t.word 0x00621821\n\t.word 0xA663006E\n\t.L801A6388:\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FF91\n\t.word 0x26730008\n\t.L801A6398:\n\t.word 0x8FBF00AC\n\t.word 0x8FBE00A8\n\t.word 0x8FB700A4\n\t.word 0x8FB600A0\n\t.word 0x8FB5009C\n\t.word 0x8FB40098\n\t.word 0x8FB30094\n\t.word 0x8FB20090\n\t.word 0x8FB1008C\n\t.word 0x8FB00088\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC4 */

__asm__(".globl func_801A63CC\nfunc_801A63CC:\n\t.word 0x24020080\n\t.word 0xA482001C\n\t.word 0x3C02801B\n\t.word 0x8C439128\n\t.word 0x2402FB00\n\t.word 0xA482001E\n\t.word 0x94620004\n\t.word 0x848300DE\n\t.word 0xA4820020\n\t.word 0x24020001\n\t.word 0x10620012\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08069925\n\t.word 0x00000000\n\t.L801A6418:\n\t.word 0x24020002\n\t.word 0x1062000B\n\t.word 0x24020003\n\t.word 0x10620012\n\t.word 0x00000000\n\t.word 0x08069925\n\t.word 0x00000000\n\t.L801A6434:\n\t.word 0x84820024\n\t.word 0x0806991F\n\t.word 0x2842002D\n\t.L801A6440:\n\t.word 0x84820024\n\t.word 0x0806991F\n\t.word 0x28420041\n\t.L801A644C:\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x28420055\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A6470:\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x28420069\n\t.L801A647C:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A6494:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A649C\nfunc_801A649C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0x244234D0\n\t.word 0xAFBF0014\n\t.word 0x860600DE\n\t.word 0x00000000\n\t.word 0x00062840\n\t.word 0x00A62821\n\t.word 0x00052880\n\t.word 0x00A62821\n\t.word 0x00052880\n\t.word 0x00A62821\n\t.word 0x00052880\n\t.word 0x0C06952F\n\t.word 0x00A22821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A6504\nfunc_801A6504:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x860200DE\n\t.word 0x00000000\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x3C02801D\n\t.word 0x245134D0\n\t.word 0x0C069642\n\t.word 0x00B12821\n\t.word 0x0C0640D4\n\t.word 0x24040007\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x0806998A\n\t.word 0xA60000DC\n\t.L801A6568:\n\t.word 0x860400DE\n\t.word 0x00000000\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x844300CC\n\t.word 0x2402000A\n\t.word 0x14620026\n\t.word 0x24020001\n\t.word 0x10820014\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1080000B\n\t.word 0x00000000\n\t.word 0x08069989\n\t.word 0x00000000\n\t.L801A65C0:\n\t.word 0x24020002\n\t.word 0x1082000D\n\t.word 0x00000000\n\t.word 0x24020003\n\t.word 0x1082000F\n\t.word 0x00000000\n\t.word 0x08069989\n\t.word 0x00000000\n\t.L801A65E0:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x08069988\n\t.word 0x24420002\n\t.L801A65F4:\n\t.word 0x08069989\n\t.word 0xA60000DC\n\t.L801A65FC:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x08069988\n\t.word 0x24420004\n\t.L801A6610:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x24420006\n\t.L801A6620:\n\t.word 0xA60200DC\n\t.L801A6624:\n\t.word 0x92020029\n\t.L801A6628:\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A6634:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801A664C\nfunc_801A664C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x860200DE\n\t.word 0x00000000\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x3C02801D\n\t.word 0x244234D0\n\t.word 0x0C069642\n\t.word 0x00A22821\n\t.word 0x960200DC\n\t.word 0x24040007\n\t.word 0x2442FFFF\n\t.word 0x0C0640D4\n\t.word 0xA60200DC\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x860200DC\n\t.word 0x00000000\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.L801A66BC:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A66CC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A66E0\nfunc_801A66E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0xAFBF0018\n\t.word 0x862200DE\n\t.word 0x261034D0\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x0C069642\n\t.word 0x00B02821\n\t.word 0x862200DE\n\t.word 0x00000000\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x0C069603\n\t.word 0x00902021\n\t.word 0x00408021\n\t.word 0x24020001\n\t.word 0x1602000D\n\t.word 0x00000000\n\t.word 0x0C0640D4\n\t.word 0x24040007\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x96220026\n\t.word 0x92230029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6220026\n\t.word 0x080699E4\n\t.word 0xA2230029\n\t.L801A678C:\n\t.word 0xA2300029\n\t.L801A6790:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

void func_801A67A8(void) {
}

__asm__(".globl func_801A67B0\nfunc_801A67B0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x24468FC8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08069A15\n\t.word 0x24020002\n\t.L801A6850:\n\t.word 0x00001021\n\t.L801A6854:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A6868\nfunc_801A6868:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640DC\n\t.word 0x24040001\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x0C068052\n\t.word 0x00000000\n\t.word 0x3C04801C\n\t.word 0x3C02801B\n\t.word 0x248434F0\n\t.word 0x8C459128\n\t.word 0x00003021\n\t.word 0x0C06805E\n\t.word 0x24A50008\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A68BC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_801A68D0(s32 a) {
    if (func_8019FC2C(a) == 1) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A6914(u8 *a) {
    extern u8 D_801C3538[];
    extern void func_801A0178(u8 *, u8 *, s32);
    if (func_80190370(2)) {
        func_801A0178(D_801C3538, (u8 *)D_801A9128 + 8, 0);
        a[0x29]++;
    }
}

void func_801A6970(u8 *a) {
    extern u8 D_801C3580[];
    extern s32 func_8019FC2C();
    extern void func_801A0178(u8 *, u8 *, s32);
    func_8019FC2C(a);
    if (func_80190370(3)) {
        func_801A0178(D_801C3580, D_801A9128, 0);
        a[0x29]++;
    }
}

void func_801A69CC(u8 *a) {
    extern u8 D_801C35C8[];
    extern s32 func_8019FC2C();
    extern void func_801A0178(u8 *, u8 *, s32);
    func_8019FC2C(a);
    if (func_80190370(4)) {
        func_801A0178(D_801C35C8, D_801A9128, 0);
        a[0x29]++;
    }
}

__asm__(".globl func_801A6A28\nfunc_801A6A28:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067F0B\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430008\n\t.word 0x3C04801C\n\t.word 0x0C0681D6\n\t.word 0x248434E0\n\t.word 0x92020029\n\t.word 0x24030068\n\t.word 0xA60300DC\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A6A64:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A6A78(u8 *arg0) {
    extern u8 D_801C34E0[];
    extern void func_801A07F8(u8 *);
    u16 temp;
    func_801A07F8(D_801C34E0);
    temp = *(u16 *)(arg0 + 0xDC) - 1;
    *(u16 *)(arg0 + 0xDC) = temp;
    if ((temp << 16) <= 0) {
        arg0[0x29]++;
    }
}

extern s32 func_80190288(s32);
void func_801A6AD4(u8 *a) {
    if (func_80190288(5)) {
        a[0x29] += 0x1;
    }
}


void func_801A6B18(u8 *a) {
    extern u8 D_801C3610[];
    extern void func_801A0178(u8 *, u8 *, s32);
    if (func_80190370(5)) {
        func_801A0178(D_801C3610, D_801A9128, 0);
        *(s16 *)(a + 0xDC) = 0x20;
        a[0x29]++;
    }
}

typedef struct {
    u8 pad[0x29];
    u8 field_29;
    u8 pad2[0xDC - 0x2A];
    u16 field_DC;
} Unk_b1_117;
void func_801A6B74(Unk_b1_117 *arg) {
    u16 temp;
    func_8019FC2C();
    temp = arg->field_DC - 1;
    arg->field_DC = temp;
    if ((temp << 16) <= 0) {
        arg->field_29++;
    }
}
; /* 0x54 */

void func_801A6BC8(u8 *a) {
    extern s32 func_80190288(s32);
    func_8019FC2C();
    if (func_80190288(0x6)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A6C10(u8 *arg0) {
    extern void func_8019FC2C();
    extern s32 func_80190370();
    extern u8 D_801C3658[];
    extern void func_801A0178();

    func_8019FC2C(arg0);
    if (func_80190370(6)) {
        func_801A0178(D_801C3658, D_801A9128 + 8, 0);
        arg0[0x29]++;
    }
}


void func_801A6C70(u8 *a) {
    extern s32 func_80190370(s16);
    func_8019FC2C();
    if (func_80190370(0x8)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A6CB8(u8 *arg0) {
    func_801A0170();
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29] = arg0[0x29] + 1;
}

void func_801A6CF8(void) {
}

__asm__(".globl func_801A6D00\nfunc_801A6D00:\n\t.word 0x27BDFFA8\n\t.word 0xAFB00050\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x24468FE0\n\t.word 0x24C80030\n\t.word 0xAFBF0054\n\t.L801A6D20:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08069B70\n\t.word 0x24020002\n\t.L801A6DBC:\n\t.word 0x00001021\n\t.L801A6DC0:\n\t.word 0x8FBF0054\n\t.word 0x8FB00050\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A6DD4\nfunc_801A6DD4:\n\t.word 0x24020600\n\t.word 0xA482001C\n\t.word 0x00002821\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24430028\n\t.L801A6DEC:\n\t.word 0x9482001C\n\t.word 0x24A50001\n\t.word 0xA0600002\n\t.word 0xA0600001\n\t.word 0xA0600000\n\t.word 0xA462FFDA\n\t.word 0x28A20004\n\t.word 0x1440FFF8\n\t.word 0x2463002C\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x50 */

__asm__(".globl func_801A6E24\nfunc_801A6E24:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640D4\n\t.word 0x24040003\n\t.word 0x10400012\n\t.word 0x3C02800F\n\t.word 0x2444F738\n\t.word 0x24021000\n\t.word 0xA602001C\n\t.word 0x24030003\n\t.L801A6E54:\n\t.word 0x9602001C\n\t.word 0x2463FFFF\n\t.word 0xA4820002\n\t.word 0x0461FFFC\n\t.word 0x2484002C\n\t.word 0x0C0640E4\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A6E88:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A6E9C(void) {
}

__asm__(".globl func_801A6EA4\nfunc_801A6EA4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446901C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08069BCC\n\t.word 0x24020002\n\t.L801A6F2C:\n\t.word 0x00001021\n\t.L801A6F30:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A6F44\nfunc_801A6F44:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10800F\n\t.word 0xAFBF0018\n\t.word 0x0C0640F1\n\t.word 0x2610F738\n\t.word 0x24020800\n\t.word 0x00001821\n\t.word 0x26100028\n\t.word 0xA622001C\n\t.L801A6F74:\n\t.word 0x9622001C\n\t.word 0x24630001\n\t.word 0xA2000002\n\t.word 0xA2000001\n\t.word 0xA2000000\n\t.word 0xA602FFDA\n\t.word 0x28620004\n\t.word 0x1440FFF8\n\t.word 0x2610002C\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A6FC0(u8 *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;
    u16 v = *(u16 *)(arg0 + 0x1C);
    v -= 0x200;
    *(u16 *)(arg0 + 0x1C) = v;
    if ((s16)v <= 0) {
        *(u16 *)(arg0 + 0x1C) = 0;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = *(u16 *)(arg0 + 0x1C);
        tint++;
    }
}

void func_801A701C(void) {
}

__asm__(".globl func_801A7024\nfunc_801A7024:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x24469028\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08069C2C\n\t.word 0x24020002\n\t.L801A70AC:\n\t.word 0x00001021\n\t.L801A70B0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A70C4\nfunc_801A70C4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB60028\n\t.word 0x26B60030\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0x3C02801C\n\t.word 0xAFB7002C\n\t.word 0x245736A0\n\t.word 0xAFB40020\n\t.word 0x2414006C\n\t.word 0xAFBF0030\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.L801A7104:\n\t.word 0x0C011F3D\n\t.word 0x001390C0\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x26730001\n\t.word 0x001017C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x0C011F3D\n\t.word 0x02028023\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A51F44\n\t.word 0x240600E0\n\t.word 0x02A03821\n\t.word 0x0C064497\n\t.word 0x30510FFF\n\t.word 0x02C02021\n\t.word 0x02203021\n\t.word 0x00408821\n\t.word 0x02343821\n\t.word 0x00108400\n\t.word 0x001083C3\n\t.word 0x02178021\n\t.word 0x86050000\n\t.word 0x0C02CE58\n\t.word 0x26940008\n\t.word 0x0C011F3D\n\t.word 0x02328821\n\t.word 0x304200FF\n\t.word 0x24420100\n\t.word 0xA622008E\n\t.word 0x2A620004\n\t.word 0x1440FFD7\n\t.word 0x00000000\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_801A71DC\nfunc_801A71DC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB50024\n\t.word 0x26950030\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0x3C02801C\n\t.word 0xAFB60028\n\t.word 0x245636B8\n\t.word 0xAFB3001C\n\t.word 0x2413006C\n\t.word 0xAFBF002C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.L801A7218:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00408021\n\t.word 0x24500003\n\t.L801A722C:\n\t.word 0x00108083\n\t.word 0x00108080\n\t.word 0x0C011F3D\n\t.word 0x00508023\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A52190\n\t.word 0x240600E0\n\t.word 0x02803821\n\t.word 0x0C064497\n\t.word 0x30510FFF\n\t.word 0x02A02021\n\t.word 0x02203021\n\t.word 0x00408821\n\t.word 0x02333821\n\t.word 0x26730008\n\t.word 0x00108400\n\t.word 0x001083C3\n\t.word 0x02168021\n\t.word 0x86050000\n\t.word 0x001280C0\n\t.word 0x0C02CE58\n\t.word 0x26520001\n\t.word 0x0C011F3D\n\t.word 0x02308821\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA622008C\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA622008E\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0xA6220090\n\t.word 0x2A420002\n\t.word 0x1440FFD4\n\t.word 0x00000000\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801A72F8\nfunc_801A72F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24020018\n\t.word 0xAFBF0014\n\t.word 0xA202005A\n\t.word 0xA2020059\n\t.word 0xA2020058\n\t.word 0x2402FE20\n\t.word 0xA602004E\n\t.word 0x24020CC0\n\t.word 0xA6020050\n\t.word 0x26020114\n\t.word 0xAE020060\n\t.word 0x24021000\n\t.word 0x00002821\n\t.word 0xA600004C\n\t.word 0xAE02011C\n\t.word 0xAE020118\n\t.word 0x0C068612\n\t.word 0xAE020114\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A7370\nfunc_801A7370:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06861F\n\t.word 0x00808021\n\t.word 0x0C0640D4\n\t.word 0x24040004\n\t.word 0x10400007\n\t.word 0x24020020\n\t.word 0x92030029\n\t.word 0xA202005A\n\t.word 0xA2020059\n\t.word 0xA2020058\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.L801A73AC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A73C0\nfunc_801A73C0:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84420046\n\t.word 0x00000000\n\t.word 0x28420012\n\t.word 0x14400011\n\t.word 0x00808021\n\t.word 0x3C04801B\n\t.word 0x248493C4\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.word 0x02002021\n\t.word 0x0C068612\n\t.word 0x24050001\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A7428:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void func_801A70C4(void);
extern void func_801A71DC(u8 *arg0);

void func_801A743C(u8 *arg0) {
    u8 v;
    u8 v2;

    if ((u32) (*(u16 *) (arg0 + 0x136) - 0xA) < 0x2E) {
        func_801A70C4();
    }
    if (*(s16 *) (arg0 + 0x136) >= 0x1E) {
        func_801A71DC(arg0);
    }
    func_801A187C(arg0);
    v = arg0[0x58] + 4;
    arg0[0x58] = v;
    if ((u32) (v & 0xFF) >= 0x80U) {
        arg0[0x58] = 0x80;
        arg0[0x29]++;
    }
    v2 = arg0[0x58];
    arg0[0x5A] = v2;
    arg0[0x59] = v2;
}

__asm__(".globl func_801A74E4\nfunc_801A74E4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020136\n\t.word 0x00000000\n\t.word 0x2442FFF6\n\t.word 0x2C42002E\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C069C31\n\t.word 0x00000000\n\t.L801A7514:\n\t.word 0x86020136\n\t.word 0x00000000\n\t.word 0x2842001E\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C069C77\n\t.word 0x02002021\n\t.L801A7530:\n\t.word 0x0C068646\n\t.word 0x02002021\n\t.word 0x24030001\n\t.word 0x14430007\n\t.word 0x02002021\n\t.word 0x0C068612\n\t.word 0x24050002\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A755C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A7570\nfunc_801A7570:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C069C77\n\t.word 0x00808021\n\t.word 0x0C06861F\n\t.word 0x02002021\n\t.word 0x0C0640D4\n\t.word 0x24040005\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A75AC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A75C0\nfunc_801A75C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06861F\n\t.word 0x00808021\n\t.word 0x0C0640D4\n\t.word 0x24040006\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A75FC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A7610(void) {
}

__asm__(".globl func_801A7618\nfunc_801A7618:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x24469034\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAFA30028\n\t.word 0xAFA4002C\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02202021\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400007\n\t.word 0x02202021\n\t.word 0x3C108010\n\t.word 0x3C05801C\n\t.word 0x8E06A5F0\n\t.word 0x0C06865E\n\t.word 0x24A568F0\n\t.word 0xAE02A5F0\n\t.L801A76C0:\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02202021\n\t.word 0x08069DBF\n\t.word 0x24020002\n\t.L801A76F8:\n\t.word 0x00001021\n\t.L801A76FC:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

extern s32 func_8019EF38(void);

void func_801A7714(u8 *arg0) {
    if (func_8019EF38() == 1) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A7758\nfunc_801A7758:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x14400013\n\t.word 0x3C04801D\n\t.word 0x24843B90\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A56D00\n\t.word 0x3C03801B\n\t.word 0x240600E0\n\t.word 0x8C639128\n\t.word 0x02003821\n\t.word 0x0C064497\n\t.word 0xA4620052\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A77C4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801A77D8(s32 a) {
    if (func_80190288(0x1)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

typedef struct {
    u8 pad[0x29];
    u8 field_29;
} Unk_b1_27;
extern u8 D_801A912C;
void func_801A781C(Unk_b1_27 *arg) {
    if (func_80190350(1)) {
        func_800C4764(&D_801A912C, 1, 0x80);
        arg->field_29++;
    }
}
; /* 0x54 */

__asm__(".globl func_801A7870\nfunc_801A7870:\n\t.word 0x3C02801C\n\t.word 0x8C4238AC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00808021\n\t.word 0x0C067B66\n\t.word 0x00002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08069E36\n\t.word 0xA2020029\n\t.L801A78B0:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x84420046\n\t.word 0x00000000\n\t.word 0x2842001D\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C067B66\n\t.word 0x24040001\n\t.L801A78D8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern void * D_801A9128;
void func_801A78EC(u8 *arg0) {
    if (*(s16 *)(((u8 *)D_801A9128) + 0x46) >= 30) {
        arg0[0x29]++;
    }
}

void func_801A7924(s32 a) {
    if (func_80190288(0x2)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A7968(u8 *arg0) {
    if (func_80190350(2) != 0) {
        arg0[0x29]++;
    }
}

void func_801A79AC(u8 *arg0) {
    if (func_8019EF38() == 1) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A79F0\nfunc_801A79F0:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84420046\n\t.word 0x00000000\n\t.word 0x2842001A\n\t.word 0x14400012\n\t.word 0x00808021\n\t.word 0x24020006\n\t.word 0x3C04801C\n\t.word 0x3C05801A\n\t.word 0x24843D00\n\t.word 0x24A50B8C\n\t.word 0x24060040\n\t.word 0x02003821\n\t.word 0x0C064497\n\t.word 0xA6020044\n\t.word 0x3C03801C\n\t.word 0x246336C0\n\t.word 0xAC430034\n\t.word 0xA4400038\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A7A5C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A7A70\nfunc_801A7A70:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020044\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020044\n\t.word 0x00021400\n\t.word 0x1C400010\n\t.word 0x3C02801C\n\t.word 0x8C4238AC\n\t.word 0x00000000\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x0C067B66\n\t.word 0x00002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08069EB6\n\t.word 0xA2020029\n\t.L801A7AD0:\n\t.word 0x0C067B66\n\t.word 0x24040001\n\t.L801A7AD8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

typedef struct {
    u8 pad[0x29];
    u8 field_29;
} Unk_b1_26;
extern int func_80190288(int);
extern u8 D_801A92E8;
void func_801A7AEC(Unk_b1_26 *arg) {
    if (func_80190288(3)) {
        func_800C4764(&D_801A92E8, 1, 0x80);
        arg->field_29++;
    }
}
; /* 0x54 */

void func_801A7B40(u8 *a0) {
    extern void func_801904C0(void);
    if (func_80190350(3)) { func_801904C0(); a0[0x29]++; }
}


void func_801A7B8C(u8 *arg0) {
    if (*(s16 *)(((u8 *)D_801A9128) + 0x46) >= 46) {
        arg0[0x29]++;
    }
}

void func_801A7BC4(s32 a) {
    if (func_80190288(0x4)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A7C08(u8 *a0) {
    extern void func_80190528(void);
    if (func_80190350(5)) { func_80190528(); a0[0x29]++; }
}


typedef struct {
    u8 pad[0x29];
    u8 field_29;
} Unk_b1_28;
extern u8 D_801A95A0;
void func_801A7C54(Unk_b1_28 *arg) {
    if (func_80190350(6)) {
        func_800C4764(&D_801A95A0, 1, 0x80);
        arg->field_29++;
    }
}
; /* 0x54 */

void func_801A7CA8(u8 *arg0) {
    if (func_8019EF38() == 1) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A7CEC\nfunc_801A7CEC:\n\t.word 0x3C02801C\n\t.word 0x8C4238AC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00808021\n\t.word 0x0C067B4B\n\t.word 0x00002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08069F55\n\t.word 0xA2020029\n\t.L801A7D2C:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x00000000\n\t.word 0x84420046\n\t.word 0x00000000\n\t.word 0x2842001D\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C067B4B\n\t.word 0x24040001\n\t.L801A7D54:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A7D68(u8 *arg0) {
    if (*(s16 *)(((u8 *)D_801A9128) + 0x46) >= 31) {
        arg0[0x29]++;
    }
}

extern s32 func_80190288(s32);
void func_801A7DA0(u8 *a) {
    if (func_80190288(7)) {
        a[0x29] += 0x1;
    }
}


void func_801A7DE4(s32 a) {
    if (func_80190350(0x7)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A7E28(u8 *arg0) {
    if (*(s16 *)((u8 *)D_801A9128 + 0x46) >= 2) {
        *(s16 *)((u8 *)D_801A9128 + 0x48) = 1;
        *(u16 *)(arg0 + 0x44) = 8;
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A7E68(u8 *arg0) {
    s16 v = --*(s16 *)(arg0 + 0x44);

    *(s16 *)(arg0 + 0x44) = v;
    if ((v << 10) <= 0) {
        (*(u8 *)(arg0 + 0x29))++;
    }
}

s32 func_80190288(s32);                               /* extern */
void stopVibration(s16);                               /* extern */
extern u8 *D_801A9128__b3alias __asm__("D_801A9128");

void func_801A7E9C(u8 *arg0) {
    if (func_80190288(8) != 0) {
        stopVibration(*(s16 *)(D_801A9128__b3alias + 0x52));
        (*(u8 *)(arg0 + 0x29))++;
    }
}


void func_801A7EF4(s32 a) {
    if (func_80190350(0x8)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

__asm__(".globl func_801A7F38\nfunc_801A7F38:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640A2\n\t.word 0x24040009\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A7F70:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

void func_801A7F84(void) {
}

__asm__(".globl func_801A7F8C\nfunc_801A7F8C:\n\t.word 0x27BDFF78\n\t.word 0xAFB00080\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x24469054\n\t.word 0x24C80070\n\t.word 0xAFBF0084\n\t.L801A7FAC:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x0C0640B3\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806A00F\n\t.word 0x24020002\n\t.L801A8038:\n\t.word 0x00001021\n\t.L801A803C:\n\t.word 0x8FBF0084\n\t.word 0x8FB00080\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

void func_801A8050(void) {
}

__asm__(".globl func_801A8058\nfunc_801A8058:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x94420040\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C620008\n\t.word 0x10400165\n\t.word 0x00809821\n\t.word 0x3C02801B\n\t.word 0x244290C8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A5DC14\n\t.word 0x3C06801D\n\t.word 0x24C64F64\n\t.word 0x24070094\n\t.word 0xAFA00010\n\t.word 0x0C0675FA\n\t.word 0xAFA00014\n\t.word 0x3C10801D\n\t.word 0x2610F130\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A52EF8\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A534C4\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0806A189\n\t.word 0x24A56EA4\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A5DDC8\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x24020001\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660128\n\t.word 0x0C0675FA\n\t.word 0x24070048\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A53A14\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.word 0x9263002A\n\t.word 0x8E64000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400125\n\t.word 0x00008021\n\t.word 0x02008821\n\t.L801A81A4:\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A54658\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.word 0x9264002A\n\t.word 0x8E65000C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x8CA40004\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00000000\n\t.word 0x02231821\n\t.word 0x90630000\n\t.word 0x26100001\n\t.word 0xA043002D\n\t.word 0x9264002A\n\t.word 0x8E63000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE1\n\t.word 0x26310018\n\t.word 0x0806A18C\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x24840A00\n\t.word 0x3C05801A\n\t.word 0x24A57618\n\t.word 0x24060140\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.word 0x3C10801C\n\t.word 0x8E0338AC\n\t.word 0x00402021\n\t.word 0x8C650114\n\t.word 0x0C0685E2\n\t.word 0x00003021\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A5E04C\n\t.word 0x8E0338AC\n\t.word 0x24020002\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C66012C\n\t.word 0x0C0675FA\n\t.word 0x24070228\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A5E250\n\t.word 0x8E0338AC\n\t.word 0x24020003\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660130\n\t.word 0x0C0675FA\n\t.word 0x240704A0\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A5EAE8\n\t.word 0x8E0338AC\n\t.word 0x24020005\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660138\n\t.word 0x0C0675FA\n\t.word 0x240700EC\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x0806A189\n\t.word 0x24A54968\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A5E414\n\t.word 0x240704A0\n\t.word 0x00009021\n\t.word 0x3C15801D\n\t.word 0x3C10801C\n\t.word 0x8E0238AC\n\t.word 0x24110004\n\t.word 0xAFB10010\n\t.word 0xAFA00014\n\t.word 0x8C460134\n\t.word 0x0C0675FA\n\t.word 0x3C14801A\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x8E0238AC\n\t.word 0x24A5E654\n\t.word 0xAFB10010\n\t.word 0xAFA00014\n\t.word 0x8C460134\n\t.word 0x0C0675FA\n\t.word 0x240704A0\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x8E0238AC\n\t.word 0x24A5E8B8\n\t.word 0xAFB10010\n\t.word 0xAFA00014\n\t.word 0x8C460134\n\t.word 0x0C0675FA\n\t.word 0x240704A0\n\t.word 0x3C04801D\n\t.word 0x248408B0\n\t.word 0x3C05801A\n\t.word 0x24A54F30\n\t.word 0x24060064\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.word 0x26A4F130\n\t.L801A838C:\n\t.word 0x268567B0\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.word 0xA45200DE\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFF8\n\t.word 0x26A4F130\n\t.word 0x0806A18C\n\t.word 0x00000000\n\t.word 0x9264002A\n\t.word 0x8E63000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008021\n\t.word 0x02008821\n\t.L801A83E8:\n\t.word 0x3C04801D\n\t.word 0x248408B0\n\t.word 0x3C05801A\n\t.word 0x24A55410\n\t.word 0x24060064\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.word 0x9264002A\n\t.word 0x8E65000C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x8CA40004\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00000000\n\t.word 0x02231821\n\t.word 0x90630000\n\t.word 0x26100001\n\t.word 0xA043002D\n\t.word 0x9264002A\n\t.word 0x8E63000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE1\n\t.word 0x26310018\n\t.word 0x9264002A\n\t.L801A846C:\n\t.word 0x8E63000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400068\n\t.word 0x00008021\n\t.word 0x02008821\n\t.L801A8498:\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A5276C\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.word 0x9264002A\n\t.word 0x8E65000C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x8CA40004\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00000000\n\t.word 0x02231821\n\t.word 0x90630000\n\t.word 0x26100001\n\t.word 0xA043002D\n\t.word 0x9264002A\n\t.word 0x8E63000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE1\n\t.word 0x26310018\n\t.word 0x0806A18C\n\t.word 0x00000000\n\t.word 0x9264002A\n\t.word 0x8E63000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400026\n\t.word 0x00008021\n\t.word 0x02008821\n\t.L801A8550:\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A5EC8C\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x24020006\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C66013C\n\t.word 0x0C0675FA\n\t.word 0x24070140\n\t.word 0x9264002A\n\t.word 0x8E65000C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x8CA40004\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00000000\n\t.word 0x02231821\n\t.word 0x90630000\n\t.word 0x26100001\n\t.word 0xA043002D\n\t.word 0x9264002A\n\t.word 0x8E63000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFDD\n\t.word 0x26310018\n\t.L801A85E0:\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A510FC\n\t.word 0x3C02801C\n\t.word 0x8C4338AC\n\t.word 0x2402002D\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C66010C\n\t.word 0x0C066FED\n\t.word 0x00003821\n\t.word 0x0806A18C\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x2484F130\n\t.word 0x3C05801A\n\t.word 0x24A57024\n\t.L801A8624:\n\t.word 0x240600E0\n\t.word 0x0C064497\n\t.word 0x02603821\n\t.L801A8630:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x600 */

__asm__(".globl func_801A8658\nfunc_801A8658:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06879F\n\t.word 0x00808021\n\t.word 0x0C067BE3\n\t.word 0x00000000\n\t.word 0x3C04801C\n\t.word 0x24843920\n\t.word 0x3C05801A\n\t.word 0x24A5F3E0\n\t.word 0x24060030\n\t.word 0x0C064497\n\t.word 0x02003821\n\t.word 0x3C04801C\n\t.word 0x24843A70\n\t.word 0x3C05801A\n\t.word 0x24A57F8C\n\t.word 0x24060048\n\t.word 0x0C064497\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A86D0\nfunc_801A86D0:\n\t.word 0x3C02801B\n\t.word 0x8C429128\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84430048\n\t.word 0x24020001\n\t.word 0x14620026\n\t.word 0x00809021\n\t.word 0x9244002A\n\t.word 0x8E45000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA30004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400017\n\t.word 0x00008021\n\t.word 0x02008821\n\t.L801A872C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA30004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x26100001\n\t.word 0x0C02FF87\n\t.word 0x00912021\n\t.word 0x9244002A\n\t.word 0x8E45000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA30004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFEC\n\t.word 0x26310018\n\t.L801A8780:\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.L801A8790:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

void func_801A87AC(u8 *arg0) {
    if ((arg0[0x28] == 0) || (*(s16 *)((u8 *)D_801A9128 + 0x4C) == 1)) {
        arg0[0x29] += 1;
    }
}

void func_801A87EC(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801A8814(void) {
}

__asm__(".globl func_801A881C\nfunc_801A881C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x244690E8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x0C0644FA\n\t.word 0x02002021\n\t.word 0x0C0645DE\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x27A30010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806A232\n\t.word 0x24020002\n\t.L801A88C4:\n\t.word 0x00001021\n\t.L801A88C8:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_801A88DC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A88F0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A8904\nfunc_801A8904:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x3C04801C\n\t.word 0x8C823730\n\t.word 0x3C03801C\n\t.word 0xAC624038\n\t.word 0x244210E0\n\t.word 0x3C03801C\n\t.word 0xAC62403C\n\t.word 0x3403C240\n\t.word 0xAC823730\n\t.word 0x00431021\n\t.word 0x0C067009\n\t.word 0xAC823730\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A8960:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801A8974(u8 *arg0) {
    extern u8 D_801C5D30;
    extern void func_801A881C(void);
    extern void func_8019125C(u8 *, void *, int, u8 *);
    arg0[0x63] = 1;
    func_8019125C(&D_801C5D30, func_801A881C, 0x58, arg0);
    arg0[0x29]++;
}

__asm__(".globl func_801A89CC\nfunc_801A89CC:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806A289\n\t.word 0xA0830029\n\t.L801A8A14:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A8A24:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A8A2C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A8A40(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A8A68(s32 a) {
    extern u8 D_801A9EE0[];
    func_800B2FF8(D_801A9EE0, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x38];
    u8 unk62;
} UnkStruct62;

void func_801A8AAC(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801A8AD4(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A8AF0(void) {
}

__asm__(".globl func_801A8AF8\nfunc_801A8AF8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x244690FC\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A8B18:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801C\n\t.word 0xAC44372C\n\t.word 0x9602005C\n\t.word 0x3C03801C\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC643728\n\t.word 0x3C02801C\n\t.word 0x8C435AD8\n\t.word 0x3C02801C\n\t.word 0xAC435AD0\n\t.word 0x3C02801C\n\t.word 0x8C435AE0\n\t.word 0x0806A301\n\t.word 0x3C02801C\n\t.L801A8BE8:\n\t.word 0x3C02801C\n\t.word 0x8C435ADC\n\t.word 0x3C02801C\n\t.word 0xAC435AD0\n\t.word 0x3C02801C\n\t.word 0x8C435AE4\n\t.word 0x3C02801C\n\t.L801A8C04:\n\t.word 0xAC435AD4\n\t.word 0x0C06456B\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801C\n\t.word 0x24845D30\n\t.word 0x3C02801C\n\t.word 0xA4404048\n\t.word 0x3C02801C\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440404A\n\t.word 0x3C04801C\n\t.word 0x9603005E\n\t.word 0x24843A70\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801C\n\t.word 0x9603005E\n\t.word 0x24843920\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24840A00\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801C\n\t.word 0x9603005E\n\t.word 0x24845AC0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x248433B0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484F130\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x248408B0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801C\n\t.word 0x9603005E\n\t.word 0x24843D00\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806A359\n\t.word 0x24020002\n\t.L801A8D60:\n\t.word 0x00001021\n\t.L801A8D64:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x280 */
