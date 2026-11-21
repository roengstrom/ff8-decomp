/**
 * @file effect_090.c
 * @brief Tonberry Summon (Chef's Knife)
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8;
extern Unaligned8 D_801A6008;
extern u16 D_801A6010;
extern s32 func_80197E48(u8 *);


__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFB10014\n\t.word 0x24516108\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A56038\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801A\n\t.word 0xAC405CB0\n\t.word 0x3C02801A\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC405CB4\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5D70C\n\t.word 0x24060064\n\t.word 0x0C0644A4\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L80190114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400009\n\t.word 0x3C04801D\n\t.word 0x0C02EC21\n\t.word 0x2484EDC0\n\t.word 0x3C04801E\n\t.word 0x0C02EC21\n\t.word 0x2484F1E0\n\t.word 0x3C04801E\n\t.word 0x0C02EC21\n\t.word 0x24847600\n\t.L80190148:\n\t.word 0x3C04801A\n\t.word 0x24846278\n\t.word 0x3C05801A\n\t.word 0x24A56118\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801A\n\t.word 0x3C02801D\n\t.word 0x2442EDC0\n\t.word 0x3C03801A\n\t.word 0xAD025CC0\n\t.word 0xAC626020\n\t.word 0x24426000\n\t.word 0x3C03801A\n\t.word 0xAC626028\n\t.word 0x3C03801A\n\t.word 0xAD025CC0\n\t.word 0xAC626024\n\t.word 0x24426000\n\t.word 0x3C03801A\n\t.word 0xAD025CC0\n\t.word 0x0C02CA80\n\t.word 0xAC62602C\n\t.word 0x3C04801A\n\t.word 0x24845FF8\n\t.word 0x3C05801A\n\t.word 0x24A55F18\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801B\n\t.word 0x2484BA98\n\t.word 0x3C05801B\n\t.word 0x24A5B058\n\t.word 0x24060520\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x3C04801B\n\t.word 0x2484AEE8\n\t.word 0x3C05801A\n\t.word 0x24A57E78\n\t.word 0x2406007C\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x3C04801B\n\t.word 0x2484B048\n\t.word 0x3C05801B\n\t.word 0x24A5AEF8\n\t.word 0x24060148\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801A\n\t.word 0x24845EA8\n\t.word 0x3C05801A\n\t.word 0x24A55E48\n\t.word 0x24060030\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

s32 func_8019024C(s32 a) {
    extern void *D_8019DADC;
    s32 r = 0;
    if (*(s16 *)(D_8019DADC + 0x44) == *(s16 *)(D_8019DADC + 0x40)) {
        if (*(s16 *)(D_8019DADC + 0x44) == (s16)a - 1) {
            *(s16 *)(D_8019DADC + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_80190290\nfunc_80190290:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E05DADC\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C06747A\n\t.word 0xA4A00046\n\t.L801902D4:\n\t.word 0x8E04DADC\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C067478\n\t.word 0x02202021\n\t.L801902FC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern void *D_8019DADC;

s32 func_80190314(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_8019DADC) + (0x40))) < arg0) ^ 1;
}

extern void *D_8019DADC;

s32 func_80190334(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_8019DADC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_80190354(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_80190388(void) {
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
void func_80190388(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}

void func_801903C8(void) {
    extern void *D_8019DADC;


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_8019DADC);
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


void func_80190428(void) {
    u16 *p = (u16 *)D_800EF2D0;
    s32 i = 0;
    u8 *q = D_8019DADC;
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

__asm__(".globl func_80190484\nfunc_80190484:\n\t.word 0x24050003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801A\n\t.word 0x8C63DADC\n\t.word 0x244401D4\n\t.word 0x2463000C\n\t.L801904A0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.L801904D0:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF0\n\t.word 0x24630004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801904EC\nfunc_801904EC:\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801A\n\t.word 0x8C63DADC\n\t.word 0x244401D4\n\t.word 0x2465000C\n\t.L80190508:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4830000\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L80190534:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF1\n\t.word 0x24A50004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_80190550(void) {
    extern void *D_8019DADC;


    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = ((u8 *)D_800EF2D0);
    q = ((u8 *)D_8019DADC);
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


void func_801905B0(void) {
    s32 i = 0;
    u16 *p = (u16 *)D_800EF2D0;
    u8 *q = D_8019DADC;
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

__asm__(".globl func_8019060C\nfunc_8019060C:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801A\n\t.word 0x8C46DADC\n\t.L80190628:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L80190660:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_8019067C\nfunc_8019067C:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801A\n\t.word 0x8C47DADC\n\t.L80190698:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801906CC:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801906E8\nfunc_801906E8:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801A\n\t.word 0x8C46DADC\n\t.L80190704:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L8019073C:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_80190758\nfunc_80190758:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801A\n\t.word 0x8C47DADC\n\t.L80190774:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801907A8:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20003\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801907C4\nfunc_801907C4:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801B\n\t.word 0xA202BAA8\n\t.word 0x0C0083E1\n\t.word 0x2610BAA8\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801B\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC62BABC\n\t.word 0x3C03801B\n\t.word 0x24020014\n\t.word 0xAC62BAC0\n\t.word 0x3C03801B\n\t.word 0x24020003\n\t.word 0xAC62BAC4\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

#include "ui/font.h"

extern u8 D_801ABAA8[];
extern s32 D_801ABABC;
extern s32 D_801ABAC0;
extern s32 D_801ABAC4;
extern s32 D_801A6018;

void func_80190914(u32 arg0) {
    u8 sp18[0x10];
    void *ot = D_800FA5E8->frontOT;
    s32 var_a1;

    var_a1 = 7;
    do {
        sp18[var_a1] = D_801ABAA8[arg0 & 0xF];
        arg0 >>= 4;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    sp18[8] = 0;
    D_801A6018 = (s32)func_8002C56C(ot, (void *)D_801A6018, D_801ABABC, D_801ABAC0, sp18, D_801ABAC4);
    D_801ABABC += 0x48;
}

void func_801909C0(void) {
    D_801ABABC = 0xA;
    D_801ABAC0 += 0xA;
}

void func_801909E0(void) {
}

void func_801909E8(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801A6018;
    s32 tpageShift = (arg2 & 0x3FF) >> 6;

    setlen(p, 9);
    setcode(p, 0x2F);
    p->tpage = ((arg6 & 3) << 5) | ((((arg3 & 0x100) << 16) >> 20) | 0x80) |
               tpageShift | ((arg3 & 0x200) << 2);
    p->clut = (arg5 << 6) | ((arg4 >> 4) & 0x3F);
    p->x2 = arg0;
    p->x0 = arg0;
    p->u3 = 0xFF;
    p->u1 = 0xFF;
    p->v3 = 0xFF;
    p->v2 = 0xFF;
    p->u2 = 0;
    p->u0 = 0;
    p->v1 = 0;
    p->v0 = 0;
    p->x3 = arg0 + 0x7F;
    p->x1 = arg0 + 0x7F;
    p->y1 = arg1;
    p->y0 = arg1;
    p->y3 = arg1 + 0x7F;
    p->y2 = arg1 + 0x7F;
    AddPrim(D_800FA5E8, p);
    p++;
    D_801A6018 = (s32)p;
}

void func_80190AE4(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (POLY_FT4 *)D_801A6018;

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
    D_801A6018 = (s32)poly;
}

void func_80190BE0(u16 *arg0) {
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

void func_80190C18(MATRIX *m, s32 angle) {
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

void func_80190DA8(MATRIX *m, s32 angle) {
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

void func_80190F34(MATRIX *m, s32 angle) {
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

s32 func_801910C0(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_801910F0(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_80190BE0((u16 *)&m);
    func_80190DA8(&m, angles.vy);
    func_80190C18(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

__asm__(".globl func_801911F8\nfunc_801911F8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00038\n\t.word 0x00808021\n\t.word 0xAFB1003C\n\t.word 0x27B10018\n\t.word 0x02202021\n\t.word 0xAFB20040\n\t.word 0x00C09021\n\t.word 0xAFBF0044\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C0642F8\n\t.word 0xA7A50014\n\t.word 0x02202021\n\t.word 0x00108400\n\t.word 0x0C06436A\n\t.word 0x00102C03\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x02403021\n\t.word 0x8FBF0044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_80191268(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_80191290\nfunc_80191290:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x08064501\n\t.word 0x00001021\n\t.L801912C0:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801912CC:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801912D8:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801912EC:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x08064500\n\t.word 0xACE70010\n\t.L80191304:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080644C8\n\t.word 0xACE70014\n\t.L8019131C:\n\t.word 0xACE20014\n\t.L80191320:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L80191400:\n\t.word 0x00E01021\n\t.L80191404:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_8019141C(EffectEntity *entity) {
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

void func_80191550(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_80191580(u8 *arg0, u8 *arg1) {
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
    memcpy(arg1, p + 0x30, 8);
}

void func_801915B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801915E0(EffectEntity *entity) {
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

void func_8019171C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_8019174C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_8019177C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801917AC\nfunc_801917AC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L80191858:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x0806463C\n\t.word 0xA6220018\n\t.L801918D0:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801918F0:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x0806464D\n\t.word 0xA622001A\n\t.L80191914:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L80191934:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x0806465E\n\t.word 0xA622001C\n\t.L80191958:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L80191978:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L8019198C:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801919F8(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_80191A48(u8 *arg0) {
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


s16 func_80191AEC(u8 *arg0) {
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


s32 func_80191B1C(u8 *a0) {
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


s16 func_80191B74(u8 *arg0) {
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


s16 func_80191B98(EffectEntity *entity) {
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


s16 func_80191BE0(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_80191C28(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_80191CE0(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_80191D34(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_80191DA0(s32 *arg0, s32 arg1) {
    s32 i = 0;
    while (1) {
        s32 n = arg1;
        if (n < 0) n += 3;
        n >>= 2;
        if (i >= n) break;
        i++;
        *arg0 = 0;
        arg0++;
    }
}

void func_80191DD8(u16 *arg0) {
void func_80192008(SVECTOR *out) {
    s16 n = 0, maxZ = 0, minZ = 0, maxX = 0, minX = 0;
    s32 i;
    SVECTOR sp;
    u16 count = 0;
    u16 maxZ = 0, minZ = 0, maxX = 0, minX = 0;

    for (i = 3; i < 7; i++) {
        u8 *p = (u8 *)D_800EF2D0 + i * 0x9C;
        if (!(*(u16 *)p & 2)) continue;
        if ((count << 0x10) == 0) {
            maxX = *(u16 *)(p + 0x1C);
            maxZ = *(u16 *)(p + 0x20);
            minX = maxX;
            minZ = maxZ;
        } else {
            if (*(s16 *)(p + 0x1C) < (s16)minX) {
                minX = *(u16 *)(p + 0x1C);
            } else if ((s16)maxX < *(s16 *)(p + 0x1C)) {
                maxX = *(u16 *)(p + 0x1C);
            }
            if (*(s16 *)(p + 0x20) < (s16)minZ) {
                minZ = *(u16 *)(p + 0x20);
            } else if ((s16)maxZ < *(s16 *)(p + 0x20)) {
                maxZ = *(u16 *)(p + 0x20);
            }
        }
        count++;
    }
    arg0[0] = (s16)(((s16)minX + (s16)maxX) / 2);
    arg0[1] = 0;
    arg0[2] = (s16)(((s16)minZ + (s16)maxZ) / 2);
}

typedef struct { volatile u16 unk0; u8 pad02[0x1C - 0x02]; volatile s16 unk1C; s16 unk1E; volatile s16 unk20; u8 pad22[0x9C - 0x22]; } func_80191F08_slot;
void func_80191F08(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_80191F08_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_80191F08_slot *)(base + 0x1D4);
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

#define UVB_EMIT_TRI func_80192134
#define UVB_EMIT_QUAD func_8019241C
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

__asm__(".globl func_8019275C\nfunc_8019275C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E43002C\n\t.word 0x00E0A021\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E480004\n\t.word 0x00404821\n\t.word 0x1940016D\n\t.word 0xAE49002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x2477000C\n\t.word 0x2691FFF4\n\t.L801927D0:\n\t.word 0x96E4FFFC\n\t.word 0x96E3FFFE\n\t.word 0x96E20000\n\t.word 0x00042080\n\t.word 0x01042021\n\t.word 0x00031880\n\t.word 0x01031821\n\t.word 0x00021080\n\t.word 0x01021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA222000F\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L80192848:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L8019286C:\n\t.word 0x8EE20004\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE20008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x96E20002\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x2642003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400127\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26420030\n\t.word 0xE8580000\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26840008\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400118\n\t.word 0x00000000\n\t.L801928F0:\n\t.word 0x26830010\n\t.word 0x26820018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80192928:\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80192940:\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80192958:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80192970:\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80192988:\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801929A4:\n\t.word 0x24020007\n\t.word 0x106200E8\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x106200E5\n\t.word 0x26420038\n\t.word 0xE8470000\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x26820004\n\t.word 0xC8460000\n\t.word 0x8E4B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801929F4:\n\t.word 0x8E430038\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE430038\n\t.word 0xAE400038\n\t.L80192A10:\n\t.word 0x8E420038\n\t.word 0x8FAA0058\n\t.word 0x9643001A\n\t.word 0x96440018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009D\n\t.word 0x0162A821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x92230018\n\t.word 0x96420018\n\t.word 0x92240028\n\t.word 0x00622821\n\t.word 0x92230020\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220020\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064AAC\n\t.word 0xA2220028\n\t.L80192AA4:\n\t.word 0xA2250018\n\t.word 0xA2230020\n\t.word 0xA2240028\n\t.L80192AB0:\n\t.word 0x9642001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x02809821\n\t.word 0x92230019\n\t.word 0x92240029\n\t.word 0x00622821\n\t.word 0x92230021\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220021\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064ACB\n\t.word 0xA2220029\n\t.L80192B20:\n\t.word 0xA2250019\n\t.word 0xA2230021\n\t.word 0xA2240029\n\t.L80192B2C:\n\t.word 0x26940020\n\t.word 0x02802821\n\t.word 0x2631002C\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2642001C\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x9244001E\n\t.word 0x9242001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86430022\n\t.word 0x86420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064AE9\n\t.word 0xACA40004\n\t.L80192BA0:\n\t.word 0xACA00004\n\t.L80192BA4:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02802821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E620000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE620000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26420024\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x92440026\n\t.word 0x92420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8643002A\n\t.word 0x86420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064B1D\n\t.word 0xACA40004\n\t.L80192C70:\n\t.word 0xACA00004\n\t.L80192C74:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08064B53\n\t.word 0xAEA20000\n\t.L80192CA8:\n\t.word 0x02809821\n\t.word 0x26940020\n\t.word 0x2631002C\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2694000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E630000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L80192D4C:\n\t.word 0x26F70014\n\t.word 0x25290014\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE9A\n\t.word 0xAFAA001C\n\t.L80192D6C:\n\t.word 0xAE49002C\n\t.word 0x02801021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64C */

__asm__(".globl func_80192DA8\nfunc_80192DA8:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E63002C\n\t.word 0x00E0A021\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E680004\n\t.word 0x00404821\n\t.word 0x19400195\n\t.word 0xAE69002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x2477000E\n\t.word 0x2691FFF4\n\t.L80192E1C:\n\t.word 0x96E4FFFA\n\t.word 0x96E3FFFC\n\t.word 0x96E2FFFE\n\t.word 0x00042080\n\t.word 0x01042021\n\t.word 0x00031880\n\t.word 0x01031821\n\t.word 0x00021080\n\t.word 0x01021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA222000F\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L80192E94:\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L80192EB8:\n\t.word 0x8EE20002\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE20006\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8EE2000A\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x00021402\n\t.word 0xAE220030\n\t.word 0x2662003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440014D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26620030\n\t.word 0xE8580000\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26840008\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040013E\n\t.word 0x00000000\n\t.L80192F44:\n\t.word 0x26830010\n\t.word 0x26820018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80192F94:\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80192FAC:\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80192FC4:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80192FDC:\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80192FF4:\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x26820020\n\t.word 0x34A50040\n\t.L8019300C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L80193034:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L80193050:\n\t.word 0x2402000F\n\t.word 0x106200F8\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x106200F5\n\t.word 0x26620038\n\t.word 0xE8470000\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x26820004\n\t.word 0xC8460000\n\t.word 0x8E6B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801930A0:\n\t.word 0x8E630038\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE630038\n\t.word 0xAE600038\n\t.L801930BC:\n\t.word 0x8E620038\n\t.word 0x8FAA0058\n\t.word 0x9663001A\n\t.word 0x96640018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AD\n\t.word 0x0162A821\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x92240018\n\t.word 0x96620018\n\t.word 0x92230020\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230028\n\t.word 0x92240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220020\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220028\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064C5F\n\t.word 0xA2220030\n\t.L8019316C:\n\t.word 0xA2250018\n\t.word 0xA2260020\n\t.word 0xA2230028\n\t.word 0xA2240030\n\t.L8019317C:\n\t.word 0x9662001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x02809021\n\t.word 0x92240019\n\t.word 0x92230021\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230029\n\t.word 0x92240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220021\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220029\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064C86\n\t.word 0xA2220031\n\t.L80193208:\n\t.word 0xA2250019\n\t.word 0xA2260021\n\t.word 0xA2230029\n\t.word 0xA2240031\n\t.L80193218:\n\t.word 0x26940028\n\t.word 0x02802821\n\t.word 0x26310034\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2662001C\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x9264001E\n\t.word 0x9262001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86630022\n\t.word 0x86620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064CA4\n\t.word 0xACA40004\n\t.L8019328C:\n\t.word 0xACA00004\n\t.L80193290:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02802821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E420000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE420000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26620024\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x92640026\n\t.word 0x92620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8663002A\n\t.word 0x86620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064CD8\n\t.word 0xACA40004\n\t.L8019335C:\n\t.word 0xACA00004\n\t.L80193360:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08064D0E\n\t.word 0xAEA20000\n\t.L80193394:\n\t.word 0x02809021\n\t.word 0x26940028\n\t.word 0x26310034\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2694000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E430000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE430000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L80193438:\n\t.word 0x26F70018\n\t.word 0x25290018\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE72\n\t.word 0xAFAA001C\n\t.L80193458:\n\t.word 0xAE69002C\n\t.word 0x02801021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6EC */

__asm__(".globl func_80193494\nfunc_80193494:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L801934DC:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L80193554:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L80193578:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801935D8:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80193610:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80193628:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80193640:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80193658:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80193670:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L8019368C:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08064DC6\n\t.word 0x00000000\n\t.L80193700:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L80193718:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L80193734:\n\t.word 0x2529001C\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80193788:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0014\n\t.L8019379C:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801937B8\nfunc_801937B8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L80193800:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L80193878:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L8019389C:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801938FC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L8019394C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80193964:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L8019397C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80193994:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801939AC:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801939C4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801939EC:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80193A08:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064EAF\n\t.word 0x00000000\n\t.L80193A98:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L80193ABC:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L80193AD8:\n\t.word 0x25290024\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80193B2C:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L80193B40:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_80193B5C\nfunc_80193B5C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E43002C\n\t.word 0x00E0A021\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E490004\n\t.word 0x00404021\n\t.word 0x1940017D\n\t.word 0xAE48002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x2477001C\n\t.word 0x2691FFF4\n\t.L80193BD0:\n\t.word 0x96E4FFEC\n\t.word 0x96E3FFEE\n\t.word 0x96E2FFF0\n\t.word 0x00042080\n\t.word 0x01242021\n\t.word 0x00031880\n\t.word 0x01231821\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA222000F\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L80193C48:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L80193C6C:\n\t.word 0x8EE2FFF4\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE2FFF8\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x96E2FFF2\n\t.word 0x00000000\n\t.word 0xAE220030\n\t.word 0x2642003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400137\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26420030\n\t.word 0xE8580000\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26840008\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400128\n\t.word 0x00000000\n\t.L80193CF0:\n\t.word 0x26830014\n\t.word 0x26820020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80193D28:\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80193D40:\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80193D58:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80193D70:\n\t.word 0x96220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80193D88:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L80193DA4:\n\t.word 0x24020007\n\t.word 0x106200F8\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x106200F5\n\t.word 0x26420038\n\t.word 0xE8470000\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25020014\n\t.word 0x26840004\n\t.word 0xC8540000\n\t.word 0xCAF50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8E4B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x26830010\n\t.word 0x2682001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064F8D\n\t.word 0x00000000\n\t.L80193E1C:\n\t.word 0x8EE2FFFC\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EE20000\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.L80193E34:\n\t.word 0x8E430038\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE430038\n\t.word 0xAE400038\n\t.L80193E50:\n\t.word 0x8E420038\n\t.word 0x8FAA0058\n\t.word 0x9643001A\n\t.word 0x96440018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009D\n\t.word 0x0162A821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x92230018\n\t.word 0x96420018\n\t.word 0x92240030\n\t.word 0x00622821\n\t.word 0x92230024\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064FBC\n\t.word 0xA2220030\n\t.L80193EE4:\n\t.word 0xA2250018\n\t.word 0xA2230024\n\t.word 0xA2240030\n\t.L80193EF0:\n\t.word 0x9642001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x02809821\n\t.word 0x92230019\n\t.word 0x92240031\n\t.word 0x00622821\n\t.word 0x92230025\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220025\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064FDB\n\t.word 0xA2220031\n\t.L80193F60:\n\t.word 0xA2250019\n\t.word 0xA2230025\n\t.word 0xA2240031\n\t.L80193F6C:\n\t.word 0x26940028\n\t.word 0x02802821\n\t.word 0x26310034\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2642001C\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x9244001E\n\t.word 0x9242001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86430022\n\t.word 0x86420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064FF9\n\t.word 0xACA40004\n\t.L80193FE0:\n\t.word 0xACA00004\n\t.L80193FE4:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02802821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E620000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE620000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26420024\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x92440026\n\t.word 0x92420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8643002A\n\t.word 0x86420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806502D\n\t.word 0xACA40004\n\t.L801940B0:\n\t.word 0xACA00004\n\t.L801940B4:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08065063\n\t.word 0xAEA20000\n\t.L801940E8:\n\t.word 0x02809821\n\t.word 0x26940028\n\t.word 0x26310034\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2694000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E630000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L8019418C:\n\t.word 0x26F7001C\n\t.word 0x2508001C\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE8A\n\t.word 0xAFAA001C\n\t.L801941AC:\n\t.word 0xAE48002C\n\t.word 0x02801021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68C */

__asm__(".globl func_801941E8\nfunc_801941E8:\n\t.word 0x27BDFFB0\n\t.word 0xAFB40038\n\t.word 0x0080A021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E83002C\n\t.word 0x00E09821\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E890004\n\t.word 0x00404021\n\t.word 0x194001AF\n\t.word 0xAE88002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x24770024\n\t.word 0x2671FFF4\n\t.L8019425C:\n\t.word 0x96E4FFE4\n\t.word 0x96E3FFE6\n\t.word 0x96E2FFE8\n\t.word 0x00042080\n\t.word 0x01242021\n\t.word 0x00031880\n\t.word 0x01231821\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA222000F\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L801942D4:\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L801942F8:\n\t.word 0x8EE2FFEC\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE2FFF0\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8EE2FFF4\n\t.word 0x00000000\n\t.word 0xAE220030\n\t.word 0x00021402\n\t.word 0xAE22003C\n\t.word 0x2682003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E82003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400167\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26820030\n\t.word 0xE8580000\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26640008\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400158\n\t.word 0x00000000\n\t.L80194384:\n\t.word 0x26630014\n\t.word 0x26620020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x96E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801943D4:\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801943EC:\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80194404:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L8019441C:\n\t.word 0x96220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80194434:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x2662002C\n\t.word 0x34A50040\n\t.L8019444C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L80194474:\n\t.word 0x9622003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L80194490:\n\t.word 0x2402000F\n\t.word 0x10620112\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062010F\n\t.word 0x26820038\n\t.word 0xE8470000\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25030018\n\t.word 0x2502001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xCAF60000\n\t.word 0xCAE60000\n\t.word 0x8E8B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x26640010\n\t.word 0x2663001C\n\t.word 0x26620028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x26620004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08065152\n\t.word 0x00000000\n\t.L80194524:\n\t.word 0x8EE2FFF8\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EE2FFFC\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x8EE20000\n\t.word 0x00000000\n\t.word 0xAE220034\n\t.L80194548:\n\t.word 0x8E830038\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE830038\n\t.word 0xAE800038\n\t.L80194564:\n\t.word 0x8E820038\n\t.word 0x8FAA0058\n\t.word 0x9683001A\n\t.word 0x96840018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AD\n\t.word 0x0162A821\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x92240018\n\t.word 0x96820018\n\t.word 0x92230024\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230030\n\t.word 0x9224003C\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220024\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220030\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08065189\n\t.word 0xA222003C\n\t.L80194614:\n\t.word 0xA2250018\n\t.word 0xA2260024\n\t.word 0xA2230030\n\t.word 0xA224003C\n\t.L80194624:\n\t.word 0x9682001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x02609021\n\t.word 0x92240019\n\t.word 0x92230025\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230031\n\t.word 0x9224003D\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220025\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220031\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080651B0\n\t.word 0xA222003D\n\t.L801946B0:\n\t.word 0xA2250019\n\t.word 0xA2260025\n\t.word 0xA2230031\n\t.word 0xA224003D\n\t.L801946C0:\n\t.word 0x26730034\n\t.word 0x02602821\n\t.word 0x26310040\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2682001C\n\t.word 0x10400016\n\t.word 0x2673000C\n\t.word 0x3C03E200\n\t.word 0x9284001E\n\t.word 0x9282001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86830022\n\t.word 0x86820020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080651CE\n\t.word 0xACA40004\n\t.L80194734:\n\t.word 0xACA00004\n\t.L80194738:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02602821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E420000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE420000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26820024\n\t.word 0x10400016\n\t.word 0x2673000C\n\t.word 0x3C03E200\n\t.word 0x92840026\n\t.word 0x92820024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8683002A\n\t.word 0x86820028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08065202\n\t.word 0xACA40004\n\t.L80194804:\n\t.word 0xACA00004\n\t.L80194808:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08065238\n\t.word 0xAEA20000\n\t.L8019483C:\n\t.word 0x02609021\n\t.word 0x26730034\n\t.word 0x26310040\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02608021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2673000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E430000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE430000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L801948E0:\n\t.word 0x26F70024\n\t.word 0x25080024\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE58\n\t.word 0xAFAA001C\n\t.L80194900:\n\t.word 0xAE88002C\n\t.word 0x02601021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x754 */

__asm__(".globl func_8019493C\nfunc_8019493C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L8019497C:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE03002C\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06484D\n\t.word 0x02403021\n\t.word 0x08065277\n\t.word 0x00403821\n\t.L801949D4:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801949DC:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064907\n\t.word 0x02403021\n\t.word 0x08065284\n\t.word 0x00403821\n\t.L80194A08:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194A10:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0649D7\n\t.word 0x02403021\n\t.word 0x08065291\n\t.word 0x00403821\n\t.L80194A3C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194A44:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064B6A\n\t.word 0x02403021\n\t.word 0x0806529E\n\t.word 0x00403821\n\t.L80194A70:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194A78:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064D25\n\t.word 0x02403021\n\t.word 0x080652AB\n\t.word 0x00403821\n\t.L80194AA4:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194AAC:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064DEE\n\t.word 0x02403021\n\t.word 0x080652B8\n\t.word 0x00403821\n\t.L80194AD8:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194AE0:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064ED7\n\t.word 0x02403021\n\t.word 0x080652C5\n\t.word 0x00403821\n\t.L80194B0C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194B14:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06507A\n\t.word 0x02403021\n\t.word 0x080652D2\n\t.word 0x00403821\n\t.L80194B40:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L80194B48:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_80194B68\nfunc_80194B68:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200177\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L80194BDC:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x08065319\n\t.word 0xAE4000AC\n\t.L80194C2C:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194C64:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x08065336\n\t.word 0xA642006C\n\t.L80194CD0:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L80194CD8:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L80194F9C:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400065\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L80195038:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E43003C\n\t.word 0x00000000\n\t.word 0x04600008\n\t.word 0x00000000\n\t.word 0x864200B4\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410035\n\t.word 0xAE42003C\n\t.word 0x0806544E\n\t.word 0xAE40003C\n\t.L80195070:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x864300B4\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xAE42003C\n\t.word 0xAE40003C\n\t.L801950A0:\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x0806545D\n\t.word 0xACA20000\n\t.L80195138:\n\t.word 0x00172080\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L80195174:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FE93\n\t.word 0xAFA90014\n\t.L80195194:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x664 */

__asm__(".globl func_801951CC\nfunc_801951CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L8019526C:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x080654BF\n\t.word 0x00822023\n\t.L801952E4:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801952FC:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L80195304:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L80195328:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L80195344:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L80195364:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L80195384:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801953A4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801953C4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x080654F9\n\t.word 0xAE0200B0\n\t.L801953E0:\n\t.word 0xAE0000B0\n\t.L801953E4:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C0652DA\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_80195434\nfunc_80195434:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C10801A\n\t.word 0x96420050\n\t.word 0x8E076018\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C065473\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE026018\n\t.L80195664:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_80195680\nfunc_80195680:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x86450044\n\t.word 0x0C0643CD\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C10801A\n\t.word 0x96420050\n\t.word 0x8E076018\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C065473\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE026018\n\t.L801958BC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

__asm__(".globl func_801958D8\nfunc_801958D8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440008D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0103E9\n\t.word 0x02402821\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L80195958:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x3C08800F\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x250802C8\n\t.word 0xAE2200D4\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x262200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x262200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C10801A\n\t.word 0x8E62004C\n\t.word 0x8E076018\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C065473\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE026018\n\t.L80195B3C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_80195B60\nfunc_80195B60:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0642F8\n\t.word 0x02402021\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L80195BD8:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x00000000\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x00000000\n\t.word 0xAE2200D4\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C10801A\n\t.word 0x8E62004C\n\t.word 0x8E076018\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C065473\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE026018\n\t.L80195C84:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

s32 func_80195CA8(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}

__asm__(".globl func_80195CF0\nfunc_80195CF0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x08065798\n\t.word 0xA7A30014\n\t.L80195D54:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L80195D94:\n\t.word 0x00101040\n\t.L80195D98:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801A\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08065776\n\t.word 0xA462E1D8\n\t.L80195DD0:\n\t.word 0x3C02801A\n\t.word 0xA440E1D8\n\t.L80195DD8:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801A\n\t.word 0x2484E1D4\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L80195E60:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_80195E84\nfunc_80195E84:\n\t.word 0x24840004\n\t.word 0x24870008\n\t.word 0x94E20000\n\t.word 0x8C830000\n\t.word 0xA4A20006\n\t.word 0xA4A20000\n\t.word 0x94E20002\n\t.word 0x24E80004\n\t.word 0xA4A20008\n\t.word 0xA4A20002\n\t.word 0x94E20004\n\t.word 0x2463FFFF\n\t.word 0xA4A2000A\n\t.word 0xA4A20004\n\t.word 0x24E70008\n\t.L80195EC0:\n\t.word 0x84A20000\n\t.word 0x84E60000\n\t.word 0x94E40000\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x25080008\n\t.word 0x080657BE\n\t.word 0xA4A40000\n\t.L80195EE0:\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x0046102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A40006\n\t.L80195EF8:\n\t.word 0x84A20002\n\t.word 0x8506FFFE\n\t.word 0x9504FFFE\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080657CC\n\t.word 0xA4A40002\n\t.L80195F18:\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0x0046102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A40008\n\t.L80195F30:\n\t.word 0x84A20004\n\t.word 0x85060000\n\t.word 0x95040000\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080657DA\n\t.word 0xA4A40004\n\t.L80195F50:\n\t.word 0x84A2000A\n\t.word 0x00000000\n\t.word 0x0046102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A4000A\n\t.L80195F68:\n\t.word 0x2463FFFF\n\t.word 0x1460FFD4\n\t.word 0x24E70008\n\t.word 0x03E00008\n\t.word 0x24E7FFF8"); /* 0xF8 */

__asm__(".globl func_80195F7C\nfunc_80195F7C:\n\t.word 0x27BDFF48\n\t.word 0xAFBF00B4\n\t.word 0xAFBE00B0\n\t.word 0xAFB700AC\n\t.word 0xAFB600A8\n\t.word 0xAFB500A4\n\t.word 0xAFB400A0\n\t.word 0xAFB3009C\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0xAFA400B8\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xAFA20084\n\t.word 0x84B60006\n\t.word 0x8FAA0084\n\t.word 0x84A20004\n\t.word 0x0156F021\n\t.word 0x00021023\n\t.word 0xAFA20088\n\t.word 0x3C02800E\n\t.word 0x90443F78\n\t.word 0x3C02801A\n\t.word 0x84A5000A\n\t.word 0x8FAB0088\n\t.word 0x24425A38\n\t.word 0x0165B821\n\t.word 0x24840001\n\t.word 0x30840001\n\t.word 0x00041980\n\t.word 0x00621021\n\t.word 0xAFA20080\n\t.word 0x3C02801A\n\t.word 0x24425AB8\n\t.word 0x00629821\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02801A\n\t.word 0x24425B38\n\t.word 0x0062A821\n\t.word 0x3C02801A\n\t.word 0x24425BF8\n\t.word 0x00624021\n\t.word 0x01003821\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x00623021\n\t.word 0x24C90050\n\t.word 0xAFA5008C\n\t.L80196054:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C9FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x02A03821\n\t.word 0x01003021\n\t.word 0x25090050\n\t.L801960A4:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C9FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x02602021\n\t.word 0x01002821\n\t.word 0x24110180\n\t.word 0x24100100\n\t.word 0x24120080\n\t.word 0x24020001\n\t.word 0xA6B10000\n\t.word 0xA6B00002\n\t.word 0xA6B20004\n\t.word 0xA6B00006\n\t.word 0xA6B10008\n\t.word 0xA6B0000A\n\t.word 0xA2A20018\n\t.word 0xA2A00019\n\t.word 0xA2A0001A\n\t.word 0xA2A0001B\n\t.word 0x0C0126DE\n\t.word 0xA0A00018\n\t.word 0x3C0A8010\n\t.word 0x8D44A5E8\n\t.word 0x02602821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x24020080\n\t.word 0x03C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196158:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x17C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196170:\n\t.word 0x00009812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0262001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019618C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801961A4:\n\t.word 0x00001810\n\t.word 0x24040100\n\t.word 0xA7B20074\n\t.word 0x3C120100\n\t.word 0xA7B10070\n\t.word 0xA7B00072\n\t.word 0x02E4001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801961CC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16E10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801961E4:\n\t.word 0x0000A012\n\t.word 0x10600002\n\t.word 0xA7B00076\n\t.word 0x26730001\n\t.L801961F4:\n\t.word 0x0284001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196204:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019621C:\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x26940001\n\t.L80196230:\n\t.word 0x8FAB0084\n\t.word 0x00000000\n\t.word 0x01768023\n\t.word 0x001017C2\n\t.word 0x02028021\n\t.word 0x00108043\n\t.word 0x0213001A\n\t.word 0x16600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196258:\n\t.word 0x2401FFFF\n\t.word 0x16610004\n\t.word 0x3C018000\n\t.word 0x16010002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196270:\n\t.word 0x00008012\n\t.word 0x8FAA0088\n\t.word 0x8FAB008C\n\t.word 0x00000000\n\t.word 0x014B8823\n\t.word 0x001117C2\n\t.word 0x02228821\n\t.word 0x00118843\n\t.word 0x0234001A\n\t.word 0x16800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801962A0:\n\t.word 0x2401FFFF\n\t.word 0x16810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801962B8:\n\t.word 0x00008812\n\t.word 0x27B60020\n\t.word 0x0C0642F8\n\t.word 0x02C02021\n\t.word 0x02C02021\n\t.word 0x0C064306\n\t.word 0x24050400\n\t.word 0x8FAA00B8\n\t.word 0x00000000\n\t.word 0x85440000\n\t.word 0x00000000\n\t.word 0x0093001A\n\t.word 0x16600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801962F4:\n\t.word 0x2401FFFF\n\t.word 0x16610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019630C:\n\t.word 0x00002012\n\t.word 0x87A20074\n\t.word 0x001E3300\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196328:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196340:\n\t.word 0x00003012\n\t.word 0x87A20076\n\t.word 0x00171B00\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019635C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196374:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0246001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196390:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801963A8:\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0243001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801963C4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801963DC:\n\t.word 0x00001812\n\t.word 0x02048023\n\t.word 0xAFB00034\n\t.word 0x85470004\n\t.word 0x00000000\n\t.word 0x00F4001A\n\t.word 0x16800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196400:\n\t.word 0x2401FFFF\n\t.word 0x16810004\n\t.word 0x3C018000\n\t.word 0x14E10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196418:\n\t.word 0x00003812\n\t.word 0x27A50060\n\t.word 0x3C028010\n\t.word 0x8442A500\n\t.word 0x02C02021\n\t.word 0xAFA00064\n\t.word 0xAFA2003C\n\t.word 0xAFA60060\n\t.word 0x00F13823\n\t.word 0xAFA30068\n\t.word 0x0C010159\n\t.word 0xAFA70038\n\t.word 0x27A40078\n\t.word 0x0C010219\n\t.word 0x27A5007C\n\t.word 0x97A20074\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A20076\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x02C02021\n\t.word 0x0C0101CD\n\t.word 0x02C02021\n\t.word 0x3C02800F\n\t.word 0x2452F738\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400029\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0x26510040\n\t.word 0x02202021\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA602001A\n\t.word 0x9646002E\n\t.word 0x8E420054\n\t.word 0x3C038010\n\t.word 0xAE02001C\n\t.word 0x3C02800F\n\t.word 0x8C45085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xAE020020\n\t.word 0xA6060024\n\t.word 0xAE050004\n\t.word 0x0C02F108\n\t.word 0xAE030010\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02C02821\n\t.word 0x26440030\n\t.word 0x3C118010\n\t.word 0x3C0B8010\n\t.word 0x02002821\n\t.word 0x24070010\n\t.word 0x8D66A5E8\n\t.word 0x8E22A5F0\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x2404002C\n\t.word 0x0C02CDAE\n\t.word 0xAE22A5F0\n\t.L80196558:\n\t.word 0x8FA40078\n\t.word 0x8FA5007C\n\t.word 0x0C010231\n\t.word 0x00000000\n\t.word 0x8FA40080\n\t.word 0x0C0126DE\n\t.word 0x02A02821\n\t.word 0x3C0A8010\n\t.word 0x8D44A5E8\n\t.word 0x8FA50080\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF00B4\n\t.word 0x8FBE00B0\n\t.word 0x8FB700AC\n\t.word 0x8FB600A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x640 */

__asm__(".globl func_801965BC\nfunc_801965BC:\n\t.word 0x27BDFF58\n\t.word 0xAFBF00A4\n\t.word 0xAFBE00A0\n\t.word 0xAFB7009C\n\t.word 0xAFB60098\n\t.word 0xAFB50094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x84A20000\n\t.word 0x84A70006\n\t.word 0x00028023\n\t.word 0x0207A821\n\t.word 0x24020080\n\t.word 0x02A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019660C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196624:\n\t.word 0x00009812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0262001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196640:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196658:\n\t.word 0x00003010\n\t.word 0x0080F021\n\t.word 0x84A40004\n\t.word 0x84A5000A\n\t.word 0x24030100\n\t.word 0x00042023\n\t.word 0x0085A021\n\t.word 0xA7A30072\n\t.word 0xA7A30076\n\t.word 0x24030100\n\t.word 0x24020180\n\t.word 0xA7A20070\n\t.word 0x24020080\n\t.word 0xA7A20074\n\t.word 0x0283001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801966A0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x16810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801966B8:\n\t.word 0x00009012\n\t.word 0x10C00002\n\t.word 0x3C160100\n\t.word 0x26730001\n\t.L801966C8:\n\t.word 0x0243001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801966D8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801966F0:\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x26520001\n\t.L80196704:\n\t.word 0x02078023\n\t.word 0x001017C2\n\t.word 0x02028021\n\t.word 0x00108043\n\t.word 0x0213001A\n\t.word 0x16600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196724:\n\t.word 0x2401FFFF\n\t.word 0x16610004\n\t.word 0x3C018000\n\t.word 0x16010002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019673C:\n\t.word 0x00008012\n\t.word 0x00858823\n\t.word 0x001117C2\n\t.word 0x02228821\n\t.word 0x00118843\n\t.word 0x0232001A\n\t.word 0x16400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196760:\n\t.word 0x2401FFFF\n\t.word 0x16410004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196778:\n\t.word 0x00008812\n\t.word 0x27B70020\n\t.word 0x0C0642F8\n\t.word 0x02E02021\n\t.word 0x02E02021\n\t.word 0x0C064306\n\t.word 0x24050400\n\t.word 0x87C40000\n\t.word 0x00000000\n\t.word 0x0093001A\n\t.word 0x16600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801967AC:\n\t.word 0x2401FFFF\n\t.word 0x16610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801967C4:\n\t.word 0x00002012\n\t.word 0x87A20074\n\t.word 0x00153300\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801967E0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801967F8:\n\t.word 0x00003012\n\t.word 0x87A20076\n\t.word 0x00141B00\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196814:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019682C:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02C6001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196848:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x16C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196860:\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02C3001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019687C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x16C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196894:\n\t.word 0x00001812\n\t.word 0x02048023\n\t.word 0xAFB00034\n\t.word 0x87C70004\n\t.word 0x00000000\n\t.word 0x00F2001A\n\t.word 0x16400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801968B8:\n\t.word 0x2401FFFF\n\t.word 0x16410004\n\t.word 0x3C018000\n\t.word 0x14E10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801968D0:\n\t.word 0x00003812\n\t.word 0x27A50060\n\t.word 0x3C028010\n\t.word 0x8442A500\n\t.word 0x02E02021\n\t.word 0xAFA00064\n\t.word 0xAFA2003C\n\t.word 0xAFA60060\n\t.word 0x00F13823\n\t.word 0xAFA30068\n\t.word 0x0C010159\n\t.word 0xAFA70038\n\t.word 0x3C148010\n\t.word 0x3C02800E\n\t.word 0x8E90A5F0\n\t.word 0x90423F78\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x00A22821\n\t.word 0x26020040\n\t.word 0x0C0126DE\n\t.word 0xAE82A5F0\n\t.word 0x3C158010\n\t.word 0x8EA4A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A40078\n\t.word 0x0C010219\n\t.word 0x27A5007C\n\t.word 0x97A20074\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A20076\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x02E02021\n\t.word 0x0C0101CD\n\t.word 0x02E02021\n\t.word 0x3C02800F\n\t.word 0x2452F738\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400027\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0x26510040\n\t.word 0x02202021\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA602001A\n\t.word 0x9646002E\n\t.word 0x8E420054\n\t.word 0x3C038010\n\t.word 0xAE02001C\n\t.word 0x3C02800F\n\t.word 0x8C45085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xAE020020\n\t.word 0xA6060024\n\t.word 0xAE050004\n\t.word 0x0C02F108\n\t.word 0xAE030010\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02E02821\n\t.word 0x26440030\n\t.word 0x02002821\n\t.word 0x24070010\n\t.word 0x8EA6A5E8\n\t.word 0x8E82A5F0\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x2404002C\n\t.word 0x0C02CDAE\n\t.word 0xAE82A5F0\n\t.L80196A60:\n\t.word 0x8FA40078\n\t.word 0x8FA5007C\n\t.word 0x0C010231\n\t.word 0x24130005\n\t.word 0x8E85A5F0\n\t.word 0x2412007F\n\t.word 0x24A20018\n\t.word 0xAE82A5F0\n\t.word 0x2402002A\n\t.word 0xA0B30003\n\t.word 0xA0A20007\n\t.word 0xA0A00006\n\t.word 0xA0A00005\n\t.word 0xA0A00004\n\t.word 0x8EA4A5E8\n\t.word 0x241100FF\n\t.word 0xA4A00010\n\t.word 0xA4A00008\n\t.word 0xA4B20014\n\t.word 0xA4B2000C\n\t.word 0xA4A0000E\n\t.word 0xA4A0000A\n\t.word 0xA4B10016\n\t.word 0xA4B10012\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x8E90A5F0\n\t.word 0x00803821\n\t.word 0x2602000C\n\t.word 0x0C013549\n\t.word 0xAE82A5F0\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x8EA4A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8E85A5F0\n\t.word 0x00000000\n\t.word 0x24A20018\n\t.word 0xAE82A5F0\n\t.word 0x24020028\n\t.word 0xA0B30003\n\t.word 0xA0A20007\n\t.word 0xA0A00006\n\t.word 0xA0A00005\n\t.word 0xA0A00004\n\t.word 0x8EA4A5E8\n\t.word 0xA4A00010\n\t.word 0xA4A00008\n\t.word 0xA4B20014\n\t.word 0xA4B2000C\n\t.word 0xA4A0000E\n\t.word 0xA4A0000A\n\t.word 0xA4B10016\n\t.word 0xA4B10012\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8E90A5F0\n\t.word 0x27A50070\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C012685\n\t.word 0xAE82A5F0\n\t.word 0x8EA4A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A50018\n\t.word 0x97A30070\n\t.word 0x8E90A5F0\n\t.word 0x97A20072\n\t.word 0x02002021\n\t.word 0xA7A2001A\n\t.word 0x2602000C\n\t.word 0xA7A30018\n\t.word 0x0C0126A5\n\t.word 0xAE82A5F0\n\t.word 0x8EA4A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF00A4\n\t.word 0x8FBE00A0\n\t.word 0x8FB7009C\n\t.word 0x8FB60098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x63C */

s32 func_80195F7C();                                  /* extern */
s32 func_801965BC();                                  /* extern */


void func_80196BF8(void) {
    if (((u8 *)&D_800EF738)[0] == 0x8E) {
        func_801965BC();
        return;
    }
    func_80195F7C();
}

void func_80196C38(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_80196C5C(s16 angle, RotMatDecomp *m) {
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

void func_80196CD8(s16 angle, RotMatDecomp *m) {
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

void func_80196D58(s16 angle, RotMatDecomp *m) {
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

void func_80196DD4(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_80196D58(angles->vz, (RotMatDecomp *)&a);
    func_80196C5C(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_80196CD8(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_80196E64\nfunc_80196E64:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08065BA5\n\t.word 0x2485000C\n\t.L80196E78:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L80196E94:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L80196EB8:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L80196ED0:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L80196F60:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_80196F68\nfunc_80196F68:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000E8\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000DF\n\t.word 0x00000000\n\t.L80196FC0:\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08065C12\n\t.word 0x00000000\n\t.L8019700C:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08065C15\n\t.word 0x00A20018\n\t.L80197030:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L80197040:\n\t.word 0x08065C19\n\t.word 0x2484000C\n\t.L80197048:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L80197054:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L80197064:\n\t.word 0x08065C24\n\t.word 0xAE040004\n\t.L8019706C:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C065B99\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L80197090:\n\t.word 0x26240010\n\t.word 0x0C065B75\n\t.word 0x27A50018\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08065C58\n\t.word 0xAFA20034\n\t.L801970F8:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L80197160:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801971BC:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801971E4:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L8019720C:\n\t.word 0xAE020014\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xAE020014\n\t.L80197234:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE020014\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L80197260:\n\t.word 0x86420058\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x86420056\n\t.word 0x00000000\n\t.word 0x1440001A\n\t.word 0x24060002\n\t.word 0x02002021\n\t.word 0x3C108010\n\t.word 0x3C03801A\n\t.word 0x8E07A5F0\n\t.word 0x86220002\n\t.word 0x8C636014\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x84430000\n\t.word 0x24020100\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x24A50044\n\t.word 0x08065CC9\n\t.word 0xAC830010\n\t.L801972E0:\n\t.word 0x02002021\n\t.word 0x3C108010\n\t.word 0x3C028010\n\t.word 0x8E07A5F0\n\t.word 0x8C45A5E8\n\t.word 0x24020100\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x24A50044\n\t.L80197324:\n\t.word 0x0C06524F\n\t.word 0x00000000\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.L80197338:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3EC */

__asm__(".globl func_80197354\nfunc_80197354:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C065B0E\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801973A4:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08065CFB\n\t.word 0x24630024\n\t.L801973CC:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08065CFB\n\t.word 0x24630018\n\t.L801973E0:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801973EC:\n\t.word 0x30820020\n\t.L801973F0:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08065D07\n\t.word 0x24630024\n\t.L80197400:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08065D07\n\t.word 0x24630018\n\t.L80197410:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L8019741C:\n\t.word 0x308201C0\n\t.L80197420:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L80197434:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08065D18\n\t.word 0x24630024\n\t.L80197444:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08065D18\n\t.word 0x24630018\n\t.L80197454:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L80197460:\n\t.word 0x30820800\n\t.L80197464:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08065D24\n\t.word 0x24630018\n\t.L80197474:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08065D24\n\t.word 0x24630010\n\t.L80197484:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L80197490:\n\t.word 0x30821000\n\t.L80197494:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801974A0:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801974AC:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801974BC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801974D4(s32 key, s32 *table, s16 *out) {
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

void func_8019753C(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801975A4\nfunc_801975A4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C425CB4\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x08065DA9\n\t.word 0x00000000\n\t.L80197604:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08065D97\n\t.word 0xACA20008\n\t.L80197650:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L8019765C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08065DA9\n\t.word 0xAE020008\n\t.L8019769C:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801976A4:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L801976C8:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C065D4F\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08065DC8\n\t.word 0xA6620004\n\t.L80197710:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L80197720:\n\t.word 0x32420002\n\t.L80197724:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C065D4F\n\t.word 0x02A52821\n\t.word 0x08065DD6\n\t.word 0x2610000C\n\t.L80197748:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L80197758:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C065D4F\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L8019777C:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_801977B0\nfunc_801977B0:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08065F67\n\t.word 0x00001021\n\t.L80197824:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L80197840:\n\t.word 0x00002821\n\t.word 0x0C065B0E\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C065D69\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C065D69\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C065D69\n\t.word 0xAFA30010\n\t.word 0x3C03801A\n\t.word 0x8C635CB4\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08065E8B\n\t.word 0x00000000\n\t.L80197928:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08065E60\n\t.word 0xA4A20004\n\t.L80197974:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L80197980:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08065E6D\n\t.word 0x00001821\n\t.L801979A0:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801979B4:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08065E7A\n\t.word 0x00001821\n\t.L801979D8:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801979E8:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08065E87\n\t.word 0x00001821\n\t.L80197A0C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L80197A1C:\n\t.word 0x08065E8B\n\t.word 0xA4830004\n\t.L80197A24:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L80197A2C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L80197A5C:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C065D35\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08065EB3\n\t.word 0xA3A2003A\n\t.L80197ABC:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L80197ACC:\n\t.word 0x32220400\n\t.L80197AD0:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C065D35\n\t.word 0x02452821\n\t.word 0x08065EC4\n\t.word 0x32220800\n\t.L80197B00:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L80197B10:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C065D35\n\t.word 0x02452821\n\t.L80197B38:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801A\n\t.word 0x8C425CB4\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08065EE4\n\t.word 0xAE000000\n\t.L80197B7C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L80197B90:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08065EEE\n\t.word 0x02431821\n\t.L80197BB0:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L80197BB8:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08065F07\n\t.word 0x26100004\n\t.L80197C10:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L80197C1C:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801A\n\t.word 0x8C425CB4\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08065F1D\n\t.word 0xAE000004\n\t.L80197C60:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L80197C74:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08065F27\n\t.word 0x02432821\n\t.L80197C94:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L80197C9C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08065F50\n\t.word 0x26100004\n\t.L80197D1C:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L80197D40:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L80197D68:\n\t.word 0x3C02801A\n\t.word 0x8C425CB4\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L80197D8C:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L80197D9C:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_80197DD0\nfunc_80197DD0:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801B\n\t.word 0x2484BA98\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x24060520\n\t.word 0xAFB20018\n\t.word 0x8FB2003C\n\t.word 0xAFBF0020\n\t.word 0x0C0644A4\n\t.word 0x00403821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAC530074\n\t.word 0xAC500078\n\t.word 0xA4510080\n\t.word 0xA4520082\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_80197E48\nfunc_80197E48:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C0642F8\n\t.word 0x27A40010\n\t.word 0x86050062\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06436A\n\t.word 0x27A40010\n\t.L80197E78:\n\t.word 0x86050060\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064306\n\t.word 0x27A40010\n\t.L80197E90:\n\t.word 0x86050064\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x27A40010\n\t.word 0x0C0643CD\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.L80197EAC:\n\t.word 0x0C010159\n\t.word 0x26050050\n\t.word 0x3C04800F\n\t.word 0x8602001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801A\n\t.word 0x24426288\n\t.word 0xAFA20058\n\t.word 0x96020086\n\t.word 0x00000000\n\t.word 0xA7A20064\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xAFA20054\n\t.word 0x8A020073\n\t.word 0x9A020070\n\t.word 0x00000000\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0x9602008C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.word 0x9602008E\n\t.word 0x00000000\n\t.word 0xA7A2005E\n\t.word 0x96020090\n\t.word 0x27A60010\n\t.word 0xA7A20060\n\t.word 0x96020092\n\t.word 0x26040094\n\t.word 0xA7A20062\n\t.word 0x96020080\n\t.word 0x3C058019\n\t.word 0xA7A20066\n\t.word 0x96020088\n\t.word 0x24A56F68\n\t.word 0x0C065DEC\n\t.word 0xA7A20068\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_80197F78\nfunc_80197F78:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0078\n\t.word 0xAFB10074\n\t.word 0x8E020030\n\t.word 0x8E030034\n\t.word 0x8E040038\n\t.word 0x8E05003C\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27B10010\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x26050050\n\t.word 0x3C04800F\n\t.word 0x8602001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x02202821\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801A\n\t.word 0x24426288\n\t.word 0xAFA20058\n\t.word 0x96020086\n\t.word 0x00000000\n\t.word 0xA7A20064\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xAFA20054\n\t.word 0x8A020073\n\t.word 0x9A020070\n\t.word 0x00000000\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0x9602008C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.word 0x9602008E\n\t.word 0x00000000\n\t.word 0xA7A2005E\n\t.word 0x96020090\n\t.word 0x02203021\n\t.word 0xA7A20060\n\t.word 0x96020092\n\t.word 0x26040094\n\t.word 0xA7A20062\n\t.word 0x96020080\n\t.word 0x3C058019\n\t.word 0xA7A20066\n\t.word 0x96020088\n\t.word 0x24A56F68\n\t.word 0x0C065DEC\n\t.word 0xA7A20068\n\t.word 0x8FBF0078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C */

    sp10.m = *(MATRIX *)(arg0 + 0x30);
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801A6288;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    sp10.unk58 = *(u16 *)(arg0 + 0x88);
    func_801977B0(arg0 + 0x94, &func_80196F68, &sp10);
}

__asm__(".globl func_801980A4\nfunc_801980A4:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C0642F8\n\t.word 0x27A40010\n\t.word 0x26040094\n\t.word 0x3C058019\n\t.word 0x8602001C\n\t.word 0x24A56F68\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x3C02801A\n\t.word 0x86030020\n\t.word 0x24426288\n\t.word 0xAFA20058\n\t.word 0x0C065DEC\n\t.word 0xAFA3002C\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_80198108\nfunc_80198108:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFBF0024\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x8C440024\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840003\n\t.L80198134:\n\t.word 0x00042083\n\t.word 0x00042080\n\t.word 0x00442021\n\t.word 0x27A50010\n\t.word 0x24027FFF\n\t.word 0xA7A20014\n\t.word 0xA7A20012\n\t.word 0xA7A20010\n\t.word 0x24028001\n\t.word 0xA7A2001A\n\t.word 0xA7A20018\n\t.word 0x0C0657A1\n\t.word 0xA7A20016\n\t.word 0x2604001C\n\t.word 0x0C065AFE\n\t.word 0x27A50010\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

extern void *D_8019DADC;
extern u8 D_8019E1DC[];
extern u8 *D_801A6014;
extern void func_80197354(u32, u8 *, u32);
extern void func_80198108(u8 *);
extern void func_801911F8(s16, s32, u16 *);

void func_80198188(u8 *arg0) {
    u16 sp[3];
    u16 *p1c;
    u16 v1e;
    u8 *p20;
    u8 **dst;

    if (*(s16 *)(arg0 + 0x24) >= 6) {
        func_80197354(*(u32 *)(arg0 + 0x74), arg0 + 0x94, *(u32 *)(arg0 + 0x78));
        p1c = (u16 *)(arg0 + 0x1C);
        *(Unaligned8 *)(arg0 + 0x1C) = *(Unaligned8 *)D_8019DADC;
        *(u16 *)(arg0 + 0x1E) = 0;
        func_801911F8(*(s16 *)(arg0 + 0x62), 0x180, sp);
        dst = &D_801A6014;
        *p1c += sp[0];
        v1e = *(u16 *)(arg0 + 0x1E);
        p20 = arg0 + 0x20;
        *dst = D_8019E1DC;
        *(u16 *)(arg0 + 0x1E) = v1e + sp[1];
        *(u16 *)p20 += sp[2];
        *(u32 *)(arg0 + 0x58) = 0x1000;
        *(u32 *)(arg0 + 0x54) = 0x1000;
        *(u32 *)(arg0 + 0x50) = 0x1000;
        func_80198108(arg0);
        arg0[0x29]++;
    }
}

void func_80198274(s32 a) {
    if (func_8019024C(0x2)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801982B8(u8 *arg0) {
    if (func_80190314(2)) {
        func_80197E48(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_80198304(u8 *arg0) {
    if (func_80190314(3) != 0 || func_80197E48(arg0) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_80198360(void) {
}

__asm__(".section .rodata\n\tD_8019D934:\n\t.word func_80198188\n\t.word func_80198274\n\t.word func_801982B8\n\t.word func_80198304\n\t.word func_80198360\n\t.section .text\n");

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];
extern u8 *D_801A6014;

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef void (*func_80198368_OpFn)(u8 *);
typedef struct { func_80198368_OpFn f0, f1, f2, f3, f4; } func_80198368_OpTable;
extern func_80198368_OpTable D_8019D934;
extern void *D_8019DADC;
extern u8 D_8019E1F0[];
extern u8 D_8019E204[];
extern u8 D_8019E218[];
extern u8 D_8019E22C[];
extern u8 D_8019E240[];

s32 func_80198368(u8 *arg0) {
    func_80198368_OpTable t = D_8019D934;
    u8 *p = D_8019DADC;
    s16 v = *(s16 *)(p + 0x46);

    if (v == 30) {
        D_801A6014 = D_8019E1F0;
    } else if (v == 90) {
        D_801A6014 = D_8019E204;
    } else if (v == 100) {
        D_801A6014 = D_8019E218;
    } else if (v == 105) {
        D_801A6014 = D_8019E22C;
    } else if (v == 113) {
        D_801A6014 = D_8019E240;
    }
    ((func_80198368_OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019849C\nfunc_8019849C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C065CD5\n\t.word 0x26050094\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x3C02801A\n\t.word 0xA600001E\n\t.word 0x24466008\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA040023\n\t.word 0xBA040020\n\t.word 0x3C02801A\n\t.word 0x94426010\n\t.word 0x02002021\n\t.word 0x0C065F92\n\t.word 0xA6020088\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_80198530(u8 *arg0) {
    s16 v;

    *(Unaligned8 *)(arg0 + 0x1C) = *(Unaligned8 *)&D_801A6008;
    *(u16 *)(arg0 + 0x88) = D_801A6010;
    v = *(s16 *)&D_801A6008;
    if (v == 0x7FFF) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
    if (func_80197E48(arg0) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801985D8(void) {
}

__asm__(".section .rodata\n\tD_8019D948:\n\t.word func_8019849C\n\t.word func_80198530\n\t.word func_801985D8\n\t.section .text\n\t.globl func_801985E0\n\tfunc_801985E0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446D948\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06449A\n\t.word 0x02002021\n\t.word 0x0806619B\n\t.word 0x24020002\n\t.L80198668:\n\t.word 0x00001021\n\t.L8019866C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_80198680\nfunc_80198680:\n\t.word 0x27BDFFE8\n\t.word 0x1480000A\n\t.word 0xAFBF0010\n\t.word 0x3C05801A\n\t.word 0x8CA35CB0\n\t.word 0x24020001\n\t.word 0x14620010\n\t.word 0x00002021\n\t.word 0x3C02801A\n\t.word 0xACA05CB0\n\t.word 0x080661B5\n\t.word 0xAC405CB4\n\t.L801986B0:\n\t.word 0x3C05801A\n\t.word 0x8CA25CB0\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x24040001\n\t.word 0x00801821\n\t.word 0x3C02801A\n\t.word 0xACA35CB0\n\t.word 0xAC435CB4\n\t.L801986D4:\n\t.word 0x0C0314CE\n\t.word 0x00000000\n\t.L801986DC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

extern s32 D_801A5CB0;
extern s32 D_801A5CB4;

void func_801986EC(s32 arg0) {
    if (arg0 == 0) {
        if (D_801A5CB0 == 1) {
            D_801A5CB0 = 0;
            D_801A5CB4 = 0;
        }
    } else if (D_801A5CB0 == 0) {
        D_801A5CB0 = 1;
        D_801A5CB4 = 1;
    }
}

typedef struct {
    u8 pad[0x164];
    u16 unk164;
} UnkStruct;


















































extern UnkStruct * D_801A5E34;
extern u8 * D_801A5E38;
void func_80198734(void) {
    func_800BB084(*(s32 *)(D_801A5E38 + 0xC));
    *(u16 *)(((u8 *)D_801A5E34) + 0x164) = 0;
}

__asm__(".globl func_80198768\nfunc_80198768:\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C435E34\n\t.word 0x8C845E38\n\t.word 0x8C620100\n\t.word 0x8C840008\n\t.word 0xA4600164\n\t.word 0x00441021\n\t.word 0x03E00008\n\t.word 0xAC620100"); /* 0x28 */

void func_80198790(void) {
    extern u8 *D_801A5E38;
    extern void func_800C49A8(s32, s32);
    func_800C49A8(*(s32 *)(D_801A5E38 + 0xC), ((u8 *)D_801A5E34) + 0x16A);
    *(u16 *)(((u8 *)D_801A5E34) + 0x164) = 0;
}

extern UnkStruct * D_801A5E34;
extern u8 * D_801A5E38;
void func_801987D8(void) {
    s32 *q = ((s32 *)D_801A5E34);
    s32 *p = (s32 *)D_801A5E38;
    s32 x = p[2];
    *(u8 *)((u8 *)q + 0x16A) = 1;
    q[0x40] += x;
    *(s16 *)((u8 *)((s32 *)D_801A5E34) + 0x164) = 0;
}

extern UnkStruct *D_801A5E34;
void func_8019880C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019881C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019882C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019883C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019884C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019885C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}
void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}

void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}

void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}

void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}

void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}

void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}

void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}

void func_8019886C(void) {
    D_801A5E34->unk164 = 0;
}

void func_8019887C(void) {
    D_801A5E34->unk164 = 0;
}

s32 func_8019888C(s32 arg0) {
    if (*(s16 *)(((u8 *)D_801A5E34) + 0x166) == 0 && *(u16 *)D_801A5E38 == 0) {
        *(s16 *)(((u8 *)D_801A5E34) + 0x166) = 1;
        D_801A5E38 += 0x10;
        return 1;
    }
    return 0;
}

void func_801988E0(void) {
    extern u8 D_8019E254[];
    extern s32 D_801A5CC0;
    extern u8 D_801A5CC8[];
    u8 *v1;
    D_801A5E38 = (u8 *)&D_8019E254;
    D_801A5E34 = (UnkStruct *)D_801A5CC8;
    func_80191DA0((s32 *)D_801A5CC8, 0x16C);
    v1 = (u8 *)D_801A5E34;
    *(s32 *)(v1 + 0x100) = D_801A5CC0;
    D_801A5CC0 += 0xA000;
    *(s32 *)(v1 + 0x114) = 0x801E0000;
    *(s32 *)(v1 + 0x118) = 0x801E0000;
    *(s32 *)(v1 + 0x11C) = 0x801E0000;
    *(s32 *)(v1 + 0x120) = 0x801E0000;
    *(s32 *)(v1 + 0x104) = 0x801E0000;
    *(s32 *)(v1 + 0x108) = 0x801E0000;
    *(s32 *)(v1 + 0x10C) = 0x801E0000;
    *(s32 *)(v1 + 0x110) = 0x801E0000;
    *(s32 *)(v1 + 0x124) = 0x801E0000;
    *(s32 *)(v1 + 0x128) = 0x801E0000;
    *(s32 *)(v1 + 0x12C) = 0x801E0000;
    *(s32 *)(v1 + 0x130) = 0x801E0000;
    *(s32 *)(v1 + 0x134) = 0x801E0000;
    *(s32 *)(v1 + 0x138) = 0x801E0000;
    *(s32 *)(v1 + 0x13C) = 0x801E0000;
    *(s32 *)(v1 + 0x140) = 0x801E0000;
    *(s32 *)(v1 + 0x144) = 0x801E0000;
    *(s32 *)(v1 + 0x148) = 0x801E0000;
    *(s32 *)(v1 + 0x14C) = 0x801E0000;
    *(s32 *)(v1 + 0x150) = 0x801E0000;
    *(s32 *)(v1 + 0x154) = 0x801E0000;
    *(s32 *)(v1 + 0x158) = 0x801E0000;
    *(s32 *)(v1 + 0x15C) = 0x801E0000;
    *(s32 *)(v1 + 0x160) = 0x801E0000;
    *(s16 *)(v1 + 0x164) = 0;
    *(s16 *)(v1 + 0x166) = 0;
}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


    D_801A5E38 = (u8 *)&D_8019E254;
    D_801A5E34 = (UnkStruct *)D_801A5CC8;
    func_80191DA0((s32 *)D_801A5CC8, 0x16C);
    v1 = (u8 *)D_801A5E34;
    *(s32 *)(v1 + 0x100) = D_801A5CC0;
    D_801A5CC0 += 0xA000;
    *(s32 *)(v1 + 0x114) = 0x801E0000;
    *(s32 *)(v1 + 0x118) = 0x801E0000;
    *(s32 *)(v1 + 0x11C) = 0x801E0000;
    *(s32 *)(v1 + 0x120) = 0x801E0000;
    *(s32 *)(v1 + 0x104) = 0x801E0000;
    *(s32 *)(v1 + 0x108) = 0x801E0000;
    *(s32 *)(v1 + 0x10C) = 0x801E0000;
    *(s32 *)(v1 + 0x110) = 0x801E0000;
    *(s32 *)(v1 + 0x124) = 0x801E0000;
    *(s32 *)(v1 + 0x128) = 0x801E0000;
    *(s32 *)(v1 + 0x12C) = 0x801E0000;
    *(s32 *)(v1 + 0x130) = 0x801E0000;
    *(s32 *)(v1 + 0x134) = 0x801E0000;
    *(s32 *)(v1 + 0x138) = 0x801E0000;
    *(s32 *)(v1 + 0x13C) = 0x801E0000;
    *(s32 *)(v1 + 0x140) = 0x801E0000;
    *(s32 *)(v1 + 0x144) = 0x801E0000;
    *(s32 *)(v1 + 0x148) = 0x801E0000;
    *(s32 *)(v1 + 0x14C) = 0x801E0000;
    *(s32 *)(v1 + 0x150) = 0x801E0000;
    *(s32 *)(v1 + 0x154) = 0x801E0000;
    *(s32 *)(v1 + 0x158) = 0x801E0000;
    *(s32 *)(v1 + 0x15C) = 0x801E0000;
    *(s32 *)(v1 + 0x160) = 0x801E0000;
    *(s16 *)(v1 + 0x164) = 0;
    *(s16 *)(v1 + 0x166) = 0;
}

void func_801989B0(void) {
    u8 *a1 = D_801A5E34;
    u8 *a0 = D_801A5E38;
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4) = *(s32 *)(a0 + 0xC);
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4 + 0x80) = *(s32 *)(a0 + 0xC) + *(s32 *)(a0 + 0x8);
    *(u16 *)(a1 + 0x168) = *(u16 *)(a1 + 0x168) + 1;
}
; /* 0x54 */

__asm__(".globl func_80198A04\nfunc_80198A04:\n\t.word 0x3C02801A\n\t.word 0x8C485E38\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620034\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640016\n\t.word 0x28620002\n\t.word 0x1040001D\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801A\n\t.word 0x0806630A\n\t.word 0x00000000\n\t.L80198A54:\n\t.word 0x24020005\n\t.word 0x10620049\n\t.word 0x28620005\n\t.word 0x14400036\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620056\n\t.word 0x240200FF\n\t.word 0x10620063\n\t.word 0x3C02801A\n\t.word 0x0806630A\n\t.word 0x00000000\n\t.L80198A84:\n\t.word 0x8C425E34\n\t.word 0x0806630A\n\t.word 0xA4400166\n\t.L80198A90:\n\t.word 0x3C02801A\n\t.word 0x8C425E34\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x080662FA\n\t.word 0x24E78734\n\t.L80198AB4:\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x24E7880C\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C06626C\n\t.word 0x00000000\n\t.word 0x080662FC\n\t.word 0x00000000\n\t.L80198AF4:\n\t.word 0x00003021\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x24E7882C\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C06626C\n\t.word 0x00000000\n\t.word 0x080662FC\n\t.word 0x00000000\n\t.L80198B3C:\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x24E7884C\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C06626C\n\t.word 0x00000000\n\t.word 0x080662FC\n\t.word 0x00000000\n\t.L80198B80:\n\t.word 0x00003021\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x24E7886C\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C06626C\n\t.word 0x00000000\n\t.word 0x080662FC\n\t.word 0x00000000\n\t.L80198BC8:\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E78790\n\t.L80198BE8:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.L80198BF0:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806630A\n\t.word 0xA2020029\n\t.L80198C04:\n\t.word 0x8C425E34\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L80198C28:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

void func_80198C3C(u8 *arg0) {
    if (*(u16 *)(arg0 + 0x26) & 1) {
        arg0[0x29]++;
        return;
    }
    if (*(u16 *)D_801A5E38 == 6) {
        if (*(s16 *)((u8 *)D_801A5E34 + 0x164) == 0 && *(u8 *)((u8 *)D_801A5E34 + 0x16A) != 0) {
            *(u8 *)((u8 *)D_801A5E34 + 0x16A) = 0;
            D_801A5E38 += 0x10;
            arg0[0x29]--;
        }
    } else if (*(s16 *)((u8 *)D_801A5E34 + 0x164) == 0) {
        D_801A5E38 += 0x10;
        arg0[0x29]--;
    }
}

void func_80198CE0(void) {
}

__asm__(".section .rodata\n\tD_8019D954:\n\t.word func_80198A04\n\t.word func_80198C3C\n\t.word func_80198CE0\n\t.section .text\n\t.globl func_80198CE8\n\tfunc_80198CE8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446D954\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06449A\n\t.word 0x02002021\n\t.word 0x0806635D\n\t.word 0x24020002\n\t.L80198D70:\n\t.word 0x00001021\n\t.L80198D74:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_80198D88\nfunc_80198D88:\n\t.word 0x3C05801A\n\t.word 0x8CA85E38\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620031\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640018\n\t.word 0x28620002\n\t.word 0x1040001F\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801A\n\t.word 0x080663D9\n\t.word 0x00000000\n\t.L80198DD8:\n\t.word 0x24020005\n\t.word 0x1062003C\n\t.word 0x28620005\n\t.word 0x1440002E\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620044\n\t.word 0x240200FF\n\t.word 0x10620051\n\t.word 0x3C02801A\n\t.word 0x080663D9\n\t.word 0x00000000\n\t.L80198E08:\n\t.word 0x8C435E34\n\t.word 0x25020010\n\t.word 0xACA25E38\n\t.word 0x080663D9\n\t.word 0xA4640166\n\t.L80198E1C:\n\t.word 0x3C02801A\n\t.word 0x8C425E34\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x080663C9\n\t.word 0x24E78768\n\t.L80198E40:\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x080663C9\n\t.word 0x24E7881C\n\t.L80198E6C:\n\t.word 0x00003021\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x080663C9\n\t.word 0x24E7883C\n\t.L80198EA0:\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x080663C9\n\t.word 0x24E7885C\n\t.L80198ED0:\n\t.word 0x00003021\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x080663C9\n\t.word 0x24E7887C\n\t.L80198F04:\n\t.word 0x3C02801A\n\t.word 0x8C435E34\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E787D8\n\t.L80198F24:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080663D9\n\t.word 0xA2020029\n\t.L80198F40:\n\t.word 0x8C425E34\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L80198F64:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_80198F78(u8 *arg0) {
    if (*(u16 *)(arg0 + 0x26) & 1) {
        arg0[0x29]++;
        return;
    }
    if (*(u16 *)D_801A5E38 == 6) {
        if (*(s16 *)((u8 *)D_801A5E34 + 0x164) == 0 && *(u8 *)((u8 *)D_801A5E34 + 0x16A) != 0) {
            *(u8 *)((u8 *)D_801A5E34 + 0x16A) = 0;
            D_801A5E38 += 0x10;
            arg0[0x29]--;
        }
    } else if (*(s16 *)((u8 *)D_801A5E34 + 0x164) == 0) {
        D_801A5E38 += 0x10;
        arg0[0x29]--;
    }
}

void func_8019901C(void) {
}

__asm__(".section .rodata\n\tD_8019D960:\n\t.word func_80198D88\n\t.word func_80198F78\n\t.word func_8019901C\n\t.section .text\n\t.globl func_80199024\n\tfunc_80199024:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446D960\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06449A\n\t.word 0x02002021\n\t.word 0x0806642C\n\t.word 0x24020002\n\t.L801990AC:\n\t.word 0x00001021\n\t.L801990B0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

void func_801990C4(void) {

    extern void func_801907C4(void);
    extern void func_80190914(u32);
    extern void func_801909C0(void);
    s32 count;
    s32 i;

    func_801907C4();
    count = *(s16 *)((u8 *)D_801A5E34 + 0x168);
    if (count >= 0x11) {
        count = 0x10;
    }
    for (i = 0; i < count; i++) {
        func_80190914(*(u32 *)((u8 *)D_801A5E34 + i * 4));
        func_80190914(*(u32 *)((u8 *)D_801A5E34 + i * 4 + 0x80));
        func_801909C0();
    }
}

__asm__(".globl func_80199174\nfunc_80199174:\n\t.word 0x27BDFFA8\n\t.word 0x3C028010\n\t.word 0x3C03800F\n\t.word 0xAFB1003C\n\t.word 0x8C51A5E8\n\t.word 0x246302C8\n\t.word 0xAFBF0050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB00038\n\t.word 0x26310044\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20030\n\t.word 0xE84E0000\n\t.word 0x3C15801A\n\t.word 0x24140003\n\t.word 0x24130040\n\t.word 0x8EB06018\n\t.word 0x241200FF\n\t.word 0xA2140003\n\t.word 0xA2130007\n\t.word 0xA2000004\n\t.word 0xA2120005\n\t.word 0xA2000006\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA6020008\n\t.word 0x97A20032\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x02202021\n\t.word 0x24420008\n\t.word 0xA602000C\n\t.word 0x97A20032\n\t.word 0x02002821\n\t.word 0x24420008\n\t.word 0x0C013561\n\t.word 0xA602000E\n\t.word 0x26100010\n\t.word 0xA2140003\n\t.word 0xA2130007\n\t.word 0xA2000004\n\t.word 0xA2120005\n\t.word 0xA2000006\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA6020008\n\t.word 0x97A20032\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x02202021\n\t.word 0x2442FFF8\n\t.word 0xA602000C\n\t.word 0x97A20032\n\t.word 0x02002821\n\t.word 0x24420008\n\t.word 0x0C013561\n\t.word 0xA602000E\n\t.word 0x26100010\n\t.word 0xAEB06018\n\t.word 0x8FBF0050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

__asm__(".globl func_80199304\nfunc_80199304:\n\t.word 0x27BDFFB0\n\t.word 0x27A40010\n\t.word 0xAFBF004C\n\t.word 0x0C0642F8\n\t.word 0xAFB00048\n\t.word 0x3C10801A\n\t.word 0x8E02E294\n\t.word 0x00000000\n\t.word 0x844500DA\n\t.word 0x0C06436A\n\t.word 0x27A40010\n\t.word 0x8E02E294\n\t.word 0x00000000\n\t.word 0x844500D8\n\t.word 0x0C064306\n\t.word 0x27A40010\n\t.word 0x8E02E294\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0x944200DE\n\t.word 0x00000000\n\t.word 0xA7A20034\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20038\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8E06E294\n\t.word 0x00000000\n\t.word 0x84C300CE\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062001C\n\t.word 0x3C04801A\n\t.word 0x0806652D\n\t.word 0x3C02800E\n\t.L801993E4:\n\t.word 0x94C2005C\n\t.word 0x97A30038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20040\n\t.word 0x94C2005E\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20060\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0x8BA20043\n\t.word 0x9BA20040\n\t.word 0x8BA30047\n\t.word 0x9BA30044\n\t.word 0xA8C20057\n\t.word 0xB8C20054\n\t.word 0xA8C3005B\n\t.word 0xB8C30058\n\t.word 0x0806652C\n\t.word 0x3C04801A\n\t.L80199448:\n\t.word 0x94C40054\n\t.word 0x97A50038\n\t.word 0x97A3003A\n\t.word 0x00852021\n\t.word 0xA7A40040\n\t.word 0x94C20056\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20058\n\t.word 0x97A3003C\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0xA4C4005C\n\t.word 0x97A20042\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C2005E\n\t.word 0x97A20044\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20060\n\t.word 0x3C04801A\n\t.L801994B0:\n\t.word 0x3C02800E\n\t.L801994B4:\n\t.word 0x8C83E294\n\t.word 0x8C84E294\n\t.word 0x24483D78\n\t.word 0x8865005F\n\t.word 0x9865005C\n\t.word 0x88660063\n\t.word 0x98660060\n\t.word 0xA9050003\n\t.word 0xB9050000\n\t.word 0xA9060007\n\t.word 0xB9060004\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x8BA30043\n\t.word 0x9BA30040\n\t.word 0x8BA50047\n\t.word 0x9BA50044\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x948300E0\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x948300DC\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x8FBF004C\n\t.word 0x8FB00048\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_80199534\nfunc_80199534:\n\t.word 0x3C02801A\n\t.word 0x8C44E294\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFBF0014\n\t.word 0x948200E2\n\t.word 0x8C830050\n\t.word 0x24420001\n\t.word 0x14600022\n\t.word 0xA48200E2\n\t.word 0x948300D2\n\t.word 0x948200D4\n\t.word 0x848500D4\n\t.word 0x00621021\n\t.word 0x18A0000A\n\t.word 0xA48200D2\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x948200D6\n\t.word 0x1060000C\n\t.word 0x00000000\n\t.word 0x08066570\n\t.word 0xA48200D2\n\t.L8019959C:\n\t.word 0x04A10008\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x948300D6\n\t.word 0x10400003\n\t.word 0x3C02801A\n\t.word 0xA48300D2\n\t.L801995C0:\n\t.word 0x3C02801A\n\t.L801995C4:\n\t.word 0x8C43E294\n\t.word 0x00000000\n\t.word 0x946200D0\n\t.word 0x946400D2\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x08066584\n\t.word 0xA46200D0\n\t.L801995E4:\n\t.word 0x94620000\n\t.word 0x24031000\n\t.word 0xA48200D0\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10430005\n\t.word 0x00000000\n\t.word 0x8C820050\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC820050\n\t.L80199610:\n\t.word 0x3C04801A\n\t.word 0x8C83E294\n\t.word 0x00000000\n\t.word 0x846200D0\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400003\n\t.word 0x24021000\n\t.word 0xA46200D0\n\t.word 0x24100001\n\t.L80199638:\n\t.word 0x8C85E294\n\t.word 0x00000000\n\t.word 0x84A200B4\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400C2\n\t.word 0x84A200C4\n\t.word 0x94A300C4\n\t.word 0x94A600C2\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L80199674:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L80199694:\n\t.word 0x00021303\n\t.word 0x080665BA\n\t.word 0x00C21021\n\t.L801996A0:\n\t.word 0x84A200C2\n\t.word 0x84A600C4\n\t.word 0x94A400C2\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L801996C0:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801996E0:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L801996E8:\n\t.word 0x30420FFF\n\t.word 0xA4A200D8\n\t.word 0x3C02801A\n\t.word 0x8C45E294\n\t.word 0x00000000\n\t.word 0x84A300B6\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x28620002\n\t.word 0x1040002C\n\t.word 0x3C02801A\n\t.word 0x1460002A\n\t.word 0x00000000\n\t.word 0x84A400C6\n\t.word 0x84A200C8\n\t.word 0x94A300C8\n\t.word 0x94A600C6\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L80199740:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L80199760:\n\t.word 0x00021303\n\t.word 0x080665ED\n\t.word 0x00C21021\n\t.L8019976C:\n\t.word 0x84A200C6\n\t.word 0x84A600C8\n\t.word 0x94A400C6\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019978C:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801997AC:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L801997B4:\n\t.word 0x30420FFF\n\t.word 0xA4A200DA\n\t.word 0x3C02801A\n\t.L801997C0:\n\t.word 0x8C45E294\n\t.word 0x00000000\n\t.word 0x84A200B8\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x84A200CC\n\t.word 0x94A300CC\n\t.word 0x94A600CA\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L801997FC:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019981C:\n\t.word 0x00021303\n\t.word 0x0806661C\n\t.word 0x00C21021\n\t.L80199828:\n\t.word 0x84A200CA\n\t.word 0x84A600CC\n\t.word 0x94A400CA\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L80199848:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L80199868:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L80199870:\n\t.word 0x30420FFF\n\t.word 0xA4A200DC\n\t.word 0x3C02801A\n\t.word 0x8C45E294\n\t.word 0x00000000\n\t.word 0x84A200BC\n\t.word 0x84A300BA\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A700BA\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L801998AC:\n\t.word 0x84A200C0\n\t.word 0x84A300BE\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A400BE\n\t.word 0x00E21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A200E0\n\t.word 0x24630FFF\n\t.L801998DC:\n\t.word 0x00031303\n\t.word 0x84A300CE\n\t.word 0x00821021\n\t.word 0x10600006\n\t.word 0xA4A200DE\n\t.word 0x24020001\n\t.word 0x10620029\n\t.word 0x00000000\n\t.word 0x0806668C\n\t.word 0x00000000\n\t.L80199904:\n\t.word 0x84A2006C\n\t.word 0x84A30064\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80064\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019992C:\n\t.word 0x84A2006E\n\t.word 0x84A30066\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60066\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A2005C\n\t.word 0x24E70FFF\n\t.L8019995C:\n\t.word 0x84A20070\n\t.word 0x84A30068\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40068\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A2005E\n\t.word 0x24630FFF\n\t.L8019998C:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0x0806668C\n\t.word 0xA4A20060\n\t.L8019999C:\n\t.word 0x84A2007C\n\t.word 0x84A30074\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80074\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L801999C4:\n\t.word 0x84A2007E\n\t.word 0x84A30076\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60076\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A20054\n\t.word 0x24E70FFF\n\t.L801999F4:\n\t.word 0x84A20080\n\t.word 0x84A30078\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40078\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A20056\n\t.word 0x24630FFF\n\t.L80199A24:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4A20058\n\t.L80199A30:\n\t.word 0x0C0664C1\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x51C */


extern s32 D_8019E294;

void func_80199A50(void) {
    func_80191DA0(D_8019E294, 0xEC);
}

void func_80199A78(void) {
}

__asm__(".globl func_80199A80\nfunc_80199A80:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFB1003C\n\t.word 0x00A08821\n\t.word 0xAFB00038\n\t.word 0x00C08021\n\t.word 0x27A40010\n\t.word 0xAFBF0048\n\t.word 0x0C0642F8\n\t.word 0xAFB30044\n\t.word 0x3C13801A\n\t.word 0x8E62E294\n\t.word 0x00000000\n\t.word 0x844500E8\n\t.word 0x0C06436A\n\t.word 0x27A40010\n\t.word 0x8E62E294\n\t.word 0x00108400\n\t.word 0xAC5200AC\n\t.word 0xA44000E2\n\t.word 0xA44000D0\n\t.word 0x8E430000\n\t.word 0x00108403\n\t.word 0xAC430050\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA84300A7\n\t.word 0xB84300A4\n\t.word 0xA84400AB\n\t.word 0xB84400A8\n\t.word 0x12000005\n\t.word 0x24020001\n\t.word 0x12020013\n\t.word 0x3C11801A\n\t.word 0x080666E4\n\t.word 0x00000000\n\t.L80199B1C:\n\t.word 0x8E63E294\n\t.word 0x9642002A\n\t.word 0x00000000\n\t.word 0xA46200C2\n\t.word 0x9642002E\n\t.word 0x00000000\n\t.word 0xA46200C6\n\t.word 0x96420032\n\t.word 0x00000000\n\t.word 0xA46200CA\n\t.word 0x96420036\n\t.word 0x00000000\n\t.word 0xA46200BA\n\t.word 0x96420026\n\t.word 0x080666E3\n\t.word 0xA46200BE\n\t.L80199B5C:\n\t.word 0x8E62E294\n\t.word 0x00000000\n\t.word 0x944300D8\n\t.word 0x944400DA\n\t.word 0x944500DC\n\t.word 0x944600E0\n\t.word 0x944700DE\n\t.word 0xA44300C2\n\t.word 0xA44400C6\n\t.word 0xA44500CA\n\t.word 0xA44600BA\n\t.word 0xA44700BE\n\t.L80199B8C:\n\t.word 0x3C11801A\n\t.L80199B90:\n\t.word 0x8E26E294\n\t.word 0x9642003A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x9642003C\n\t.word 0x94C300C6\n\t.word 0xA4C200D4\n\t.word 0x9642003E\n\t.word 0x00000000\n\t.word 0xA4C200D6\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0xA4C200CE\n\t.word 0x9642002C\n\t.word 0x00000000\n\t.word 0xA4C200C4\n\t.word 0x96420030\n\t.word 0x00000000\n\t.word 0xA4C200C8\n\t.word 0x96420034\n\t.word 0x00000000\n\t.word 0xA4C200CC\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA4C200B4\n\t.word 0x96420042\n\t.word 0x00000000\n\t.word 0xA4C200B6\n\t.word 0x96420044\n\t.word 0x00000000\n\t.word 0xA4C200B8\n\t.word 0x94C200E8\n\t.word 0x96440038\n\t.word 0x00621821\n\t.word 0xA4C400BC\n\t.word 0x96450028\n\t.word 0x94C200C8\n\t.word 0x94C400E8\n\t.word 0x30630FFF\n\t.word 0xA4C300C6\n\t.word 0x84C300CE\n\t.word 0x00441021\n\t.word 0x30420FFF\n\t.word 0xA4C200C8\n\t.word 0x10600006\n\t.word 0xA4C500C0\n\t.word 0x24020001\n\t.word 0x1062003B\n\t.word 0x27B00030\n\t.word 0x08066785\n\t.word 0x00000000\n\t.L80199C5C:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20067\n\t.word 0xB8C20064\n\t.word 0xA8C3006B\n\t.word 0xB8C30068\n\t.word 0x27A40010\n\t.word 0x26450004\n\t.word 0x27B00030\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23E294\n\t.word 0x97A50030\n\t.word 0x94620064\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620064\n\t.word 0x94620066\n\t.word 0x97A60032\n\t.word 0x2645000C\n\t.word 0x00461021\n\t.word 0xA4620066\n\t.word 0x94620068\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620068\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862006F\n\t.word 0xB862006C\n\t.word 0xA8670073\n\t.word 0xB8670070\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24E294\n\t.word 0x97A30030\n\t.word 0x9482006C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006C\n\t.word 0x9482006E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006E\n\t.word 0x94820070\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08066785\n\t.word 0xA4820070\n\t.L80199D3C:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20077\n\t.word 0xB8C20074\n\t.word 0xA8C3007B\n\t.word 0xB8C30078\n\t.word 0x27A40010\n\t.word 0x26450014\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23E294\n\t.word 0x97A50030\n\t.word 0x94620074\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620074\n\t.word 0x94620076\n\t.word 0x97A60032\n\t.word 0x2645001C\n\t.word 0x00461021\n\t.word 0xA4620076\n\t.word 0x94620078\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620078\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862007F\n\t.word 0xB862007C\n\t.word 0xA8670083\n\t.word 0xB8670080\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24E294\n\t.word 0x97A30030\n\t.word 0x9482007C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007C\n\t.word 0x9482007E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007E\n\t.word 0x94820080\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820080\n\t.L80199E14:\n\t.word 0x0C06654D\n\t.word 0x00000000\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_80199E3C\nfunc_80199E3C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x8C460000\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4820008\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x24C60002\n\t.word 0x28620002\n\t.word 0x14400016\n\t.word 0x24020002\n\t.word 0x10620011\n\t.word 0x00000000\n\t.word 0x080667B4\n\t.word 0xAC860004\n\t.L80199E88:\n\t.word 0x24037FFE\n\t.word 0x84C20000\n\t.word 0x94C70000\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x080667AB\n\t.word 0xA482000A\n\t.L80199EA8:\n\t.word 0xA487000A\n\t.L80199EAC:\n\t.word 0x24C60002\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0x080667B3\n\t.word 0xA482000C\n\t.L80199EC0:\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA4820010\n\t.L80199ECC:\n\t.word 0xAC860004\n\t.L80199ED0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_80199ED8\nfunc_80199ED8:\n\t.word 0x00803021\n\t.word 0x84C30008\n\t.word 0x24020001\n\t.word 0x10620018\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x080667F2\n\t.word 0x00000000\n\t.L80199F04:\n\t.word 0x10620028\n\t.word 0x3C02801A\n\t.word 0x080667F2\n\t.word 0x00001021\n\t.L80199F14:\n\t.word 0x8CC20004\n\t.word 0x24047FFF\n\t.word 0x84430000\n\t.word 0x94420000\n\t.word 0x1064000E\n\t.word 0x00000000\n\t.word 0xA4C2000E\n\t.word 0xA4A20000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080667F1\n\t.word 0xACC20004\n\t.L80199F48:\n\t.word 0x8CC70004\n\t.word 0x00000000\n\t.word 0x84E40000\n\t.word 0x24027FFF\n\t.word 0x14820003\n\t.word 0x00000000\n\t.L80199F60:\n\t.word 0x080667F2\n\t.word 0x24020001\n\t.L80199F68:\n\t.word 0x84C2000C\n\t.word 0x84C3000A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C4000A\n\t.word 0x24E20002\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xACC20004\n\t.word 0x24630FFF\n\t.L80199F94:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4C2000E\n\t.word 0x080667F1\n\t.word 0xA4A20000\n\t.L80199FA8:\n\t.word 0x8C42E294\n\t.word 0x84C40010\n\t.word 0x844300E6\n\t.word 0x00000000\n\t.word 0x0064182A\n\t.word 0x10600002\n\t.word 0x24020001\n\t.L80199FC4:\n\t.word 0x00001021\n\t.L80199FC8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_80199FD0\nfunc_80199FD0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00A08821\n\t.word 0x02002021\n\t.word 0x0C0667B6\n\t.word 0x02202821\n\t.word 0x24030001\n\t.word 0x1443000E\n\t.word 0x00001021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24430004\n\t.word 0xAE030000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02002021\n\t.L8019A034:\n\t.word 0x08066812\n\t.word 0x24020001\n\t.L8019A03C:\n\t.word 0x0C06678F\n\t.word 0x02202821\n\t.word 0x00001021\n\t.L8019A048:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_8019A060\nfunc_8019A060:\n\t.word 0x27BDFFE8\n\t.word 0x00801821\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E04E294\n\t.word 0xAFBF0014\n\t.word 0xA48000E6\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAC820028\n\t.word 0x8C62000C\n\t.word 0x2485005E\n\t.word 0x0C06678F\n\t.word 0xAC82003C\n\t.word 0x8E05E294\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C06678F\n\t.word 0x24A500DE\n\t.word 0x8E05E294\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C06678F\n\t.word 0x24A500D8\n\t.word 0x8E05E294\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C06678F\n\t.word 0x24A500DA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019A100\nfunc_8019A100:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E04E294\n\t.word 0xAFBF0014\n\t.word 0x0C0667F4\n\t.word 0x2485005E\n\t.word 0x8E05E294\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C0667F4\n\t.word 0x24A500DE\n\t.word 0x8E05E294\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C0667F4\n\t.word 0x24A500D8\n\t.word 0x8E05E294\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C0667F4\n\t.word 0x24A500DA\n\t.word 0x8E03E294\n\t.word 0x00000000\n\t.word 0x946200E6\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C0664C1\n\t.word 0xA46200E6\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019A188\nfunc_8019A188:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x00C04021\n\t.word 0x3C09800E\n\t.word 0x25263D10\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xABA20003\n\t.word 0xBBA20000\n\t.word 0x00A03021\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x14A0000A\n\t.word 0x00081400\n\t.word 0x25253D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2002B\n\t.word 0xB8E20028\n\t.word 0xA0E0002B\n\t.word 0x080668BC\n\t.word 0xA0E00007\n\t.L8019A1E8:\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x1440001E\n\t.word 0x24040002\n\t.word 0x1064001B\n\t.word 0x24020003\n\t.word 0x1462001A\n\t.word 0x00051200\n\t.word 0x00451023\n\t.word 0x04410002\n\t.word 0xA0E4002B\n\t.word 0x24420FFF\n\t.L8019A220:\n\t.word 0x00021303\n\t.word 0x00021027\n\t.word 0xA0E20007\n\t.word 0x90E20007\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x0806689D\n\t.word 0xA0E20007\n\t.L8019A240:\n\t.word 0x24020002\n\t.word 0xA0E2002B\n\t.word 0x93A20000\n\t.word 0x93A30002\n\t.word 0x00021042\n\t.word 0xA3A20000\n\t.word 0x93A20001\n\t.word 0x00031842\n\t.word 0xA3A30002\n\t.word 0x00021042\n\t.word 0x0806689D\n\t.word 0xA3A20001\n\t.L8019A270:\n\t.word 0xA0E3002B\n\t.L8019A274:\n\t.word 0x93A40000\n\t.word 0x00061400\n\t.word 0x00021C03\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019A294:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20028\n\t.word 0x93A40001\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019A2BC:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20029\n\t.word 0x93A40002\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019A2E4:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E2002A\n\t.L8019A2F0:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_8019A2FC\nfunc_8019A2FC:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F2D0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB3001C\n\t.word 0x00049C00\n\t.word 0xAFB20018\n\t.word 0x00059400\n\t.word 0xAFBF0020\n\t.L8019A328:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x34620800\n\t.word 0xA6020000\n\t.word 0x02002021\n\t.word 0x00132C03\n\t.word 0x0C066862\n\t.word 0x00123403\n\t.L8019A350:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF3\n\t.word 0x2610009C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_8019A380\nfunc_8019A380:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x241001D4\n\t.word 0xAFBF0024\n\t.L8019A3B4:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C066862\n\t.word 0x00063403\n\t.L8019A3E4:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_8019A418\nfunc_8019A418:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFBF0024\n\t.L8019A44C:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C066862\n\t.word 0x00063403\n\t.L8019A47C:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_8019A4B0(u8 *arg0, s16 arg1) {
    extern void func_8019A188(s16 *arg0, s16 arg1, s16 arg2);

    func_8019A188((s16 *)(arg0 + 0x30), *(s16 *)(arg0 + 0x13a), arg1);
}

/** @brief Decay the entity colour triple by its signed 12-bit level. */
void func_8019A4E0(u8 *arg0) {
    extern CVECTOR D_800E3E80;
    u8 *dst = arg0 + 0x30;
    s32 r = D_800E3E80.r;
    s32 level = *(s16 *)(arg0 + 0x13C);

    dst[0x2C] = r - (r * level / ONE);
    dst[0x2D] = D_800E3E80.g - (D_800E3E80.g * level / ONE);
    dst[0x2E] = D_800E3E80.b - (D_800E3E80.b * level / ONE);
}

void func_8019A568(u8 *arg0, u8 *arg1, u16 arg2) {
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

void func_8019A628(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0x136) = 0;
    func_800BCF6C(arg0 + 0x90, arg0 + 0x9c, arg1);
}

s32 func_8019A65C(u8 *arg0) {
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

s32 func_8019A6F8(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
    }
    return result;
}

__asm__(".globl func_8019A758\nfunc_8019A758:\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0xAFB60038\n\t.word 0x00C0B021\n\t.word 0x2404004C\n\t.word 0xAFB40030\n\t.word 0x26B40030\n\t.word 0xAFBF003C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x26A4003C\n\t.word 0x26B10070\n\t.word 0x02202821\n\t.word 0x00408021\n\t.word 0x0C01049D\n\t.word 0x26B20090\n\t.word 0x02202021\n\t.word 0x8682001C\n\t.word 0x8683001E\n\t.word 0x86860020\n\t.word 0x26A50114\n\t.word 0xAE820054\n\t.word 0xAE830058\n\t.word 0x0C010159\n\t.word 0xAE86005C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6020038\n\t.word 0x240200D8\n\t.word 0xAE130024\n\t.word 0xA6000034\n\t.word 0xA6000036\n\t.word 0xA602003A\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE02003C\n\t.word 0x92820007\n\t.word 0xA6000044\n\t.word 0xA202004A\n\t.word 0xA2020049\n\t.word 0xA2020048\n\t.word 0x3C02801A\n\t.word 0x8E83007C\n\t.word 0x8C42601C\n\t.word 0x26050020\n\t.word 0xAE020030\n\t.word 0x3C028010\n\t.word 0x8C46A5E8\n\t.word 0x24070004\n\t.word 0xAE030040\n\t.word 0xAFB60010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x0040B021\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x0C02EF92\n\t.word 0x02802021\n\t.word 0x86A3013E\n\t.word 0x24021000\n\t.word 0x10620045\n\t.word 0x00000000\n\t.word 0x8682003A\n\t.word 0x86830034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00022843\n\t.word 0xA7A50018\n\t.word 0x8682003E\n\t.word 0x86830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0xA7A2001C\n\t.word 0x86820034\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019A8EC:\n\t.word 0x00021303\n\t.word 0x00A21021\n\t.word 0xA6820034\n\t.word 0x8682003A\n\t.word 0x87A30018\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A30018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019A920:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA682003A\n\t.word 0x86820038\n\t.word 0x87A3001C\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A3001C\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019A954:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA6820038\n\t.word 0x8682003E\n\t.word 0x87A3001C\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A3001C\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019A988:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA682003E\n\t.L8019A994:\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400008\n\t.word 0x02802021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x02C03821\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0x0040B021\n\t.L8019A9C4:\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x02C01021\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

typedef struct {
    u8 pad[0x110];
    s32 unk110;
    u8 pad2[0x18];
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
} UnkStruct132;

void func_8019A9FC(UnkStruct132 *arg0, s32 arg1, s16 arg2) {
    arg0->unk110 = arg1;
    arg0->unk12E = arg2;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
}

extern void func_800BB140(s16 *, s16, s16);

void func_8019AA14(u8 *arg0, u16 arg1, u16 arg2) {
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

__asm__(".globl func_8019AB24\nfunc_8019AB24:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C850110\n\t.word 0x00000000\n\t.word 0x10A0002F\n\t.word 0x00000000\n\t.word 0x84820132\n\t.word 0x94830132\n\t.word 0x10400009\n\t.word 0x2462FFFF\n\t.word 0xA4820132\n\t.word 0x00021400\n\t.word 0x1C400027\n\t.word 0x00000000\n\t.word 0x9482012C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA482012C\n\t.L8019AB6C:\n\t.word 0x9482012C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x94430000\n\t.word 0x9482012C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0xA4830130\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA4820132\n\t.word 0x94830130\n\t.word 0x240200FF\n\t.word 0x14620003\n\t.word 0x240200FE\n\t.word 0x08066AFD\n\t.word 0xAC800110\n\t.L8019ABB8:\n\t.word 0x1462000A\n\t.word 0x00000000\n\t.word 0xA480012C\n\t.word 0x9483012C\n\t.word 0x94A20000\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0xA4820130\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820132\n\t.L8019ABE4:\n\t.word 0x9485012E\n\t.word 0x94860130\n\t.word 0x0C066A85\n\t.word 0x24840030\n\t.L8019ABF4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

void func_8019AC04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 D_801AB048[];
    extern s32 func_80191290(u8 *, u8 *, s32, u8 *);
    extern void func_8019A568(u8 *, u8 *, u16);
    s32 v = func_80191290(D_801AB048, (u8 *)arg1, 0x148, (u8 *)arg0);
    func_8019A568((u8 *)v, (u8 *)arg2, (u16)arg3);
}

__asm__(".globl func_8019AC5C\nfunc_8019AC5C:\n\t.word 0x27BDFFA8\n\t.word 0x3C028010\n\t.word 0x3C03800F\n\t.word 0xAFB1003C\n\t.word 0x8C51A5E8\n\t.word 0x246302C8\n\t.word 0xAFBF0050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB00038\n\t.word 0x26310044\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20030\n\t.word 0xE84E0000\n\t.word 0x3C15801A\n\t.word 0x24140003\n\t.word 0x24130040\n\t.word 0x8EB06018\n\t.word 0x241200FF\n\t.word 0xA2140003\n\t.word 0xA2130007\n\t.word 0xA2000004\n\t.word 0xA2120005\n\t.word 0xA2000006\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA6020008\n\t.word 0x97A20032\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x02202021\n\t.word 0x24420008\n\t.word 0xA602000C\n\t.word 0x97A20032\n\t.word 0x02002821\n\t.word 0x24420008\n\t.word 0x0C013561\n\t.word 0xA602000E\n\t.word 0x26100010\n\t.word 0xA2140003\n\t.word 0xA2130007\n\t.word 0xA2000004\n\t.word 0xA2120005\n\t.word 0xA2000006\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA6020008\n\t.word 0x97A20032\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x02202021\n\t.word 0x2442FFF8\n\t.word 0xA602000C\n\t.word 0x97A20032\n\t.word 0x02002821\n\t.word 0x24420008\n\t.word 0x0C013561\n\t.word 0xA602000E\n\t.word 0x26100010\n\t.word 0xAEB06018\n\t.word 0x8FBF0050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

extern void func_8019AC5C(u8 *);
void func_8019ADEC(s32 arg0, s32 arg1, s32 arg2) {
    u8 buf[8];
    func_800B3960(arg0, (s16)arg1, (s16)arg2, buf);
    func_8019AC5C(buf);
}

extern u16 D_8019E298;
extern u16 D_8019E29A __asm__("D_8019E298+2");

void func_8019AE24(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
    s16 v;

    if (buttons & 0x1000) {
        v = D_8019E298 + 1;
        D_8019E298 = v;
        if (v >= 0x3F) D_8019E298 = 0x3E;
    }
    if (buttons & 0x4000) {
        v = D_8019E298 - 1;
        D_8019E298 = v;
        if (v < 0) D_8019E298 = 0;
    }
    if (buttons & 0x2000) {
        v = D_8019E29A + 0x100;
        D_8019E29A = v;
        if (v > 0x1000) D_8019E29A = 0x1000;
    }
    if (buttons & 0x8000) {
        v = D_8019E29A - 0x100;
        D_8019E29A = v;
        if (v < 0) D_8019E29A = 0;
    }
    func_8019ADEC(arg0, (s16)D_8019E298, (s16)D_8019E29A);
}

__asm__(".globl func_8019AF38\nfunc_8019AF38:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0xAFBF004C\n\t.word 0xAFB20048\n\t.word 0xAFB10044\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96020036\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x9602003A\n\t.word 0x00A09021\n\t.word 0xA7A20018\n\t.word 0x9602003C\n\t.word 0x27B10020\n\t.word 0xA7A2001A\n\t.word 0x9602003E\n\t.word 0x02202021\n\t.word 0x0C0642F8\n\t.word 0xA7A2001C\n\t.word 0x8605000E\n\t.word 0x0C06436A\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x02202021\n\t.word 0x27A50018\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x97A40010\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x97A20012\n\t.word 0xA7A40010\n\t.word 0x9603001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20012\n\t.word 0x97A20014\n\t.word 0x96030020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20014\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x97A20018\n\t.word 0xA7A40010\n\t.word 0x9603001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x97A2001A\n\t.word 0x9603001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A2001A\n\t.word 0x97A2001C\n\t.word 0x96030020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A2001C\n\t.word 0xA6440000\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x97A20014\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_8019B0AC\nfunc_8019B0AC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x3C10801A\n\t.word 0x8E04DADC\n\t.word 0x24050054\n\t.word 0xAFBF0024\n\t.word 0x0C064768\n\t.word 0xAFB1001C\n\t.word 0x240500F0\n\t.word 0x3C11800F\n\t.word 0x2631F2D0\n\t.word 0x00003021\n\t.word 0x9242002D\n\t.word 0x8E07DADC\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00912021\n\t.word 0x0C02CE58\n\t.word 0x24E70008\n\t.word 0x8E02DADC\n\t.word 0x8E03DADC\n\t.word 0xA440000A\n\t.word 0x8844000B\n\t.word 0x98440008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xA8440003\n\t.word 0xB8440000\n\t.word 0xA8450007\n\t.word 0xB8450004\n\t.word 0x94620004\n\t.word 0x94640008\n\t.word 0x94650000\n\t.word 0x24420C00\n\t.word 0x00852023\n\t.word 0xA4620004\n\t.word 0xA7A40010\n\t.word 0x00042400\n\t.word 0x9462000C\n\t.word 0x94630004\n\t.word 0x00042403\n\t.word 0x00431023\n\t.word 0x00022C00\n\t.word 0x00052C03\n\t.word 0x0C0107A1\n\t.word 0xA7A20014\n\t.word 0x24420800\n\t.word 0x8E04DADC\n\t.word 0x30420FFF\n\t.word 0xA482004A\n\t.word 0x9243002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x94420026\n\t.word 0x00000000\n\t.word 0xA482004E\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

void func_8019B1D0(u8 *arg0) {
    func_80199A50();
    arg0[0x29]++;
}

extern void func_80199A80(u8 *, u8 *, s32);
extern u8 D_801A5770[];
void func_8019B208(u8 *arg0) {
    if (func_80190334(2)) {
        func_80199A80(D_801A5770, D_8019DADC, 0);
        arg0[0x29]++;
    }
}

__asm__(".globl func_8019B260\nfunc_8019B260:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06654D\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430008\n\t.word 0x3C04801A\n\t.word 0x0C066818\n\t.word 0x24845760\n\t.word 0x92020029\n\t.word 0x24030063\n\t.word 0xA6030074\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019B29C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_8019B2B0(u8 *a0) {
    extern void func_8019A100(u8 *);
    extern u8 D_801A5760[];
    u16 v;
    func_8019A100(D_801A5760);
    v = --*(u16 *)(a0 + 0x74);
    if ((s16)v > 0) return;
    a0[0x29]++;
}

void func_8019B30C(s32 a) {
    if (func_8019024C(0x3)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

__asm__(".globl func_8019B350\nfunc_8019B350:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06654D\n\t.word 0x00808021\n\t.word 0x0C0640CD\n\t.word 0x24040003\n\t.word 0x1040000F\n\t.word 0x3C04801A\n\t.word 0x2484DD10\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C04801A\n\t.word 0x24845848\n\t.word 0x3C02801A\n\t.word 0x8C45DADC\n\t.word 0x0C0666A0\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019B3AC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_8019B3C0\nfunc_8019B3C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06654D\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019B3F0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x44 */

void func_8019B404(u8 *a) {
    extern s32 func_80199534(void);
    extern s32 func_8019024C(s32);
    func_80199534();
    if (func_8019024C(4)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019B44C(u8 *a0) {
    extern s32 func_80199534(void);
    extern u8 D_801A5890[];
    extern void *D_8019DADC;
    func_80199534();
    if (func_80190334(4)) {
        func_80199A80(D_801A5890, D_8019DADC, 0);
        a0[0x29]++;
    }
}

__asm__(".globl func_8019B4A8\nfunc_8019B4A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06654D\n\t.word 0x00808021\n\t.word 0x0C0640CD\n\t.word 0x24040006\n\t.word 0x10400013\n\t.word 0x3C02801A\n\t.word 0x8C45DADC\n\t.word 0x00000000\n\t.word 0x84A2004E\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x10400003\n\t.word 0x3C04801A\n\t.word 0x08066D3E\n\t.word 0x248458D8\n\t.L8019B4F0:\n\t.word 0x3C04801A\n\t.word 0x24845920\n\t.L8019B4F8:\n\t.word 0x24A50008\n\t.word 0x0C0666A0\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019B514:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019B528\nfunc_8019B528:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06654D\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019B558:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x44 */

void func_8019B56C(u8 *a) {
    extern s32 func_80199534(void);
    extern s32 func_8019024C(s32);
    func_80199534();
    if (func_8019024C(0x7)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

__asm__(".globl func_8019B5B4\nfunc_8019B5B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06654D\n\t.word 0x00808021\n\t.word 0x0C0640CD\n\t.word 0x24040007\n\t.word 0x10400013\n\t.word 0x3C02801A\n\t.word 0x8C45DADC\n\t.word 0x00000000\n\t.word 0x84A2004E\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x10400003\n\t.word 0x3C04801A\n\t.word 0x08066D81\n\t.word 0x24845968\n\t.L8019B5FC:\n\t.word 0x3C04801A\n\t.word 0x248459B0\n\t.L8019B604:\n\t.word 0x24A50008\n\t.word 0x0C0666A0\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019B620:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_8019B634(u8 *a) {
    extern s32 func_80199534(void);
    extern s32 func_80190334(s16);
    func_80199534();
    if (func_80190334(0x9)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019B67C(u8 *arg0) {
    typedef struct {
        u8 pad[0x26];
        u16 unk26;
        u8 pad2[1];
        u8 unk29;
    } UnkStruct29b;
    UnkStruct29b *p = (UnkStruct29b *)arg0;
    func_80199A78();
    p->unk26 |= 1;
    p->unk29 = p->unk29 + 1;
}

void func_8019B6BC(void) {
}

__asm__(".section .rodata\n\tD_8019D96C:\n\t.word func_8019B1D0\n\t.word func_8019B208\n\t.word func_8019B260\n\t.word func_8019B2B0\n\t.word func_8019B30C\n\t.word func_8019B350\n\t.word func_8019B3C0\n\t.word func_8019B404\n\t.word func_8019B44C\n\t.word func_8019B4A8\n\t.word func_8019B528\n\t.word func_8019B56C\n\t.word func_8019B5B4\n\t.word func_8019B634\n\t.word func_8019B67C\n\t.word func_8019B6BC\n\t.section .text");

extern u32 D_8019D96C[];

s32 func_8019B6C4(EffectEntity *arg0) {
    u32 sp10[16];

    memcpy(sp10, D_8019D96C, 0x40);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

extern s32 D_8019E294;
extern char D_8019DEF4[];
void func_8019B780(u8 *arg0) {
    u16 a1;
    *(s16 *)(arg0 + 0x1C) = 0x40;
    *(s16 *)(arg0 + 0x1E) = -0x1C;
    a1 = *(u16 *)(D_8019E294 + 0xE0);
    *(void **)(arg0 + 0x4C) = &D_8019DEF4;
    *(s16 *)(arg0 + 0x56) = -0x100;
    *(s16 *)(arg0 + 0x52) = 5;
    *(u16 *)(arg0 + 0x26) |= 4;
    arg0[0x29]++;
    *(u16 *)(arg0 + 0x20) = a1;
}

void func_8019B7D8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x14) {
        *(s16 *)(arg0 + 0x74) = 4;
        *(u16 *)(arg0 + 0x26) &= 0xFFFB;
        arg0[0x29] += 1;
    }
}

__asm__(".globl func_8019B810\nfunc_8019B810:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06572A\n\t.word 0x00808021\n\t.word 0x86020050\n\t.word 0x00000000\n\t.word 0x28420005\n\t.word 0x1440000C\n\t.word 0x24030003\n\t.word 0x96020074\n\t.word 0xA6030050\n\t.word 0x2442FFFF\n\t.word 0xA6020074\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019B864:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_8019B878(u8 *a) {
    if (((s32 (*)(void))func_80195CA8)()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019B8C0(void) {
}

__asm__(".section .rodata\n\tD_8019D9AC:\n\t.word func_8019B780\n\t.word func_8019B7D8\n\t.word func_8019B810\n\t.word func_8019B878\n\t.word func_8019B8C0\n\t.section .text");

extern u32 D_8019D9AC[];
extern void func_80195B60(EffectEntity *arg0, s32 arg1);

s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_8019B8C8(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_8019D9AC, 0x14);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

extern s32 D_8019E294;
extern char D_8019DFD8[];
void func_8019B984(u8 *arg0) {
    u16 a1;
    *(s16 *)(arg0 + 0x1C) = -0x38;
    *(s16 *)(arg0 + 0x1E) = -0x58;
    a1 = *(u16 *)(D_8019E294 + 0xE0);
    *(void **)(arg0 + 0x4C) = &D_8019DFD8;
    *(s16 *)(arg0 + 0x56) = -0x100;
    *(s16 *)(arg0 + 0x52) = 0;
    *(u16 *)(arg0 + 0x26) |= 4;
    arg0[0x29]++;
    *(u16 *)(arg0 + 0x20) = a1;
}
; /* 0x54 */

void func_8019B9D8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0) {
        *(u16 *)(arg0 + 0x6E) = 0x18;
        *(u16 *)(arg0 + 0x26) &= 0xFFFB;
        arg0[0x29]++;
    }
}

__asm__(".globl func_8019BA0C\nfunc_8019BA0C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8603006E\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463000F\n\t.L8019BA30:\n\t.word 0x00031903\n\t.word 0x9602001E\n\t.word 0x24040007\n\t.word 0x00431021\n\t.word 0x0C0640C5\n\t.word 0xA602001E\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019BA68:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_8019BA7C(void) {
}

__asm__(".section .rodata\n\tD_8019D9C0:\n\t.word func_8019B984\n\t.word func_8019B9D8\n\t.word func_8019BA0C\n\t.word func_8019BA7C\n\t.section .text");

extern u32 D_8019D9C0[];

s32 func_8019BA84(EffectEntity *arg0) {
    u32 sp10[4];

    memcpy(sp10, D_8019D9C0, 0x10);
    ((void (**)(EffectEntity *))sp10)[arg0->pc](arg0);
    func_80195B60(arg0, 0x100);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191268((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019BB3C\nfunc_8019BB3C:\n\t.word 0x3C02801A\n\t.word 0x2442E000\n\t.word 0xAC82004C\n\t.word 0x90820029\n\t.word 0x24030006\n\t.word 0xA4800056\n\t.word 0xA4830052\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x28 */

void func_8019BB64(u8 *a) {
    if (((s32 (*)(void))func_80195CA8)()) {
        *(u16 *)(a + 0x26) |= 0x5;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019BBAC(void) {
}

__asm__(".section .rodata\n\tD_8019D9D0:\n\t.word func_8019BB3C\n\t.word func_8019BB64\n\t.word func_8019BBAC\n\t.section .text");

typedef void (*Fn)(u8 *);
typedef struct { Fn f0, f1, f2; } FT;
extern FT D_8019D9D0;
extern void func_80195434(u8 *);
extern void func_80191268(u8 *);

s32 func_8019BBB4(u8 *arg0) {
    FT t = D_8019D9D0;
    ((Fn *)&t)[arg0[0x29]](arg0);
    func_80195434(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019BC5C\nfunc_8019BC5C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0x00A62821\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90A30000\n\t.word 0x2402007F\n\t.word 0x14620003\n\t.word 0x0080A821\n\t.word 0x08066F6A\n\t.word 0x00001021\n\t.L8019BCA4:\n\t.word 0x1060003F\n\t.word 0x00009821\n\t.word 0x00071400\n\t.word 0x0002A403\n\t.word 0x0060B021\n\t.word 0x3C04801B\n\t.L8019BCBC:\n\t.word 0x2484AEE8\n\t.word 0x3C05801A\n\t.word 0x24A5BBB4\n\t.word 0x2406007C\n\t.word 0x0C0644A4\n\t.word 0x02A03821\n\t.word 0x0C011F3D\n\t.word 0x00409021\n\t.word 0x0C011F3D\n\t.word 0x30510FFF\n\t.word 0x0054001A\n\t.word 0x16800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019BCF4:\n\t.word 0x2401FFFF\n\t.word 0x16810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019BD0C:\n\t.word 0x00001810\n\t.word 0x96B00078\n\t.word 0x8AA2001F\n\t.word 0x9AA2001C\n\t.word 0x8AA40023\n\t.word 0x9AA40020\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA440023\n\t.word 0xBA440020\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x02038021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24630FFF\n\t.L8019BD5C:\n\t.word 0x9642001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA642001C\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L8019BD84:\n\t.word 0x26730001\n\t.word 0x96420020\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6420020\n\t.word 0x0276102A\n\t.word 0x1440FFC7\n\t.word 0x3C04801B\n\t.L8019BDA4:\n\t.word 0x24020001\n\t.L8019BDA8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

__asm__(".globl func_8019BDD4\nfunc_8019BDD4:\n\t.word 0x00803821\n\t.word 0x84E20024\n\t.word 0x00000000\n\t.word 0x28420029\n\t.word 0x14400014\n\t.word 0x3C02801A\n\t.word 0x8C42DADC\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3001F\n\t.word 0xB8E3001C\n\t.word 0xA8E40023\n\t.word 0xB8E40020\n\t.word 0x24020040\n\t.word 0xA4E20078\n\t.word 0x94E20020\n\t.word 0x90E30029\n\t.word 0xA4E00074\n\t.word 0x24420120\n\t.word 0x24630001\n\t.word 0xA4E20020\n\t.word 0xA0E30029\n\t.L8019BE38:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_8019BE40\nfunc_8019BE40:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C05801A\n\t.word 0x24A559F8\n\t.word 0xAFBF0014\n\t.word 0x86060074\n\t.word 0x0C066F17\n\t.word 0x24070020\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019BE7C:\n\t.word 0x96030074\n\t.word 0x96020078\n\t.word 0x24630001\n\t.word 0x24420008\n\t.word 0xA6020078\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284200C1\n\t.word 0x14400003\n\t.word 0xA6030074\n\t.word 0x240200C0\n\t.word 0xA6020078\n\t.L8019BEAC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_8019BEC0(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x52) {
        *(u16 *)(arg0 + 0x78) = 0x80;
        *(u16 *)(arg0 + 0x74) = 0;
        arg0[0x29]++;
    }
}

__asm__(".globl func_8019BEF0\nfunc_8019BEF0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x2442FFA4\n\t.word 0x2C420009\n\t.word 0x10400005\n\t.word 0x3C05801A\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xA6020020\n\t.L8019BF28:\n\t.word 0x02002021\n\t.word 0x24A55A18\n\t.word 0x86060074\n\t.word 0x0C066F17\n\t.word 0x24070080\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019BF5C:\n\t.word 0x96020074\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020074\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_8019BF80(void) {
}

__asm__(".section .rodata\n\tD_8019D9DC:\n\t.word func_8019BDD4\n\t.word func_8019BE40\n\t.word func_8019BEC0\n\t.word func_8019BEF0\n\t.word func_8019BF80\n\t.section .text\n");

typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_8019D9DC;

s32 func_8019BF88(u8 *arg0) {
    OpTable5 t = D_8019D9DC;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad0[0x1C];
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u8 pad22[7];
    u8 unk29;
    u8 pad2A[0x22];
    void *unk4C;
    u8 pad50[2];
    u16 unk52;
    u16 unk54;
    u16 unk56;
    u8 pad58[0x14];
    u16 unk6C;
    u16 unk6E;
    u16 unk70;
} Arg;

extern u8 D_8019E0C4[];

void func_8019C038(Arg *arg0) {
    arg0->unk4C = &D_8019E0C4;
    arg0->unk56 = 0;
    arg0->unk52 = 9;
    arg0->unk6C = (s16)(rand() % 768 - 0x180);
    arg0->unk6E = (s16)(-0x280 - rand() % 768);
    arg0->unk70 = (s16)(rand() % 768 + 0x280);
    arg0->unk29++;
}

void func_8019C128(u8 *arg0) {
    *(u16 *)(arg0 + 0x6E) += 0x60;
    *(u16 *)(arg0 + 0x6C) -= *(s16 *)(arg0 + 0x6C) / 8;
    *(u16 *)(arg0 + 0x6E) -= *(s16 *)(arg0 + 0x6E) / 8;
    *(u16 *)(arg0 + 0x70) -= *(s16 *)(arg0 + 0x70) / 8;
    *(u16 *)(arg0 + 0x1C) += *(s16 *)(arg0 + 0x6C) / 16;
    *(u16 *)(arg0 + 0x1E) += *(s16 *)(arg0 + 0x6E) / 16;
    *(u16 *)(arg0 + 0x20) += *(s16 *)(arg0 + 0x70) / 16;
    if (func_80195CA8(arg0) != 0) {
        *(u16 *)(arg0 + 0x26) |= 5;
        arg0[0x29]++;
    }
}

void func_8019C228(void) {
}

__asm__(".section .rodata\n\tD_8019D9F0:\n\t.word func_8019C038\n\t.word func_8019C128\n\t.word func_8019C228\n\t.section .text");

extern FT D_8019D9F0;

s32 func_8019C230(u8 *arg0) {
    FT t = D_8019D9F0;
    ((Fn *)&t)[arg0[0x29]](arg0);
    func_80195434(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019C2D8\nfunc_8019C2D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24050003\n\t.word 0x3C02801A\n\t.word 0xA4406010\n\t.word 0x3C02801A\n\t.word 0x8C43DADC\n\t.word 0x26020114\n\t.word 0xAFBF0014\n\t.word 0xAE020060\n\t.word 0x88620003\n\t.word 0x98620000\n\t.word 0x88660007\n\t.word 0x98660004\n\t.word 0xAA02004F\n\t.word 0xBA02004C\n\t.word 0xAA060053\n\t.word 0xBA060050\n\t.word 0x24021000\n\t.word 0xAE02011C\n\t.word 0xAE020118\n\t.word 0xAE020114\n\t.word 0x96020026\n\t.word 0x96030030\n\t.word 0x34420004\n\t.word 0x34630020\n\t.word 0xA6020026\n\t.word 0x0C06698A\n\t.word 0xA6030030\n\t.word 0x3C04801A\n\t.word 0x2484DAE0\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C04801B\n\t.word 0x2484BCD0\n\t.word 0x24050080\n\t.word 0x24060001\n\t.word 0x0C0311F3\n\t.word 0x2407007F\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

extern void func_8019A4B0(u8 *, s16);
void func_8019C3A0(u8 *arg0) {
    u16 v;
    if (*(s16 *)(arg0 + 0x24) >= 0x1C) {
        *(u16 *)(arg0 + 0x13A) = 0x1000;
        *(u16 *)(arg0 + 0x26) &= 0xFFFB;
        arg0[0x29]++;
    }
    v = *(u16 *)(arg0 + 0x13A);
    *(u16 *)(arg0 + 0x13C) = v;
    func_8019A4B0(arg0, 0);
}

__asm__(".globl func_8019C3F8\nfunc_8019C3F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420028\n\t.word 0x14400008\n\t.word 0x00002821\n\t.word 0x0C06698A\n\t.word 0xA600013A\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067116\n\t.word 0xA2020029\n\t.L8019C438:\n\t.word 0x9602013A\n\t.word 0x00000000\n\t.word 0x2442FEAB\n\t.word 0xA602013A\n\t.word 0x00021400\n\t.word 0x04410003\n\t.word 0x02002021\n\t.word 0xA600013A\n\t.L8019C458:\n\t.word 0x02002021\n\t.L8019C45C:\n\t.word 0x9482013A\n\t.word 0x00002821\n\t.word 0x0C06692C\n\t.word 0xA482013C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019C480\nfunc_8019C480:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFBF0028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96620136\n\t.word 0x00000000\n\t.word 0x2442FFB3\n\t.word 0x2C420008\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x00009021\n\t.L8019C4B8:\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C04801B\n\t.word 0x2484AEE8\n\t.word 0x3C05801A\n\t.word 0x24A5C230\n\t.word 0x2406007C\n\t.word 0x02603821\n\t.word 0x0C0644A4\n\t.word 0x30510FFF\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA602001E\n\t.word 0x26640030\n\t.word 0x2405000D\n\t.word 0x02203021\n\t.word 0x2607001C\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C02CE58\n\t.word 0xA6020020\n\t.word 0x1A40FFE3\n\t.word 0x00000000\n\t.L8019C530:\n\t.word 0x86630136\n\t.word 0x2402005A\n\t.word 0x1462000D\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A585E0\n\t.word 0x3C06801D\n\t.word 0x24C6DD74\n\t.word 0x24070014\n\t.word 0x3C03801A\n\t.word 0x2402FF00\n\t.word 0xA4626010\n\t.word 0x24020001\n\t.word 0xAFA20010\n\t.word 0x0C065F74\n\t.word 0xAFA00014\n\t.L8019C570:\n\t.word 0x0C0669BE\n\t.word 0x02602021\n\t.word 0x24030001\n\t.word 0x1443000B\n\t.word 0x2405FED0\n\t.word 0x8664003E\n\t.word 0x0C06447E\n\t.word 0x26660124\n\t.word 0x02602021\n\t.word 0x0C06698A\n\t.word 0x24050001\n\t.word 0x92620029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2620029\n\t.L8019C5AC:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

__asm__(".globl func_8019C5CC\nfunc_8019C5CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C066997\n\t.word 0x00808021\n\t.word 0x0C0640C5\n\t.word 0x24040003\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020030\n\t.word 0x92030029\n\t.word 0x3042FFDF\n\t.word 0x24630001\n\t.word 0xA6020030\n\t.word 0xA2030029\n\t.L8019C608:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_8019C61C\nfunc_8019C61C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C066997\n\t.word 0x00808021\n\t.word 0x86020138\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x8A020127\n\t.word 0x9A020124\n\t.word 0x8A03012B\n\t.word 0x9A030128\n\t.word 0xAA020143\n\t.word 0xBA020140\n\t.word 0xAA030147\n\t.word 0xBA030144\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019C674:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_8019C688\nfunc_8019C688:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C064093\n\t.word 0x24040006\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C066997\n\t.word 0x02002021\n\t.word 0x0C0661A0\n\t.word 0x00002021\n\t.word 0x8A020143\n\t.word 0x9A020140\n\t.word 0x8A030147\n\t.word 0x9A030144\n\t.word 0xAA020127\n\t.word 0xBA020124\n\t.word 0xAA03012B\n\t.word 0xBA030128\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080671C0\n\t.word 0xA2020029\n\t.L8019C6EC:\n\t.word 0x0C0661A0\n\t.word 0x24040001\n\t.word 0xA6000128\n\t.word 0xA6000126\n\t.word 0xA6000124\n\t.L8019C700:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */


void func_8019C714(u8 *arg0) {
    typedef struct {
        u8 pad0[0xE];
        u16 unkE;
        u8 pad10[0xC];
        u16 unk1C;
        u16 unk1E;
        u16 unk20;
    } View;
    u16 sp[3];

    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}


    func_8019A65C(arg0);
    if (func_80190314(6) != 0) {
        View *v = (View *)(arg0 + 0x30);

        v->unkE = *(u16 *)((u8 *)D_8019DADC + 0x4A);
        *(SVECTOR *)(arg0 + 0x4C) = *(SVECTOR *)((u8 *)D_8019DADC + 8);
        func_801911F8(v->unkE, -0x130, (u16 *)(arg0 + 0x124));
        func_801911F8(v->unkE, -0x180, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        func_801911F8(v->unkE, -0x17C, sp);
        v->unk1C -= sp[0];
        v->unk1E -= sp[1];
        v->unk20 -= sp[2];
        arg0[0x29]++;
    }
}

void func_8019C830(u8 *arg0) {
    extern void func_8019A628();

    func_8019A65C(arg0);
    if (*(s16 *)(arg0 + 0x138) >= 4) {
        *(u16 *)(arg0 + 0x128) = 0;
        *(u16 *)(arg0 + 0x126) = 0;
        *(u16 *)(arg0 + 0x124) = 0;
        func_8019A628(arg0, 2);
        arg0[0x29]++;
    }
}


__asm__(".globl func_8019C890\nfunc_8019C890:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86030136\n\t.word 0x2402001E\n\t.word 0x14620004\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.L8019C8BC:\n\t.word 0x0C0669BE\n\t.word 0x02002021\n\t.word 0x24030001\n\t.word 0x14430005\n\t.word 0x2403003C\n\t.word 0x92020029\n\t.word 0xA6030134\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019C8E0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_8019C8F4(s32 a) {
    if (func_8019024C(0x8)) {
        *(u16 *)(a + 0x134) = 0xa;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019C938(u8 *a) {
    u16 v = *(u16 *)(a + 0x134);
    v -= 0x1;
    *(u16 *)(a + 0x134) = v;
    if ((s16)v <= 0) { a[0x29]++; }
}


__asm__(".globl func_8019C96C\nfunc_8019C96C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602013A\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA602013A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x1440000E\n\t.word 0x24031000\n\t.word 0x96020026\n\t.word 0xA603013A\n\t.word 0x3C03801A\n\t.word 0x34420004\n\t.word 0xA6020026\n\t.word 0x24027FFF\n\t.word 0xA4626008\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019C9D4:\n\t.word 0x02002021\n\t.word 0x9602013A\n\t.word 0x24050001\n\t.word 0x0C06692C\n\t.word 0xA602013C\n\t.word 0x0C066938\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_8019CA04(void) {
}

__asm__(".section .rodata\n\tD_8019D9FC:\n\t.word func_8019C2D8\n\t.word func_8019C3A0\n\t.word func_8019C3F8\n\t.word func_8019C480\n\t.word func_8019C5CC\n\t.word func_8019C61C\n\t.word func_8019C688\n\t.word func_8019C714\n\t.word func_8019C830\n\t.word func_8019C890\n\t.word func_8019C8F4\n\t.word func_8019C938\n\t.word func_8019C96C\n\t.word func_8019CA04\n\t.section .text\n\t.globl func_8019CA0C\n\tfunc_8019CA0C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x2446D9FC\n\t.word 0x24C80030\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.L8019CA34:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02402021\n\t.word 0x86430124\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x26510030\n\t.word 0x2463000F\n\t.L8019CAA4:\n\t.word 0x9622001C\n\t.word 0x00031903\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x86430126\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463000F\n\t.L8019CAC8:\n\t.word 0x9622001E\n\t.word 0x00031903\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x86430128\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463000F\n\t.L8019CAEC:\n\t.word 0x96220020\n\t.word 0x00031903\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440000D\n\t.word 0x02402021\n\t.word 0x3C10801A\n\t.word 0x3C05801A\n\t.word 0x8E066018\n\t.word 0x0C0669D6\n\t.word 0x24A56E78\n\t.word 0x02202021\n\t.word 0x24050018\n\t.word 0x240609FC\n\t.word 0x3C07801A\n\t.word 0x24E76008\n\t.word 0x0C02CE58\n\t.word 0xAE026018\n\t.L8019CB40:\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06449A\n\t.word 0x02402021\n\t.word 0x080672DF\n\t.word 0x24020002\n\t.L8019CB78:\n\t.word 0x00001021\n\t.L8019CB7C:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 + table */

void func_8019CB98(u8 *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;
    *(u16 *)(arg0 + 0x76) = 0;
    for (i = 0; i < 4; i++) {
        tint->level = *(u16 *)(arg0 + 0x76);
        tint->b = 0;
        tint->g = 0;
        tint->r = 0;
        tint++;
    }
    arg0[0x29] = arg0[0x29] + 1;
}

__asm__(".globl func_8019CBE4\nfunc_8019CBE4:\n\t.word 0x3C03800F\n\t.word 0x94820076\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA4820076\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420400\n\t.word 0x14400009\n\t.word 0x2465F738\n\t.word 0x24020400\n\t.word 0xA4820076\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L8019CC2C:\n\t.word 0x24030003\n\t.L8019CC30:\n\t.word 0x94820076\n\t.word 0x2463FFFF\n\t.word 0xA4A20002\n\t.word 0x0461FFFC\n\t.word 0x24A5002C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_8019CC4C(void) {
}

__asm__(".section .rodata\n\tD_8019DA34:\n\t.word func_8019CB98\n\t.word func_8019CBE4\n\t.word func_8019CC4C\n\t.section .text\n\t.globl func_8019CC54\n\tfunc_8019CC54:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446DA34\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06449A\n\t.word 0x02002021\n\t.word 0x08067338\n\t.word 0x24020002\n\t.L8019CCDC:\n\t.word 0x00001021\n\t.L8019CCE0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

void func_8019CCF4(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x1E) {
        u8 v = *(u8 *)(arg0 + 0x29);
        *(u16 *)(arg0 + 0x76) = 0x400;
        *(u8 *)(arg0 + 0x29) = v + 1;
    }
}

void func_8019CD20(u8 *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;
    u16 v = *(u16 *)(arg0 + 0x76);
    v -= 0x100;
    *(u16 *)(arg0 + 0x76) = v;
    if ((s16)v <= 0) {
        *(u16 *)(arg0 + 0x76) = 0;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = *(u16 *)(arg0 + 0x76);
        tint++;
    }
}

void func_8019CD7C(void) {
}

__asm__(".section .rodata\n\tD_8019DA40:\n\t.word func_8019CCF4\n\t.word func_8019CD20\n\t.word func_8019CD7C\n\t.section .text\n\t.globl func_8019CD84\n\tfunc_8019CD84:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446DA40\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06449A\n\t.word 0x02002021\n\t.word 0x08067384\n\t.word 0x24020002\n\t.L8019CE0C:\n\t.word 0x00001021\n\t.L8019CE10:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_8019CE24\nfunc_8019CE24:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801B\n\t.word 0x2484BBB4\n\t.word 0x24050001\n\t.word 0xAFBF0014\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C04801B\n\t.word 0x2484AEE8\n\t.word 0x3C05801A\n\t.word 0x24A5B6C4\n\t.word 0x3C03801A\n\t.word 0x2406007C\n\t.word 0x8C63DADC\n\t.word 0x02003821\n\t.word 0x0C0644A4\n\t.word 0xA4620052\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_8019CE94(s32 a) {
    if (func_8019024C(0x1)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019CED8(s32 a) {
    if (func_80190314(0x1)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019CF1C(s32 a) {
    if (func_80190314(0x3)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019CF60(s32 a) {
    extern s32 func_8019888C(s32);
    if (func_8019888C(a) == 1) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern UnkStruct * D_801A5E34;
void func_8019CFA4(u8 *arg0) {
    if (*(s16 *)(((u8 *)D_801A5E34) + 0x166) == 0) {
        arg0[0x29]++;
    }
}

void func_8019CFD8(s32 a) {
    if (func_8019024C(0x5)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019D01C(s32 a) {
    if (func_80190314(0x7)) {
        *(u16 *)(a + 0x44) = 0x2c;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019D060(u8 *arg0) {
    u16 temp_v0;

    temp_v0 = *(u16 *)(arg0 + 0x44) - 1;
    *(u16 *)(arg0 + 0x44) = temp_v0;
    if ((s32)(temp_v0 << 0x10) <= 0) {
        *(u16 *)((u8 *)D_8019DADC + 0x48) = 1;
        arg0[0x29] = (u8)(arg0[0x29] + 1);
    }
}

extern s32 func_8019024C(s32);
extern void stopVibration(s16);
void func_8019D0A0(u8 *a0) {
    if (func_8019024C(9)) {
        stopVibration(*(s16 *)((s8 *)D_8019DADC + 0x52));
        a0[0x29]++;
    }
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_8019D0F8(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_8019D114(void) {
}

typedef void (*Handler_8019D11C)(u8 *);
typedef struct { Handler_8019D11C p[4]; } HandlerGroup_8019D11C;

extern void func_80190290(u8 *);
extern void func_8019CE24(void);

const HandlerGroup_8019D11C D_8019DA4C[3] = {
    { (Handler_8019D11C)func_8019CE24, (Handler_8019D11C)func_8019CE94, (Handler_8019D11C)func_8019CED8, (Handler_8019D11C)func_8019CF1C },
    { (Handler_8019D11C)func_8019CF60, (Handler_8019D11C)func_8019CFA4, (Handler_8019D11C)func_8019CFD8, (Handler_8019D11C)func_8019D01C },
    { (Handler_8019D11C)func_8019D060, (Handler_8019D11C)func_8019D0A0, (Handler_8019D11C)func_8019D0F8, (Handler_8019D11C)func_8019D114 },
};
























s32 func_8019D11C(u8 *arg0) {
    HandlerGroup_8019D11C sp10[3];
    HandlerGroup_8019D11C *dst = sp10;
    const HandlerGroup_8019D11C *src = D_8019DA4C;

    do {
        *dst = *src;
        src++;
        dst++;
    } while (src != D_8019DA4C + 3);
    func_80190290(arg0);
    ((Handler_8019D11C *)sp10)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019D1E0(void) {
}

extern u8 D_8019E29C[];
extern u8 D_801AB048[];
extern u8 D_801AAEE8[];
extern u8 D_801B4C20[];
extern s32 func_80191290(u8 *, void *, s32, u8 *);
extern void func_80197DD0(u8 *, void *, void *, s32, s32, s32);
extern s32 func_8019B8C8(EffectEntity *);
extern s32 func_8019BA84(EffectEntity *);
extern s32 func_8019BF88(u8 *);
extern void func_8019CA0C(void);
extern void func_8019CC54(void);
extern void func_8019CD84(void);
extern s32 func_80198368(u8 *);

void func_8019D1E8(u8 *arg0) {
    s16 value = *(u16 *)((u8 *)D_8019DADC + 0x40) - 1;

    switch (value) {
    case 0:
        func_80197DD0(arg0, &func_80198368, &D_801B4C20, 0x48C, 0, 0);
        func_80191290(D_801AAEE8, (void *)&func_8019CC54, 0x7C, arg0);
        break;
    case 1:
        func_8019A568((u8 *)func_80191290(D_801AB048, (void *)&func_8019CA0C, 0x148, arg0), D_8019E29C, 3);
        func_80191290(D_801AAEE8, (void *)&func_8019BF88, 0x7C, arg0);
        break;
    case 5:
        func_80191290(D_801AAEE8, (void *)&func_8019BA84, 0x7C, arg0);
        break;
    case 6:
        func_80191290(D_801AAEE8, (void *)&func_8019B8C8, 0x7C, arg0);
        break;
    case 7:
        func_80191290(D_801AAEE8, (void *)&func_8019CD84, 0x7C, arg0);
        break;
    }
}

__asm__(".globl func_8019D310\nfunc_8019D310:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C066C2B\n\t.word 0x00808021\n\t.word 0x0C066238\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x24845EA8\n\t.word 0x3C05801A\n\t.word 0x24A58CE8\n\t.word 0x24060030\n\t.word 0x0C0644A4\n\t.word 0x02003821\n\t.word 0x3C04801A\n\t.word 0x24845FF8\n\t.word 0x3C05801A\n\t.word 0x24A5D11C\n\t.word 0x24060048\n\t.word 0x0C0644A4\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_8019D388\nfunc_8019D388:\n\t.word 0x3C02801A\n\t.word 0x8C42DADC\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x84430048\n\t.word 0x24020001\n\t.word 0x14620013\n\t.word 0x00808021\n\t.word 0x9203002A\n\t.word 0x9205002B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E03000C\n\t.word 0x00052040\n\t.word 0x8C630004\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019D3F4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_8019D408(u8 *arg0) {
    if ((*(u8 *)(arg0 + 0x28) == 0) || (*(s16 *)((u8 *)D_8019DADC + 0x4C) == 1)) {
        arg0[0x29] = (u8)(arg0[0x29] + 1);
    }
}

void func_8019D448(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_8019D470(void) {
}

__asm__(".section .rodata\n\tD_8019DA9C:\n\t.word func_8019D310\n\t.word func_8019D388\n\t.word func_8019D408\n\t.word func_8019D448\n\t.word func_8019D470\n\t.section .text\n");

typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2, f3, f4; } Handlers5;
extern Handlers5 D_8019DA9C;

s32 func_8019D478(u8 *arg0) {
    extern void func_801917AC(u8 *arg0);
    Handlers5 t = D_8019DA9C;

    func_8019141C((EffectEntity *)arg0);
    func_801917AC(arg0);
    ((Handler *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191268(arg0);
            return 2;
        }
    }
    return 0;
void func_8019D54C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_8019D538(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_8019D54C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x28];
    u8 unk28;
    u8 unk29;
} UnkStruct28c;

void func_8019D560(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_8019D588(u8 *arg0) {
    extern u8 D_801A6278[];
    extern s32 func_80191290(u8 *, void *, s32, u8 *);
    arg0[0x63] = 1;
    func_80191290(D_801A6278, func_8019D478, 0x58, arg0);
    arg0[0x29]++;
}

__asm__(".globl func_8019D5E0\nfunc_8019D5E0:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806758E\n\t.word 0xA0830029\n\t.L8019D628:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L8019D638:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_8019D640(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_8019D654(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_8019D67C(s32 a) {
    extern u8 D_801CEDC0[];
    func_800B2FF8(D_801CEDC0, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

    u8 pad[0x29];
    u8 pad2[0x38];
    u8 unk62;
} UnkStruct62;
void func_8019D6C0(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_8019D6E8(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_8019D704(void) {
}

__asm__(".section .rodata\n\tD_8019DAB0:\n\t.word func_8019D538\n\t.word func_8019D54C\n\t.word func_8019D560\n\t.word func_8019D588\n\t.word func_8019D5E0\n\t.word func_8019D640\n\t.word func_8019D654\n\t.word func_8019D67C\n\t.word func_8019D6C0\n\t.word func_8019D6E8\n\t.word func_8019D704\n\t.section .text\n\t.globl func_8019D70C\n\tfunc_8019D70C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x2446DAB0\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L8019D72C:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801A\n\t.word 0xAC445CBC\n\t.word 0x9602005C\n\t.word 0x3C03801A\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC645CB8\n\t.word 0x3C02801A\n\t.word 0x8C436020\n\t.word 0x3C02801A\n\t.word 0xAC436018\n\t.word 0x3C02801A\n\t.word 0x8C436028\n\t.word 0x08067606\n\t.word 0x3C02801A\n\t.L8019D7FC:\n\t.word 0x3C02801A\n\t.word 0x8C436024\n\t.word 0x3C02801A\n\t.word 0xAC436018\n\t.word 0x3C02801A\n\t.word 0x8C43602C\n\t.word 0x3C02801A\n\t.L8019D818:\n\t.word 0xAC43601C\n\t.word 0x0C064578\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801A\n\t.word 0x24846278\n\t.word 0x0C02CADA\n\t.word 0xA600005E\n\t.word 0x3C04801A\n\t.word 0x9603005E\n\t.word 0x24845FF8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801A\n\t.word 0x9603005E\n\t.word 0x24845EA8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801B\n\t.word 0x9603005E\n\t.word 0x2484B048\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801B\n\t.word 0x9603005E\n\t.word 0x2484AEE8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801B\n\t.word 0x9603005E\n\t.word 0x2484BA98\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06449A\n\t.word 0x02002021\n\t.word 0x08067648\n\t.word 0x24020002\n\t.L8019D91C:\n\t.word 0x00001021\n\t.L8019D920:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C + table */
