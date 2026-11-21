/**
 * @file effect_014.c
 * @brief Death/Death Stone
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x2451EFAC\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A5EEDC\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801E\n\t.word 0xAC40DFFC\n\t.word 0x3C02801E\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40E000\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5FB68\n\t.word 0x24060064\n\t.word 0x0C0684EB\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x24840170\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x24841150\n\t.L801A013C:\n\t.word 0x3C04801E\n\t.word 0x2484F11C\n\t.word 0x3C05801E\n\t.word 0x24A5EFBC\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801E\n\t.word 0x3C02801B\n\t.word 0x24421150\n\t.word 0x3C03801E\n\t.word 0x3409E000\n\t.word 0xAD02E00C\n\t.word 0xAC62EEC4\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAC62EECC\n\t.word 0x3C03801E\n\t.word 0xAD02E00C\n\t.word 0xAC62EEC8\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAD02E00C\n\t.word 0x0C02CA80\n\t.word 0xAC62EED0\n\t.word 0x3C04801E\n\t.word 0x2484E15C\n\t.word 0x3C05801E\n\t.word 0x24A5E07C\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801E\n\t.word 0x2484EEAC\n\t.word 0x3C05801E\n\t.word 0x24A5E41C\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x3C04801E\n\t.word 0x2484FF8C\n\t.word 0x3C05801E\n\t.word 0x24A5FB2C\n\t.word 0x24060070\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801E\n\t.word 0x2484364C\n\t.word 0x3C05801E\n\t.word 0x24A5FF9C\n\t.word 0x24060118\n\t.word 0x0C02CA80\n\t.word 0x24070032\n\t.word 0x3C04801E\n\t.word 0x2484E3EC\n\t.word 0x3C05801E\n\t.word 0x24A5E16C\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801E\n\t.word 0x24843A1C\n\t.word 0x3C05801E\n\t.word 0x24A5365C\n\t.word 0x24060140\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x260 */

s32 func_801A0260(s32 a) {
    extern u8 *D_801AFEB8;
    s32 r = 0;
    if (*(s16 *)(D_801AFEB8 + 0x44) == *(s16 *)(D_801AFEB8 + 0x40)) {
        if (*(s16 *)(D_801AFEB8 + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801AFEB8 + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_801A02A4\nfunc_801A02A4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E05FEB8\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C06BDD0\n\t.word 0xA4A00046\n\t.L801A02E8:\n\t.word 0x8E04FEB8\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C06BDCE\n\t.word 0x02202021\n\t.L801A0310:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern void *D_801AFEB8;

s32 func_801A0328(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801AFEB8) + (0x40))) < arg0) ^ 1;
}

extern void *D_801AFEB8;

s32 func_801A0348(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801AFEB8) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0368(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A039C(void) {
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
        *p &= ~0x200;
    }
}

/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A039C(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}

void func_801A03DC(void) {
    extern void *D_801AFEB8;


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_801AFEB8);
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


void func_801A043C(void) {
    u16 *p = (u16 *)D_800EF2D0;
    s32 i = 0;
    u8 *q = D_801AFEB8;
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

__asm__(".globl func_801A0498\nfunc_801A0498:\n\t.word 0x24050003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C63FEB8\n\t.word 0x244401D4\n\t.word 0x2463000C\n\t.L801A04B4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.L801A04E4:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF0\n\t.word 0x24630004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A0500\nfunc_801A0500:\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C63FEB8\n\t.word 0x244401D4\n\t.word 0x2465000C\n\t.L801A051C:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4830000\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L801A0548:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF1\n\t.word 0x24A50004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A0564(void) {

    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = ((u8 *)D_800EF2D0);
    q = ((u8 *)D_801AFEB8);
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

void func_801A05C4(void) {
    s32 i = 0;
    u16 *p = (u16 *)D_800EF2D0;
    u8 *q = D_801AFEB8;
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

__asm__(".globl func_801A0620\nfunc_801A0620:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C46FEB8\n\t.L801A063C:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A0674:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A0690\nfunc_801A0690:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C47FEB8\n\t.L801A06AC:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A06E0:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A06FC\nfunc_801A06FC:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C46FEB8\n\t.L801A0718:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A0750:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A076C\nfunc_801A076C:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C47FEB8\n\t.L801A0788:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A07BC:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20003\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A07D8\nfunc_801A07D8:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801E\n\t.word 0xA2023A2C\n\t.word 0x0C0083E1\n\t.word 0x26103A2C\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801E\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC623A40\n\t.word 0x3C03801E\n\t.word 0x24020014\n\t.word 0xAC623A44\n\t.word 0x3C03801E\n\t.word 0x24020003\n\t.word 0xAC623A48\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 D_801E3A2C[];
extern s32 D_801DEEBC;
extern s32 D_801E3A40;
extern s32 D_801E3A44;
extern s32 D_801E3A48;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);


void func_801A0928(u32 arg0) {
    u8 sp18[0x10];
    void *ot = D_800FA5E8->frontOT;
    s32 var_a1;

    var_a1 = 7;
    do {
        sp18[var_a1] = D_801E3A2C[arg0 & 0xF];
        arg0 >>= 4;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    sp18[8] = 0;
    D_801DEEBC = (s32)func_8002C56C(ot, (void *)D_801DEEBC, D_801E3A40, D_801E3A44, sp18, D_801E3A48);
    D_801E3A40 += 0x48;
}


extern s32 D_801E3A40;
extern s32 D_801E3A44;

void func_801A09D4(void) {
    D_801E3A40 = 0xA;
    D_801E3A44 += 0xA;
}

void func_801A09F4(void) {
}

void func_801A09FC(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801DEEBC;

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
    D_801DEEBC = (s32)poly;
}

void func_801A0AF8(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801DEEBC;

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
    D_801DEEBC = (s32)poly;
}

void func_801A0BF4(u16 *arg0) {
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

void func_801A0C2C(MATRIX *m, s32 angle) {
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

void func_801A0DBC(MATRIX *m, s32 angle) {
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

void func_801A0F48(MATRIX *m, s32 angle) {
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

s32 func_801A10D4(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

__asm__(".globl func_801A1104\nfunc_801A1104:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x24040020\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA020009\n\t.word 0xBA020006\n\t.word 0xAA03000D\n\t.word 0xBA03000A\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x96220002\n\t.word 0x2603000C\n\t.word 0xA4620002\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA4620004\n\t.word 0x26020006\n\t.word 0x844C0000\n\t.word 0x844D0002\n\t.word 0x48CC0000\n\t.word 0x844E0004\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x846C0000\n\t.word 0x846D0002\n\t.word 0x846E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B78000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x02002021\n\t.word 0x0C00FC43\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C0103E9\n\t.word 0x02602821\n\t.word 0x0C02CDAE\n\t.word 0x24040020\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A1210\nfunc_801A1210:\n\t.word 0x27BDFFD8\n\t.word 0x24021000\n\t.word 0xAFBF0020\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0xA7A00014\n\t.word 0x94C20000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20018\n\t.word 0x94C20002\n\t.word 0x94A30002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2001A\n\t.word 0x94A30004\n\t.word 0x27A50018\n\t.word 0x94C20004\n\t.word 0x27A60010\n\t.word 0x00431023\n\t.word 0x0C068441\n\t.word 0xA7A2001C\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_801A127C(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A0BF4((u16 *)&m);
    func_801A0DBC(&m, angles.vy);
    func_801A0C2C(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_801A1384(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A13AC\nfunc_801A13AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x08068548\n\t.word 0x00001021\n\t.L801A13DC:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A13E8:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A13F4:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A1408:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x08068547\n\t.word 0xACE70010\n\t.L801A1420:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806850F\n\t.word 0xACE70014\n\t.L801A1438:\n\t.word 0xACE20014\n\t.L801A143C:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A151C:\n\t.word 0x00E01021\n\t.L801A1520:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A1538(EffectEntity *entity) {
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

void func_801A166C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

    memcpy(arg1, p + 0x30, 8);
}

void func_801A169C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    memcpy(arg1, p + 0x30, 8);
}

void func_801A16CC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A16FC(EffectEntity *entity) {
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

void func_801A1838(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1868(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1898(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A18C8\nfunc_801A18C8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A1974:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08068683\n\t.word 0xA6220018\n\t.L801A19EC:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A1A0C:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068694\n\t.word 0xA622001A\n\t.L801A1A30:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A1A50:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x080686A5\n\t.word 0xA622001C\n\t.L801A1A74:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A1A94:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A1AA8:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1B14(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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


s32 func_801A1B64(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    s16 d3 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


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


s16 func_801A1C08(u8 *arg0) {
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


s32 func_801A1C38(u8 *a0) {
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


s16 func_801A1C90(u8 *arg0) {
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


s16 func_801A1CB4(EffectEntity *entity) {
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


s16 func_801A1CFC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A1D44(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1DFC(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1E50(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

s32 func_801A1EBC(s32 arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_v0;
    s32 var_v1;

    var_a0 = (s32 *)arg0;
    var_v1 = 0;
loop_1:
    var_v0 = arg1;
    if (var_v0 < 0) {
        var_v0 += 3;
    }
    if (var_v1 < (var_v0 >> 2)) {
        var_v1 += 1;
        *var_a0++ = 0;
        goto loop_1;
    }
}

void func_801A1EF4(SVECTOR *out) {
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
} func_801A2024_slot;

void func_801A2024(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2024_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2024_slot *)(base + 0x1D4);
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
void func_801A2124(SVECTOR *out) {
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

void func_801A2250(u8 *arg0) {
    extern s32 D_801DDFFC;
    s16 v;
    if (D_801DDFFC) return;
    v = *(s16 *)(arg0 + 0x38) - 1;
    *(s16 *)(arg0 + 0x38) = v;
    if ((s16)v > 0) return;
    *(s16 *)(arg0 + 0x38) = 0;
    arg0[0x29] = arg0[0x29] + 1;
}

__asm__(".globl func_801A2298\nfunc_801A2298:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x080688EF\n\t.word 0xA7C20026\n\t.L801A2310:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801E\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C42DFFC\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x080688F0\n\t.word 0x24020001\n\t.L801A2380:\n\t.word 0x87C2003A\n\t.word 0x8C63DFFC\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A23BC:\n\t.word 0x24020001\n\t.L801A23C0:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C09801E\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30EEBC\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C09801E\n\t.word 0xAD30EEBC\n\t.L801A2520:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A2554(void) {
}

__asm__(".section .rodata\n\tD_801AFDB8:\n\t.word func_801A2250\n\t.word func_801A2298\n\t.word func_801A2554\n\t.section .text\n");

typedef void (*Fn3_801A255C)(u8 *);
typedef struct { Fn3_801A255C f0, f1, f2; } FnTable3_801A255C;
extern FnTable3_801A255C D_801AFDB8;
extern s32 D_801DDFFC;

s32 func_801A255C(u8 *arg0) {
    FnTable3_801A255C t = D_801AFDB8;

    ((Fn3_801A255C *)&t)[arg0[0x29]](arg0);
    if (D_801DDFFC == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A1384(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A2620\nfunc_801A2620:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x080689D1\n\t.word 0xA7C20026\n\t.L801A2698:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801E\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C42DFFC\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x080689D2\n\t.word 0x24020001\n\t.L801A2708:\n\t.word 0x87C2003A\n\t.word 0x8C63DFFC\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A2744:\n\t.word 0x24020001\n\t.L801A2748:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C09801E\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30EEBC\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C09801E\n\t.word 0xAD30EEBC\n\t.L801A28A8:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A28DC(u8 *a0) {
    extern void func_801A2620(void);
    u16 v = *(u16 *)(a0 + 0x38) - 1;
    *(u16 *)(a0 + 0x38) = v;
    if ((s16)v <= 0) {
        u8 c;
        *(u16 *)(a0 + 0x38) = 0;
        func_801A2620();
        c = a0[0x29];
        a0[0x29] = c + 1;
    }
}

s32 func_801A2620();                                  /* extern */

void func_801A2934(void) {
    func_801A2620();
}

void func_801A2954(void) {
}

__asm__(".section .rodata\n\tD_801AFDC4:\n\t.word func_801A28DC\n\t.word func_801A2934\n\t.word func_801A2954\n\t.section .text\n");

typedef void (*Fn3_801A295C)(u8 *);
typedef struct { Fn3_801A295C f0, f1, f2; } FnTable3_801A295C;
extern FnTable3_801A295C D_801AFDC4;
extern s32 D_801DDFFC;

s32 func_801A295C(u8 *arg0) {
    FnTable3_801A295C t = D_801AFDC4;

    ((Fn3_801A295C *)&t)[arg0[0x29]](arg0);
    if (D_801DDFFC == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A1384(arg0);
            return 2;
        }
    }
    return 0;
}

#define UVB_EMIT_TRI func_801A2A20
#define UVB_EMIT_QUAD func_801A2D08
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

__asm__(".globl func_801A3048\nfunc_801A3048:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E43002C\n\t.word 0x00E0A021\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E480004\n\t.word 0x00404821\n\t.word 0x1940016D\n\t.word 0xAE49002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x2477000C\n\t.word 0x2691FFF4\n\t.L801A30BC:\n\t.word 0x96E4FFFC\n\t.word 0x96E3FFFE\n\t.word 0x96E20000\n\t.word 0x00042080\n\t.word 0x01042021\n\t.word 0x00031880\n\t.word 0x01031821\n\t.word 0x00021080\n\t.word 0x01021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA222000F\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L801A3134:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L801A3158:\n\t.word 0x8EE20004\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE20008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x96E20002\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x2642003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400127\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26420030\n\t.word 0xE8580000\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26840008\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400118\n\t.word 0x00000000\n\t.L801A31DC:\n\t.word 0x26830010\n\t.word 0x26820018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3214:\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A322C:\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A3244:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A325C:\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A3274:\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A3290:\n\t.word 0x24020007\n\t.word 0x106200E8\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x106200E5\n\t.word 0x26420038\n\t.word 0xE8470000\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x26820004\n\t.word 0xC8460000\n\t.word 0x8E4B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A32E0:\n\t.word 0x8E430038\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE430038\n\t.word 0xAE400038\n\t.L801A32FC:\n\t.word 0x8E420038\n\t.word 0x8FAA0058\n\t.word 0x9643001A\n\t.word 0x96440018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009D\n\t.word 0x0162A821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x92230018\n\t.word 0x96420018\n\t.word 0x92240028\n\t.word 0x00622821\n\t.word 0x92230020\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220020\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068CE7\n\t.word 0xA2220028\n\t.L801A3390:\n\t.word 0xA2250018\n\t.word 0xA2230020\n\t.word 0xA2240028\n\t.L801A339C:\n\t.word 0x9642001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x02809821\n\t.word 0x92230019\n\t.word 0x92240029\n\t.word 0x00622821\n\t.word 0x92230021\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220021\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068D06\n\t.word 0xA2220029\n\t.L801A340C:\n\t.word 0xA2250019\n\t.word 0xA2230021\n\t.word 0xA2240029\n\t.L801A3418:\n\t.word 0x26940020\n\t.word 0x02802821\n\t.word 0x2631002C\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2642001C\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x9244001E\n\t.word 0x9242001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86430022\n\t.word 0x86420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D24\n\t.word 0xACA40004\n\t.L801A348C:\n\t.word 0xACA00004\n\t.L801A3490:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02802821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E620000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE620000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26420024\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x92440026\n\t.word 0x92420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8643002A\n\t.word 0x86420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D58\n\t.word 0xACA40004\n\t.L801A355C:\n\t.word 0xACA00004\n\t.L801A3560:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08068D8E\n\t.word 0xAEA20000\n\t.L801A3594:\n\t.word 0x02809821\n\t.word 0x26940020\n\t.word 0x2631002C\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2694000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E630000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L801A3638:\n\t.word 0x26F70014\n\t.word 0x25290014\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE9A\n\t.word 0xAFAA001C\n\t.L801A3658:\n\t.word 0xAE49002C\n\t.word 0x02801021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64C */

__asm__(".globl func_801A3694\nfunc_801A3694:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E63002C\n\t.word 0x00E0A021\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E680004\n\t.word 0x00404821\n\t.word 0x19400195\n\t.word 0xAE69002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x2477000E\n\t.word 0x2691FFF4\n\t.L801A3708:\n\t.word 0x96E4FFFA\n\t.word 0x96E3FFFC\n\t.word 0x96E2FFFE\n\t.word 0x00042080\n\t.word 0x01042021\n\t.word 0x00031880\n\t.word 0x01031821\n\t.word 0x00021080\n\t.word 0x01021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA222000F\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L801A3780:\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L801A37A4:\n\t.word 0x8EE20002\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE20006\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8EE2000A\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x00021402\n\t.word 0xAE220030\n\t.word 0x2662003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440014D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26620030\n\t.word 0xE8580000\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26840008\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040013E\n\t.word 0x00000000\n\t.L801A3830:\n\t.word 0x26830010\n\t.word 0x26820018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3880:\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3898:\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A38B0:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A38C8:\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A38E0:\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x26820020\n\t.word 0x34A50040\n\t.L801A38F8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A3920:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A393C:\n\t.word 0x2402000F\n\t.word 0x106200F8\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x106200F5\n\t.word 0x26620038\n\t.word 0xE8470000\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x26820004\n\t.word 0xC8460000\n\t.word 0x8E6B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A398C:\n\t.word 0x8E630038\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE630038\n\t.word 0xAE600038\n\t.L801A39A8:\n\t.word 0x8E620038\n\t.word 0x8FAA0058\n\t.word 0x9663001A\n\t.word 0x96640018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AD\n\t.word 0x0162A821\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x92240018\n\t.word 0x96620018\n\t.word 0x92230020\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230028\n\t.word 0x92240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220020\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220028\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068E9A\n\t.word 0xA2220030\n\t.L801A3A58:\n\t.word 0xA2250018\n\t.word 0xA2260020\n\t.word 0xA2230028\n\t.word 0xA2240030\n\t.L801A3A68:\n\t.word 0x9662001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x02809021\n\t.word 0x92240019\n\t.word 0x92230021\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230029\n\t.word 0x92240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220021\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220029\n\t.word 0x9262002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068EC1\n\t.word 0xA2220031\n\t.L801A3AF4:\n\t.word 0xA2250019\n\t.word 0xA2260021\n\t.word 0xA2230029\n\t.word 0xA2240031\n\t.L801A3B04:\n\t.word 0x26940028\n\t.word 0x02802821\n\t.word 0x26310034\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2662001C\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x9264001E\n\t.word 0x9262001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86630022\n\t.word 0x86620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068EDF\n\t.word 0xACA40004\n\t.L801A3B78:\n\t.word 0xACA00004\n\t.L801A3B7C:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02802821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E420000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE420000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26620024\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x92640026\n\t.word 0x92620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8663002A\n\t.word 0x86620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068F13\n\t.word 0xACA40004\n\t.L801A3C48:\n\t.word 0xACA00004\n\t.L801A3C4C:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08068F49\n\t.word 0xAEA20000\n\t.L801A3C80:\n\t.word 0x02809021\n\t.word 0x26940028\n\t.word 0x26310034\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2694000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E430000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE430000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L801A3D24:\n\t.word 0x26F70018\n\t.word 0x25290018\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE72\n\t.word 0xAFAA001C\n\t.L801A3D44:\n\t.word 0xAE69002C\n\t.word 0x02801021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6EC */

__asm__(".globl func_801A3D80\nfunc_801A3D80:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L801A3DC8:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A3E40:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A3E64:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A3EC4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3EFC:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3F14:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3F2C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3F44:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3F5C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3F78:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08069001\n\t.word 0x00000000\n\t.L801A3FEC:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A4004:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A4020:\n\t.word 0x2529001C\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4074:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0014\n\t.L801A4088:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801A40A4\nfunc_801A40A4:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L801A40EC:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A4164:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A4188:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A41E8:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4238:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A4250:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A4268:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A4280:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4298:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A42B0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A42D8:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A42F4:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080690EA\n\t.word 0x00000000\n\t.L801A4384:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A43A8:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A43C4:\n\t.word 0x25290024\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4418:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L801A442C:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A4448\nfunc_801A4448:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E43002C\n\t.word 0x00E0A021\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E490004\n\t.word 0x00404021\n\t.word 0x1940017D\n\t.word 0xAE48002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x2477001C\n\t.word 0x2691FFF4\n\t.L801A44BC:\n\t.word 0x96E4FFEC\n\t.word 0x96E3FFEE\n\t.word 0x96E2FFF0\n\t.word 0x00042080\n\t.word 0x01242021\n\t.word 0x00031880\n\t.word 0x01231821\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA222000F\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L801A4534:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L801A4558:\n\t.word 0x8EE2FFF4\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE2FFF8\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x96E2FFF2\n\t.word 0x00000000\n\t.word 0xAE220030\n\t.word 0x2642003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400137\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26420030\n\t.word 0xE8580000\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26840008\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400128\n\t.word 0x00000000\n\t.L801A45DC:\n\t.word 0x26830014\n\t.word 0x26820020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A4614:\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A462C:\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A4644:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A465C:\n\t.word 0x96220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A4674:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A4690:\n\t.word 0x24020007\n\t.word 0x106200F8\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x106200F5\n\t.word 0x26420038\n\t.word 0xE8470000\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25020014\n\t.word 0x26840004\n\t.word 0xC8540000\n\t.word 0xCAF50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8E4B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x26830010\n\t.word 0x2682001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080691C8\n\t.word 0x00000000\n\t.L801A4708:\n\t.word 0x8EE2FFFC\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EE20000\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.L801A4720:\n\t.word 0x8E430038\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE430038\n\t.word 0xAE400038\n\t.L801A473C:\n\t.word 0x8E420038\n\t.word 0x8FAA0058\n\t.word 0x9643001A\n\t.word 0x96440018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009D\n\t.word 0x0162A821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x92230018\n\t.word 0x96420018\n\t.word 0x92240030\n\t.word 0x00622821\n\t.word 0x92230024\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080691F7\n\t.word 0xA2220030\n\t.L801A47D0:\n\t.word 0xA2250018\n\t.word 0xA2230024\n\t.word 0xA2240030\n\t.L801A47DC:\n\t.word 0x9642001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x02809821\n\t.word 0x92230019\n\t.word 0x92240031\n\t.word 0x00622821\n\t.word 0x92230025\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220025\n\t.word 0x9242002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069216\n\t.word 0xA2220031\n\t.L801A484C:\n\t.word 0xA2250019\n\t.word 0xA2230025\n\t.word 0xA2240031\n\t.L801A4858:\n\t.word 0x26940028\n\t.word 0x02802821\n\t.word 0x26310034\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2642001C\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x9244001E\n\t.word 0x9242001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86430022\n\t.word 0x86420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069234\n\t.word 0xACA40004\n\t.L801A48CC:\n\t.word 0xACA00004\n\t.L801A48D0:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02802821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E620000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE620000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26420024\n\t.word 0x10400016\n\t.word 0x2694000C\n\t.word 0x3C03E200\n\t.word 0x92440026\n\t.word 0x92420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8643002A\n\t.word 0x86420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069268\n\t.word 0xACA40004\n\t.L801A499C:\n\t.word 0xACA00004\n\t.L801A49A0:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x0806929E\n\t.word 0xAEA20000\n\t.L801A49D4:\n\t.word 0x02809821\n\t.word 0x26940028\n\t.word 0x26310034\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02808021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2694000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E630000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8EA30000\n\t.word 0x02761024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L801A4A78:\n\t.word 0x26F7001C\n\t.word 0x2508001C\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE8A\n\t.word 0xAFAA001C\n\t.L801A4A98:\n\t.word 0xAE48002C\n\t.word 0x02801021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68C */

__asm__(".globl func_801A4AD4\nfunc_801A4AD4:\n\t.word 0x27BDFFB0\n\t.word 0xAFB40038\n\t.word 0x0080A021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0x8E83002C\n\t.word 0x00E09821\n\t.word 0xAFA0001C\n\t.word 0x8C6A0000\n\t.word 0x24620004\n\t.word 0xAFAA0018\n\t.word 0x8E890004\n\t.word 0x00404021\n\t.word 0x194001AF\n\t.word 0xAE88002C\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x3C1EFF00\n\t.word 0x24770024\n\t.word 0x2671FFF4\n\t.L801A4B48:\n\t.word 0x96E4FFE4\n\t.word 0x96E3FFE6\n\t.word 0x96E2FFE8\n\t.word 0x00042080\n\t.word 0x01242021\n\t.word 0x00031880\n\t.word 0x01231821\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA222000F\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0xAE230010\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAE220010\n\t.L801A4BC0:\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8E220010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE220010\n\t.L801A4BE4:\n\t.word 0x8EE2FFEC\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8EE2FFF0\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8EE2FFF4\n\t.word 0x00000000\n\t.word 0xAE220030\n\t.word 0x00021402\n\t.word 0xAE22003C\n\t.word 0x2682003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E82003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400167\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x26820030\n\t.word 0xE8580000\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x26640008\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400158\n\t.word 0x00000000\n\t.L801A4C70:\n\t.word 0x26630014\n\t.word 0x26620020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x96E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A4CC0:\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A4CD8:\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A4CF0:\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A4D08:\n\t.word 0x96220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A4D20:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x2662002C\n\t.word 0x34A50040\n\t.L801A4D38:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A4D60:\n\t.word 0x9622003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A4D7C:\n\t.word 0x2402000F\n\t.word 0x10620112\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062010F\n\t.word 0x26820038\n\t.word 0xE8470000\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25030018\n\t.word 0x2502001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xCAF60000\n\t.word 0xCAE60000\n\t.word 0x8E8B000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x26640010\n\t.word 0x2663001C\n\t.word 0x26620028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x26620004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806938D\n\t.word 0x00000000\n\t.L801A4E10:\n\t.word 0x8EE2FFF8\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EE2FFFC\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x8EE20000\n\t.word 0x00000000\n\t.word 0xAE220034\n\t.L801A4E34:\n\t.word 0x8E830038\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAE830038\n\t.word 0xAE800038\n\t.L801A4E50:\n\t.word 0x8E820038\n\t.word 0x8FAA0058\n\t.word 0x9683001A\n\t.word 0x96840018\n\t.word 0x8FAB0054\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AD\n\t.word 0x0162A821\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x92240018\n\t.word 0x96820018\n\t.word 0x92230024\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230030\n\t.word 0x9224003C\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220018\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220024\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220030\n\t.word 0x92820028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080693C4\n\t.word 0xA222003C\n\t.L801A4F00:\n\t.word 0xA2250018\n\t.word 0xA2260024\n\t.word 0xA2230030\n\t.word 0xA224003C\n\t.L801A4F10:\n\t.word 0x9682001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x02609021\n\t.word 0x92240019\n\t.word 0x92230025\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x92230031\n\t.word 0x9224003D\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA2220019\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA2220025\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA2220031\n\t.word 0x9282002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080693EB\n\t.word 0xA222003D\n\t.L801A4F9C:\n\t.word 0xA2250019\n\t.word 0xA2260025\n\t.word 0xA2230031\n\t.word 0xA224003D\n\t.L801A4FAC:\n\t.word 0x26730034\n\t.word 0x02602821\n\t.word 0x26310040\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x2682001C\n\t.word 0x10400016\n\t.word 0x2673000C\n\t.word 0x3C03E200\n\t.word 0x9284001E\n\t.word 0x9282001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x86830022\n\t.word 0x86820020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069409\n\t.word 0xACA40004\n\t.L801A5020:\n\t.word 0xACA00004\n\t.L801A5024:\n\t.word 0x8CA30000\n\t.word 0x2631000C\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0x00B61024\n\t.word 0xACA30000\n\t.word 0x02602821\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E420000\n\t.word 0x00761824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0xAE420000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAEA30000\n\t.word 0xA0A20003\n\t.word 0x26820024\n\t.word 0x10400016\n\t.word 0x2673000C\n\t.word 0x3C03E200\n\t.word 0x92840026\n\t.word 0x92820024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8683002A\n\t.word 0x86820028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806943D\n\t.word 0xACA40004\n\t.L801A50F0:\n\t.word 0xACA00004\n\t.L801A50F4:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8EA20000\n\t.word 0x00B61824\n\t.word 0x005E1024\n\t.word 0x00431025\n\t.word 0x08069473\n\t.word 0xAEA20000\n\t.L801A5128:\n\t.word 0x02609021\n\t.word 0x26730034\n\t.word 0x26310040\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x00803821\n\t.word 0xAFA80020\n\t.word 0x0C013549\n\t.word 0xAFA90024\n\t.word 0x02608021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02168024\n\t.word 0x8E230000\n\t.word 0x8EA20000\n\t.word 0x007E1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x2673000C\n\t.word 0x005E1024\n\t.word 0x00501025\n\t.word 0xAEA20000\n\t.word 0x8E430000\n\t.word 0x00561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAE430000\n\t.word 0x8EA30000\n\t.word 0x02561024\n\t.word 0x007E1824\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8FA90024\n\t.word 0x8FA80020\n\t.L801A51CC:\n\t.word 0x26F70024\n\t.word 0x25080024\n\t.word 0x8FAA001C\n\t.word 0x8FAB0018\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE58\n\t.word 0xAFAA001C\n\t.L801A51EC:\n\t.word 0xAE88002C\n\t.word 0x02601021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x754 */

__asm__(".globl func_801A5228\nfunc_801A5228:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A5268:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE03002C\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A88\n\t.word 0x02403021\n\t.word 0x080694B2\n\t.word 0x00403821\n\t.L801A52C0:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A52C8:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B42\n\t.word 0x02403021\n\t.word 0x080694BF\n\t.word 0x00403821\n\t.L801A52F4:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A52FC:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068C12\n\t.word 0x02403021\n\t.word 0x080694CC\n\t.word 0x00403821\n\t.L801A5328:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5330:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068DA5\n\t.word 0x02403021\n\t.word 0x080694D9\n\t.word 0x00403821\n\t.L801A535C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5364:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068F60\n\t.word 0x02403021\n\t.word 0x080694E6\n\t.word 0x00403821\n\t.L801A5390:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5398:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069029\n\t.word 0x02403021\n\t.word 0x080694F3\n\t.word 0x00403821\n\t.L801A53C4:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A53CC:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069112\n\t.word 0x02403021\n\t.word 0x08069500\n\t.word 0x00403821\n\t.L801A53F8:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5400:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0692B5\n\t.word 0x02403021\n\t.word 0x0806950D\n\t.word 0x00403821\n\t.L801A542C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5434:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_801A5454\nfunc_801A5454:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400047\n\t.word 0x00000000\n\t.word 0x0C0682FD\n\t.word 0x27A40010\n\t.word 0x86250046\n\t.word 0x0C06836F\n\t.word 0x27A40010\n\t.word 0x86250044\n\t.word 0x0C06830B\n\t.word 0x27A40010\n\t.word 0x86250048\n\t.word 0x0C0683D2\n\t.word 0x27A40010\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x26250030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x3C10801E\n\t.word 0x8E23004C\n\t.word 0x8E07EEBC\n\t.word 0x00402021\n\t.word 0xAC830000\n\t.word 0x8A220043\n\t.word 0x9A220040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0x24060002\n\t.word 0xAC820014\n\t.word 0x00401821\n\t.word 0x24020100\n\t.word 0x86250050\n\t.word 0x346300C0\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x3C028010\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xAC830014\n\t.word 0xAC85000C\n\t.word 0x8C45A5E8\n\t.word 0x86230052\n\t.word 0x24A50044\n\t.word 0x0C06948A\n\t.word 0xAC830010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE02EEBC\n\t.L801A5594:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A55AC\nfunc_801A55AC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440004C\n\t.word 0x00A03021\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CC20010\n\t.word 0x8CC30014\n\t.word 0x8CC40018\n\t.word 0x8CC5001C\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x8622001C\n\t.word 0x27B00010\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x02002021\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x26250030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x3C10801E\n\t.word 0x8E23004C\n\t.word 0x8E07EEBC\n\t.word 0x00402021\n\t.word 0xAC830000\n\t.word 0x8A220043\n\t.word 0x9A220040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0x24060002\n\t.word 0xAC820014\n\t.word 0x00401821\n\t.word 0x24020100\n\t.word 0x86250050\n\t.word 0x346300C0\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x3C028010\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xAC830014\n\t.word 0xAC85000C\n\t.word 0x8C45A5E8\n\t.word 0x86230052\n\t.word 0x24A50044\n\t.word 0x0C06948A\n\t.word 0xAC830010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE02EEBC\n\t.L801A5700:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A5718\nfunc_801A5718:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFBF0034\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x0C0682FD\n\t.word 0x27A40010\n\t.word 0x86050044\n\t.word 0x0C06830B\n\t.word 0x27A40010\n\t.word 0x86050048\n\t.word 0x0C0683D2\n\t.word 0x27A40010\n\t.word 0x86050046\n\t.word 0x0C06836F\n\t.word 0x27A40010\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x26050030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8A020043\n\t.word 0x9A020040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x86020050\n\t.word 0x3C10801E\n\t.word 0x8E07EEBC\n\t.word 0x24060002\n\t.word 0xAC82000C\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344200C0\n\t.word 0x0C032F1A\n\t.word 0xAC82001C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02EEBC\n\t.L801A5824:\n\t.word 0x8FBF0034\n\t.word 0x8FB00030\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

__asm__(".globl func_801A5838\nfunc_801A5838:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200177\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A58AC:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x0806964D\n\t.word 0xAE4000AC\n\t.L801A58FC:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5934:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0806966A\n\t.word 0xA642006C\n\t.L801A59A0:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A59A8:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A5C6C:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400065\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A5D08:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E43003C\n\t.word 0x00000000\n\t.word 0x04600008\n\t.word 0x00000000\n\t.word 0x864200B4\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410035\n\t.word 0xAE42003C\n\t.word 0x08069782\n\t.word 0xAE40003C\n\t.L801A5D40:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x864300B4\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xAE42003C\n\t.word 0xAE40003C\n\t.L801A5D70:\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x08069791\n\t.word 0xACA20000\n\t.L801A5E08:\n\t.word 0x00172080\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A5E44:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FE93\n\t.word 0xAFA90014\n\t.L801A5E64:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x664 */

__asm__(".globl func_801A5E9C\nfunc_801A5E9C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A5F3C:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x080697F3\n\t.word 0x00822023\n\t.L801A5FB4:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A5FCC:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A5FD4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A5FF8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A6014:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A6034:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A6054:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A6074:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A6094:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x0806982D\n\t.word 0xAE0200B0\n\t.L801A60B0:\n\t.word 0xAE0000B0\n\t.L801A60B4:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C06960E\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A6104\nfunc_801A6104:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C10801E\n\t.word 0x96420050\n\t.word 0x8E07EEBC\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C0697A7\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02EEBC\n\t.L801A6334:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_801A6350\nfunc_801A6350:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x86450044\n\t.word 0x0C0683D2\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C10801E\n\t.word 0x96420050\n\t.word 0x8E07EEBC\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C0697A7\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02EEBC\n\t.L801A658C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

__asm__(".globl func_801A65A8\nfunc_801A65A8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440008D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0103E9\n\t.word 0x02402821\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A6628:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x3C08800F\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x250802C8\n\t.word 0xAE2200D4\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x262200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x262200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C10801E\n\t.word 0x8E62004C\n\t.word 0x8E07EEBC\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C0697A7\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02EEBC\n\t.L801A680C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A6830\nfunc_801A6830:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0682FD\n\t.word 0x02402021\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A68A8:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x00000000\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x00000000\n\t.word 0xAE2200D4\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C10801E\n\t.word 0x8E62004C\n\t.word 0x8E07EEBC\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C0697A7\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02EEBC\n\t.L801A6954:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

s32 func_801A6978(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}

__asm__(".globl func_801A69C0\nfunc_801A69C0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x08069ACC\n\t.word 0xA7A30014\n\t.L801A6A24:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L801A6A64:\n\t.word 0x00101040\n\t.L801A6A68:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801E\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08069AAA\n\t.word 0xA4629F74\n\t.L801A6AA0:\n\t.word 0x3C02801E\n\t.word 0xA4409F74\n\t.L801A6AA8:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801E\n\t.word 0x24849F70\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L801A6B30:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A6B54\nfunc_801A6B54:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x08069AF0\n\t.word 0x02201021\n\t.L801A6B74:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6B8C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6BA4:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x08069AEF\n\t.word 0x00711821\n\t.L801A6BB8:\n\t.word 0x02231823\n\t.L801A6BBC:\n\t.word 0x00601021\n\t.L801A6BC0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

s32 func_801A6BD8(s32 arg0, s32 arg1) {
    s32 diff;
    s32 value;

    if (arg0 == arg1) {
        return arg0;
    }
    diff = arg1 - arg0;
    value = (rand() * rand()) % diff;
    if (diff >= 0) {
        value = value + arg0;
    } else {
        value = arg0 - value;
    }
    return value;
}



    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);
    }
}

    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);
    }
}

    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);
    }
}

    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


extern s32 func_801A6BD8(s32, s32);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6C7C(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6BD8(arg1[0], arg2[0]);
    arg0[1] = func_801A6BD8(arg1[1], arg2[1]);
    arg0[2] = func_801A6BD8(arg1[2], arg2[2]);

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6CF4(s32 *arg0, MATRIX *m) {
    s16 rot[3];
    s32 v;

void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


extern s32 func_801A6BD8(s32, s32);
    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BF4((u16 *)m);
    if (rot[2]) {
        func_801A0F48(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0C2C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0DBC(m, rot[1]);
    }
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}


s32 func_801A6DC0(s32 arg0, s32 arg1) {
    s32 half = arg1 / 2;
    s32 v = func_801A6BD8(-half, half) + arg0;

    if (v >= 0) {
        while (v >= 0x10000000) {
            v -= 0x10000000;
        }
    } else {
        while (v <= 0) {
            v += 0x10000000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}


void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}



void func_801A6E54(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A6DC0(arg1[0], arg2[0]);
    arg0[1] = func_801A6DC0(arg1[1], arg2[1]);
    arg0[2] = func_801A6DC0(arg1[2], arg2[2]);
}

extern s32 func_801A6B54(s32, s32);

s32 func_801A6ECC(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A6B54(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}



void func_801A6F5C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A6ECC(arg1[0], arg2[0]);
    arg0[1] = func_801A6ECC(arg1[1], arg2[1]);
    arg0[2] = func_801A6ECC(arg1[2], arg2[2]);
}

void func_801A6FD4(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A7004(s32 arg0, s32 *arg1) {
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

void func_801A7060(s32 arg0, s32 *arg1) {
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

__asm__(".globl func_801A712C\nfunc_801A712C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x868201CA\n\t.word 0x8E63012C\n\t.word 0x8E650130\n\t.word 0x8E660134\n\t.word 0x00621821\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x3C02801E\n\t.word 0x90640000\n\t.word 0x8C47E404\n\t.word 0x90A30000\n\t.word 0x00042080\n\t.word 0x00031880\n\t.word 0x8CE2022C\n\t.word 0x8CE50230\n\t.word 0x00822021\n\t.word 0x00651821\n\t.word 0x90C20000\n\t.word 0x8C920000\n\t.word 0x8C700000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C510000\n\t.word 0x1200003B\n\t.word 0x00000000\n\t.word 0x12200039\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x26490008\n\t.word 0x26080008\n\t.word 0x26270008\n\t.word 0x00002821\n\t.word 0x00403021\n\t.word 0x24021000\n\t.word 0x868301CA\n\t.word 0x8E640138\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x84630000\n\t.word 0x8E440004\n\t.word 0x00431023\n\t.word 0xACC30004\n\t.word 0x18800025\n\t.word 0xACC20000\n\t.L801A7204:\n\t.word 0x8CCA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25080008\n\t.word 0x8CCA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFDD\n\t.word 0x25290008\n\t.L801A7294:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.L801A729C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A72C0\nfunc_801A72C0:\n\t.word 0x3C03801E\n\t.word 0x8C66E008\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0xACC2FF98\n\t.word 0x24C2FF98\n\t.word 0x00408821\n\t.word 0xAE200014\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC71E008\n\t.word 0x24020030\n\t.word 0xAE220014\n\t.L801A731C:\n\t.word 0x866201CE\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x24020100\n\t.word 0x8A62016F\n\t.word 0x9A62016C\n\t.word 0x00000000\n\t.word 0xA8C2FFA3\n\t.word 0xB8C2FFA0\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE220014\n\t.word 0x866201CE\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x24020100\n\t.L801A7360:\n\t.word 0xAE200010\n\t.word 0xA620001E\n\t.word 0xA620001C\n\t.word 0xA6220022\n\t.word 0xA6220020\n\t.word 0xA6200018\n\t.word 0xA620001A\n\t.word 0xA6200026\n\t.word 0xA6200024\n\t.word 0xA622002A\n\t.word 0xA6220028\n\t.word 0x926301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x266200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07EEBC\n\t.word 0x0C06948A\n\t.word 0x24A50044\n\t.word 0x08069D2F\n\t.word 0xAE02EEBC\n\t.L801A7404:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00009021\n\t.word 0x267400AC\n\t.word 0x3C15801E\n\t.word 0x02608021\n\t.L801A7420:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE6200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE6200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE6200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7EEBC\n\t.word 0x0C06948A\n\t.word 0x24A50044\n\t.word 0xAEA2EEBC\n\t.word 0x926201D8\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L801A74BC:\n\t.word 0x3C03801E\n\t.word 0x8C62E008\n\t.word 0x00000000\n\t.word 0x24420068\n\t.word 0xAC62E008\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

__asm__(".globl func_801A74F8\nfunc_801A74F8:\n\t.word 0x3C03801E\n\t.word 0x8C62E404\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x1200001D\n\t.word 0x24120001\n\t.word 0x00608821\n\t.L801A7528:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x14520014\n\t.word 0x00000000\n\t.word 0x8E23E404\n\t.word 0x920201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E020170\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C069CB0\n\t.word 0x02002021\n\t.L801A7584:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFE6\n\t.word 0x00000000\n\t.L801A7594:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A75B0\nfunc_801A75B0:\n\t.word 0x27BDFF50\n\t.word 0xAFB3009C\n\t.word 0x00809821\n\t.word 0xAFB500A4\n\t.word 0x00A0A821\n\t.word 0xAFBF00A8\n\t.word 0xAFB400A0\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8A620197\n\t.word 0x9A620194\n\t.word 0x8A63019B\n\t.word 0x9A630198\n\t.word 0xAA6200CF\n\t.word 0xBA6200CC\n\t.word 0xAA6300D3\n\t.word 0xBA6300D0\n\t.word 0x866301CA\n\t.word 0x8EA200D8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CC\n\t.word 0x8EA200DC\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CE\n\t.word 0x94630000\n\t.word 0x966400D0\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CE\n\t.word 0x8EA200E0\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x30420FFF\n\t.word 0x00832021\n\t.word 0xA66400D0\n\t.word 0x00801821\n\t.word 0xA66200CC\n\t.word 0x966200CE\n\t.word 0x30630FFF\n\t.word 0xA66300D0\n\t.word 0x30420FFF\n\t.word 0xA66200CE\n\t.word 0x8E6200DC\n\t.word 0x8E6300E0\n\t.word 0x8E6400E4\n\t.word 0x8E6500E8\n\t.word 0xAE62011C\n\t.word 0xAE630120\n\t.word 0xAE640124\n\t.word 0xAE650128\n\t.word 0x92A30027\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062006D\n\t.word 0x00000000\n\t.word 0x08069E59\n\t.word 0x00000000\n\t.L801A76C0:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00008821\n\t.word 0x02608021\n\t.word 0x0220A021\n\t.word 0x02609021\n\t.L801A76DC:\n\t.word 0x26620184\n\t.word 0x14400003\n\t.word 0x26620174\n\t.word 0x10400027\n\t.word 0x00000000\n\t.L801A76F0:\n\t.word 0x8E420174\n\t.word 0x8E430184\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420174\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00112880\n\t.word 0x24A50174\n\t.word 0x0C069C01\n\t.word 0x02652821\n\t.L801A7720:\n\t.word 0x00112140\n\t.word 0x2484000C\n\t.word 0x02642021\n\t.word 0x27A50050\n\t.word 0xAFA00050\n\t.word 0x8E420174\n\t.word 0x27A60060\n\t.word 0xAFA00058\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xAFA20054\n\t.word 0x8E02012C\n\t.word 0x8FA30060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8FA30064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020130\n\t.word 0x8E020134\n\t.word 0x8FA30068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020134\n\t.L801A7788:\n\t.word 0x8E020220\n\t.word 0x8E040260\n\t.word 0x8E030224\n\t.word 0x8E050264\n\t.word 0x00441021\n\t.word 0xAE020220\n\t.word 0x8E020228\n\t.word 0x8E040268\n\t.word 0x00651821\n\t.word 0xAE030224\n\t.word 0x8E0301E0\n\t.word 0x8E050220\n\t.word 0x00441021\n\t.word 0xAE020228\n\t.word 0x8E0201E4\n\t.word 0x8E040224\n\t.word 0x00651821\n\t.word 0xAE0301E0\n\t.word 0x8E0301E8\n\t.word 0x8E050228\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE0201E4\n\t.word 0xAE0301E8\n\t.word 0x8E6301DC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0201E4\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x268501E0\n\t.word 0x0C069C18\n\t.word 0x02652821\n\t.L801A7810:\n\t.word 0x26940010\n\t.word 0x26520004\n\t.word 0x26310001\n\t.word 0x8E02012C\n\t.word 0x8E0301E0\n\t.word 0x8E0401E4\n\t.word 0x8E0501E8\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8E030134\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE020130\n\t.word 0xAE030134\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFA0\n\t.word 0x26100010\n\t.word 0x08069E59\n\t.word 0x00000000\n\t.L801A7868:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040003C\n\t.word 0x00008821\n\t.word 0x27B40070\n\t.word 0x2412012C\n\t.word 0x02608021\n\t.L801A7884:\n\t.word 0x866201CA\n\t.word 0x8EA3013C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE02012C\n\t.word 0x866201CA\n\t.word 0x8EA30140\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020130\n\t.word 0x866201CA\n\t.word 0x8EA30144\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020134\n\t.word 0x8E6601BC\n\t.word 0x00000000\n\t.word 0x10C00011\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A7934:\n\t.word 0x0C0682FD\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x02722821\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFC9\n\t.word 0x26100010\n\t.L801A7964:\n\t.word 0x92A40026\n\t.word 0x24020001\n\t.word 0x148200A1\n\t.word 0x00000000\n\t.word 0x92A3001D\n\t.word 0x8E7001BC\n\t.word 0x10640035\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x27B10070\n\t.word 0x08069EEB\n\t.word 0x00000000\n\t.L801A799C:\n\t.word 0x10620054\n\t.word 0x24020003\n\t.word 0x1062006B\n\t.word 0x3C02801E\n\t.word 0x08069EEB\n\t.word 0x00000000\n\t.L801A79B4:\n\t.word 0x0C0682FD\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A7A04:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683D2\n\t.word 0x02202021\n\t.L801A7A1C:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x02202021\n\t.L801A7A34:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0005B\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x02202021\n\t.word 0x08069EEB\n\t.word 0x00000000\n\t.L801A7A54:\n\t.word 0x27B10070\n\t.word 0x0C0682FD\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A7AA8:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x02202021\n\t.L801A7AC0:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x02202021\n\t.L801A7AD8:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x02202021\n\t.word 0x08069EE9\n\t.word 0x00000000\n\t.L801A7AF0:\n\t.word 0x3C02801E\n\t.word 0x27B00070\n\t.word 0x8C44E004\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683D2\n\t.word 0x02002021\n\t.L801A7B1C:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x02002021\n\t.L801A7B34:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x02002021\n\t.word 0x08069EEB\n\t.word 0x00000000\n\t.L801A7B54:\n\t.word 0x27B00070\n\t.word 0x8C44E004\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x02002021\n\t.L801A7B7C:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x02002021\n\t.L801A7B94:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A7BA4:\n\t.word 0x0C0683D2\n\t.word 0x00000000\n\t.L801A7BAC:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008821\n\t.word 0x27B20010\n\t.word 0x2410012C\n\t.L801A7BC4:\n\t.word 0x27A40070\n\t.word 0x02702821\n\t.word 0x0C00FF61\n\t.word 0x02403021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x26100010\n\t.word 0x08069F11\n\t.word 0x00000000\n\t.L801A7BF4:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A7C0C:\n\t.word 0x8CC2012C\n\t.word 0x8CC30130\n\t.word 0x8CC40134\n\t.word 0x8CC50138\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.L801A7C44:\n\t.word 0x92A30022\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x08069F55\n\t.word 0x00000000\n\t.L801A7C64:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A7C7C:\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.word 0x08069F55\n\t.word 0x00000000\n\t.L801A7CBC:\n\t.word 0x8E6801BC\n\t.word 0x00000000\n\t.word 0x11000023\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A7CE4:\n\t.word 0x8D02004C\n\t.word 0x8D030050\n\t.word 0x8D040054\n\t.word 0x8D050058\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x8CC200DC\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC200DC\n\t.word 0x8CC200E0\n\t.word 0x8CE30004\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xACC200E0\n\t.word 0x8CC200E4\n\t.word 0x8CE30008\n\t.word 0x24E70010\n\t.word 0x00431021\n\t.word 0xACC200E4\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x24C60010\n\t.L801A7D54:\n\t.word 0x92A3001B\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00008821\n\t.word 0x02601821\n\t.L801A7D78:\n\t.word 0xAC6000E0\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFFB\n\t.word 0x24630010\n\t.L801A7D90:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x808 */

__asm__(".globl func_801A7DB8\nfunc_801A7DB8:\n\t.word 0x90A30016\n\t.word 0x24050001\n\t.word 0x1065002F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x08069FA9\n\t.word 0x00000000\n\t.L801A7DE0:\n\t.word 0x24020002\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x08069FA9\n\t.word 0x00000000\n\t.L801A7DF4:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.word 0x08069FA9\n\t.word 0xA08501D2\n\t.L801A7E20:\n\t.word 0x908201D0\n\t.word 0x908301D4\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x908201D5\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2442FFFF\n\t.word 0x908301D3\n\t.word 0xA08201D5\n\t.word 0xA08301D0\n\t.L801A7E5C:\n\t.word 0x908301D0\n\t.word 0x908201D1\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1040000D\n\t.word 0x24020001\n\t.word 0xA08001D0\n\t.word 0x08069FA9\n\t.word 0xA08201D2\n\t.L801A7E80:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.L801A7EA4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AFDD0:\n\t.word .L801A7F5C\n\t.word .L801A804C\n\t.word .L801A806C\n\t.word .L801A7F78\n\t.word .L801A80A8\n\t.section .text\n\t.globl func_801A7EAC\n\tfunc_801A7EAC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400014\n\t.word 0x00808821\n\t.word 0x862301CA\n\t.word 0x8E62012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801E\n\t.word 0x8C63E404\n\t.word 0x90420000\n\t.word 0x8C63022C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE220170\n\t.word 0x92630016\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C069C4B\n\t.word 0x00000000\n\t.L801A7F2C:\n\t.word 0x9263001B\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x104000EE\n\t.word 0x3C02801B\n\t.word 0x2442FDD0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7F5C:\n\t.word 0x3C02801E\n\t.word 0x2630008C\n\t.word 0x8C44E004\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x0806A0B7\n\t.word 0x00000000\n\t.L801A7F78:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x146000D7\n\t.word 0x00000000\n\t.word 0x10C00068\n\t.word 0x00000000\n\t.word 0x0806A03E\n\t.word 0x00000000\n\t.L801A7FAC:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x0806A001\n\t.word 0x00000000\n\t.L801A7FFC:\n\t.word 0x0C0682FD\n\t.word 0x2624008C\n\t.L801A8004:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x2624008C\n\t.L801A801C:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x2624008C\n\t.L801A8034:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A000AD\n\t.word 0x2624008C\n\t.word 0x0806A0BB\n\t.word 0x00000000\n\t.L801A804C:\n\t.word 0x2630008C\n\t.word 0x0C0682FD\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C06830B\n\t.word 0x24050400\n\t.word 0x0806A0BD\n\t.word 0x00000000\n\t.L801A806C:\n\t.word 0x3C02801E\n\t.word 0x8C44E004\n\t.word 0x0C068435\n\t.word 0x2632008C\n\t.word 0x02402021\n\t.word 0x0C0682FD\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x10A00098\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x02402021\n\t.word 0x0806A0BD\n\t.word 0x00000000\n\t.L801A80A8:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620038\n\t.word 0x28620002\n\t.word 0x10400006\n\t.word 0x24020002\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x0806A0BD\n\t.word 0x00000000\n\t.L801A80D4:\n\t.word 0x24020002\n\t.L801A80D8:\n\t.word 0x10620057\n\t.word 0x24020003\n\t.word 0x1062006E\n\t.word 0x3C02801E\n\t.word 0x0806A0BD\n\t.word 0x00000000\n\t.L801A80F0:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.L801A80F8:\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x0806A052\n\t.word 0x00000000\n\t.L801A8140:\n\t.word 0x0C0682FD\n\t.word 0x2624008C\n\t.L801A8148:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683D2\n\t.word 0x2624008C\n\t.L801A8160:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x2624008C\n\t.L801A8178:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0005C\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x2624008C\n\t.word 0x0806A0BD\n\t.word 0x00000000\n\t.L801A8198:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x0806A07C\n\t.word 0x00000000\n\t.L801A81E8:\n\t.word 0x0C0682FD\n\t.word 0x2624008C\n\t.L801A81F0:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x2624008C\n\t.L801A8208:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x2624008C\n\t.L801A8220:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x2624008C\n\t.word 0x0806A0BB\n\t.word 0x00000000\n\t.L801A8238:\n\t.word 0x3C02801E\n\t.word 0x2630008C\n\t.word 0x8C44E004\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683D2\n\t.word 0x02002021\n\t.L801A8264:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x02002021\n\t.L801A827C:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x02002021\n\t.word 0x0806A0BD\n\t.word 0x00000000\n\t.L801A829C:\n\t.word 0x2630008C\n\t.word 0x8C44E004\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x02002021\n\t.L801A82C4:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x02002021\n\t.L801A82DC:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A82EC:\n\t.word 0x0C0683D2\n\t.word 0x00000000\n\t.L801A82F4:\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400038\n\t.word 0x2624008C\n\t.word 0x862301CA\n\t.word 0x8E6200F0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016C\n\t.word 0x8E6200F4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016D\n\t.word 0x8E6200F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016E\n\t.word 0x00601021\n\t.word 0x8E6300FC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62201CE\n\t.word 0x862201CA\n\t.word 0x8E6300E4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D4\n\t.word 0x862201CA\n\t.word 0x8E6300E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D6\n\t.word 0x862201CA\n\t.word 0x8E6300EC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x862300D4\n\t.word 0xA62200D8\n\t.word 0xAFA30010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x862200D8\n\t.word 0x27A50010\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.L801A83E8:\n\t.word 0x922301D8\n\t.word 0x24020001\n\t.word 0x14620071\n\t.word 0x00000000\n\t.word 0x8E2300DC\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A840C:\n\t.word 0x8E2400E0\n\t.word 0x00031403\n\t.word 0x04810003\n\t.word 0xAE2200A0\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801A8424:\n\t.word 0x8E2300E4\n\t.word 0x00041403\n\t.word 0x04610003\n\t.word 0xAE2200A4\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A843C:\n\t.word 0x00031403\n\t.word 0x3C03801E\n\t.word 0x2463E004\n\t.word 0xAE2200A8\n\t.word 0x8C690000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x86630038\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A1F3\n\t.word 0xAE2200C8\n\t.L801A85B8:\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x00003021\n\t.word 0x3407FFFF\n\t.word 0x3C02801E\n\t.word 0x2448E004\n\t.word 0x02202021\n\t.word 0x02202821\n\t.L801A85DC:\n\t.word 0x8CA200DC\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A85F0:\n\t.word 0x00021403\n\t.word 0xAE2200A0\n\t.word 0x8CA200E0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A860C:\n\t.word 0x00021403\n\t.word 0xAE2200A4\n\t.word 0x8CA200E4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A8628:\n\t.word 0x00021403\n\t.word 0xAE2200A8\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x962200C0\n\t.word 0x00000000\n\t.word 0xA482019C\n\t.word 0x962200C4\n\t.word 0x00000000\n\t.word 0xA482019E\n\t.word 0x962200C8\n\t.word 0x24A50010\n\t.word 0xA48201A0\n\t.word 0x96630038\n\t.word 0x24C60001\n\t.word 0x00431021\n\t.word 0xA48201A0\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FF85\n\t.word 0x24840008\n\t.L801A87CC:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9E8 + table */

extern s32 D_801DE400;
extern void *D_801DE404__l1 __asm__("D_801DE404");
extern s16 D_801DE40A;
void func_801AB438(void *, u16);

void *func_801A87EC(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
void func_801A8908(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A9564(arg0, arg1[0x31], arg0[0x1D9]);
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
            p->stream = 0;
            p->unk1CC++;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
void func_801A8908(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A9564(arg0, arg1[0x31], arg0[0x1D9]);
        break;
    case 1:
        func_801AB474__u12b(p);
        p->inUse = 0;
        D_801DE404__u12b->unk16--;
        break;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
            p->stream = 0;
            p->unk1CC++;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
        break;
    case 1:
        func_801AB474__u12b(p);
        p->inUse = 0;
        D_801DE404__u12b->unk16--;
        break;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern s32 func_801A9564(u8 *, u8, u8);

    var_s0 = D_801DE40A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DE400);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1EBC((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DE404__l1 + 0x16))++;
            func_801AB438(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3B) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3C) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3B) {
        var_s0 = 0;
    }
    D_801DE40A = var_s0;
    return result;
}

extern void func_801A9564(u8 *, u8, u8);

void func_801A8908(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A9564(arg0, arg1[0x31], arg0[0x1D9]);
    }
}

typedef struct { u8 pad[0x1C8]; s16 unk1C8; u8 pad2[8]; u8 unk1D2; } func_801A8940_Particle;
typedef struct { u8 pad[0x1E]; u8 kind; } func_801A8940_Step;

extern void func_801A8908__u12b(u8 *, u8 *) __asm__("func_801A8908");

s32 func_801A8940(func_801A8940_Particle *particle, func_801A8940_Step *step) {
    switch (step->kind) {
    case 0:
        if (particle->unk1D2 != 1) {
            return 0;
        }
        break;
    case 1:
        particle->unk1C8--;
        if (particle->unk1C8 >= 0) {
            return 0;
        }
        func_801A8908__u12b((u8 *)particle, (u8 *)step);
        return 1;
    case 2:
        particle->unk1C8--;
        if (particle->unk1C8 < 0) {
            break;
        }
        if (particle->unk1D2 != 1) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    func_801A8908__u12b((u8 *)particle, (u8 *)step);
    return 1;
}

typedef struct {
    u8 pad000[0x16];
    u16 unk16;
    u8 pad018[0x224 - 0x18];
    void **steps;
} func_801A89EC_bank;

typedef struct {
    u8 pad000[0x170];
    void *stream;
    u8 pad174[0x1CA - 0x174];
    s16 unk1CA;
    s16 unk1CC;
    u8 pad1CE[0x1D6 - 0x1CE];
    u8 unk1D6;
    u8 inUse;
} func_801A89EC_arg0;

extern func_801A89EC_bank *D_801DE404__u12b __asm__("D_801DE404");
extern void func_801A7DB8__u12b(func_801A89EC_arg0 *, void *) __asm__("func_801A7DB8");
extern s32 func_801A8940__u12b(func_801A89EC_arg0 *, void *) __asm__("func_801A8940");
extern void func_801A75B0__u12b(func_801A89EC_arg0 *, void *) __asm__("func_801A75B0");
extern void func_801A7EAC__u12b(func_801A89EC_arg0 *, void *) __asm__("func_801A7EAC");
extern void func_801AB474__u12b(func_801A89EC_arg0 *) __asm__("func_801AB474");

void func_801A89EC(func_801A89EC_arg0 *p) {
    s16 phase = p->unk1CC;
    void *step = D_801DE404__u12b->steps[p->unk1D6];

    switch (phase) {
    case 0:
        func_801A7DB8__u12b(p, step);
        if (func_801A8940__u12b(p, step) == 0) {
            func_801A75B0__u12b(p, step);
            func_801A7EAC__u12b(p, step);
            p->unk1CA++;
        } else {
            p->stream = 0;
            p->unk1CC++;
        }
        break;
    case 1:
        func_801AB474__u12b(p);
        p->inUse = 0;
        D_801DE404__u12b->unk16--;
        break;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A8AD8(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

__asm__(".globl func_801A8AF0\nfunc_801A8AF0:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200169\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A8B64:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x0806A2FB\n\t.word 0xAE4000AC\n\t.L801A8BB4:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A8BEC:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0806A318\n\t.word 0xA642006C\n\t.L801A8C58:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A8C60:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A8F24:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400057\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A8FC0:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x0441002D\n\t.word 0x00172080\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x0806A431\n\t.word 0xACA20000\n\t.L801A9088:\n\t.word 0x00172080\n\t.L801A908C:\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A90C4:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FEA1\n\t.word 0xAFA90014\n\t.L801A90E4:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x62C */

__asm__(".globl func_801A911C\nfunc_801A911C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A91BC:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x0806A493\n\t.word 0x00822023\n\t.L801A9234:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A924C:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A9254:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A9278:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A9294:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A92B4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A92D4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A92F4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A9314:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x0806A4CD\n\t.word 0xAE0200B0\n\t.L801A9330:\n\t.word 0xAE0000B0\n\t.L801A9334:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C06A2BC\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

extern s32 D_801DE008__b9 __asm__("D_801DE008");
extern s32 D_801DEEBC__b9 __asm__("D_801DEEBC");
extern s32 D_800FA5E8__b9 __asm__("D_800FA5E8");
extern s32 func_801A911C__b9(s32, s32, s32, s32) __asm__("func_801A911C");

void func_801A9384(s32 arg0) {
    BattleSpritePrim *prim;

    D_801DE008__b9 -= 0xB4;
    prim = (BattleSpritePrim *)D_801DE008__b9;
    gte_SetRotMatrix((void *)((u8 *)arg0 + 0xAC));
    gte_SetTransMatrix((void *)((u8 *)arg0 + 0xAC));
    prim->anim = *(BattleSpriteAnim **)((u8 *)arg0 + 0x170);
    prim->frame = *(u8 *)((u8 *)arg0 + 0x1D0);
    prim->flags = 0;
    D_801DEEBC__b9 = func_801A911C__b9((s32)prim, D_800FA5E8__b9 + 0x44, 2, D_801DEEBC__b9);
    D_801DE008__b9 += 0xB4;
}

__asm__(".globl func_801A9444\nfunc_801A9444:\n\t.word 0x3C02801E\n\t.word 0x8C42E404\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C53002C\n\t.word 0x00000000\n\t.word 0x12600033\n\t.word 0x00000000\n\t.L801A9478:\n\t.word 0x86640008\n\t.word 0x24020001\n\t.word 0x1482002B\n\t.word 0x3C02801E\n\t.word 0x8C43E404\n\t.word 0x926201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C540000\n\t.word 0x00000000\n\t.word 0x92820016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040001F\n\t.word 0x02608821\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x14440005\n\t.word 0x02602021\n\t.word 0x0C06A4E1\n\t.word 0x02802821\n\t.word 0x0806A54C\n\t.word 0x00000000\n\t.L801A94E8:\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x02608021\n\t.L801A94F4:\n\t.word 0x8602019C\n\t.word 0x02202021\n\t.word 0xAE2200C0\n\t.word 0x8602019E\n\t.word 0x02802821\n\t.word 0xAE2200C4\n\t.word 0x860201A0\n\t.word 0x26520001\n\t.word 0x0C06A4E1\n\t.word 0xAE2200C8\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.L801A9530:\n\t.word 0x8E730004\n\t.word 0x00000000\n\t.word 0x1660FFCF\n\t.word 0x00000000\n\t.L801A9540:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

typedef struct {
    u8 pad000[0x5C];
    s32 unk5C;
    u8 pad060[0x9];
    u8 unk69;
    s8 unk6A;
    s8 unk6B;
} SpawnEntityA9564;

typedef struct {
    u8 pad000[0x14];
    u16 unk14;
} CounterStructA9564;

extern s32 D_801DE3FC__a9564 __asm__("D_801DE3FC");
extern CounterStructA9564 *D_801DE404__a9564 __asm__("D_801DE404");
extern s16 D_801DE408__a9564 __asm__("D_801DE408");

s32 func_801A9564(u8 *arg0, u8 arg1, u8 arg2) {
    SpawnEntityA9564 *result;
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    SpawnEntityA9564 *entity;

    result = NULL;
    var_s0 = D_801DE408__a9564;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (1) {
        entity = (SpawnEntityA9564 *)(var_a0 + D_801DE3FC__a9564);
        if (entity->unk69 == 0) {
            result = entity;
            func_801A1EBC((s32)entity, 0x6C);
            result->unk69 = 1;
            result->unk6A = arg1;
            result->unk6B = arg2;
            result->unk5C = (s32)arg0;
            D_801DE404__a9564->unk14++;
            func_801AB438((void *)result, 0);
            break;
        }
        var_s0++;
        var_a0 += 0x6C;
        if (var_s0 >= 0x13) {
            var_a0 = 0;
            var_s0 = 0;
        }
        if (var_s0 || result) {
            var_a1++;
        } else {
            var_a1++;
        }
        if (var_a1 >= 0x14) {
            break;
        }
    }
    var_s0++;
    if (var_s0 >= 0x13) {
        var_s0 = 0;
    }
    D_801DE408__a9564 = var_s0;
    return (s32)result;
}

__asm__(".globl func_801A9684\nfunc_801A9684:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020064\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020064\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x0C06AD1D\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0xA2000069\n\t.word 0x8C43E404\n\t.word 0x00000000\n\t.word 0x94620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620014\n\t.L801A96D8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A96EC\nfunc_801A96EC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801E\n\t.word 0x8C62E008\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62E008\n\t.word 0x92C5006A\n\t.word 0x0C06A1FB\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801E\n\t.word 0x8C43E404\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C06A2B6\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C069AD5\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801A97C8:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801A97E0:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L801A9830:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C0682FD\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683D2\n\t.word 0x02202021\n\t.L801A9888:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x02202021\n\t.L801A98A0:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x02202021\n\t.L801A98B8:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9944:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A995C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A9968:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9998:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A99B0:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A99BC:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A99EC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9A04:\n\t.word 0x00001810\n\t.word 0x0806A699\n\t.word 0xA623004C\n\t.L801A9A10:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A9A64:\n\t.word 0x2402F000\n\t.L801A9A68:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x0806A794\n\t.word 0xAE22003C\n\t.L801A9B18:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C0682FD\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683D2\n\t.word 0x02202021\n\t.L801A9B5C:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x02202021\n\t.L801A9B74:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06836F\n\t.word 0x02202021\n\t.L801A9B8C:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801A9BA4:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9C20:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9C38:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A9C44:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9C74:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9C8C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A9C98:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9CC8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9CE0:\n\t.word 0x00001810\n\t.word 0x0806A762\n\t.word 0xA623004C\n\t.L801A9CEC:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9D48:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9D60:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A9D6C:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A9D88:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L801A9DB0:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L801A9E50:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L801A9E98:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x0806A7BD\n\t.word 0x2442000C\n\t.L801A9EB8:\n\t.word 0x2665003C\n\t.word 0x0C069BD7\n\t.word 0x26660044\n\t.word 0x0806A7BC\n\t.word 0x00151140\n\t.L801A9ECC:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L801A9EF0:\n\t.word 0x2442000C\n\t.L801A9EF4:\n\t.word 0x02828021\n\t.word 0x0C0682FD\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683D2\n\t.word 0x02002021\n\t.L801A9F18:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06830B\n\t.word 0x02002021\n\t.L801A9F30:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C06836F\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L801A9F4C:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C069AF6\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C069AF6\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L801AA06C:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L801AA07C:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C069BD7\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C069AD5\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L801AA0B8:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C069AF6\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L801AA0EC:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C069B1F\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C069B1F\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C069B1F\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L801AA134:\n\t.word 0x02802021\n\t.L801AA138:\n\t.word 0x0C06ADE2\n\t.word 0x02602821\n\t.word 0x3C03801E\n\t.word 0x8C62E008\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62E008\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

typedef struct {
    u8 pad00[0x36];
    u8 unk36;
    u8 pad37[0xC8 - 0x37];
    u8 *unkC8;
} func_801AA188_step;

typedef struct {
    u8 pad00[0x224];
    func_801AA188_step **unk224;
} func_801AA188_bank;

extern func_801AA188_bank *D_801DE404__op __asm__("D_801DE404");
extern void func_801A96EC(u8 *, func_801AA188_step *, u8);

void func_801AA188(u8 *arg0) {
    func_801AA188_step *step = D_801DE404__op->unk224[arg0[0x6A]];
    s16 index = *(s16 *)(arg0 + 0x60);

    if (index < 0x28) {
        s32 count = step->unkC8[index];
        if (count != 0) {
            s32 divisor = step->unk36;
            s32 quotient = count / divisor;
            s32 remainder = count % divisor;
            s32 i;

            for (i = 0; i < quotient; i++) {
                func_801A96EC(arg0, step, step->unk36);
            }
            if (remainder > 0) {
                func_801A96EC(arg0, step, remainder);
            }
        }
    }
}

extern void func_801AB554(u8 *);
extern void func_801AA7B8(u8 *);
extern void func_801AA9C8(u8 *);
extern void func_801AA188(u8 *);
extern void func_801A9684(u8 *);

void func_801AA288(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x62) == 0) {
        func_801AB554(arg0);
        *(u16 *)(arg0 + 0x62) = *(u16 *)(arg0 + 0x62) + 1;
    }
    switch (arg0[0x68]) {
    case 3:
        func_801AA7B8(arg0);
        break;
    case 4:
        func_801AA9C8(arg0);
        break;
    }
    func_801AA188(arg0);
    *(u16 *)(arg0 + 0x60) = *(u16 *)(arg0 + 0x60) + 1;
    func_801A9684(arg0);
}

__asm__(".globl func_801AA328\nfunc_801AA328:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C44E404\n\t.word 0x90E2006A\n\t.word 0x8C830224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x00000000\n\t.word 0x91030025\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x27BDFFD0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x0806A91B\n\t.word 0x00000000\n\t.L801AA378:\n\t.word 0x24020002\n\t.word 0x10620021\n\t.word 0x24020003\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x0806A91B\n\t.word 0x00000000\n\t.L801AA394:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430094\n\t.word 0x8C440098\n\t.word 0x8C45009C\n\t.word 0x8C4600A0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806A91B\n\t.word 0x00000000\n\t.L801AA3CC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806A91B\n\t.word 0x00000000\n\t.L801AA404:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806A91B\n\t.word 0x00000000\n\t.L801AA43C:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.L801AA46C:\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA488:\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA4A8:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA4C8:\n\t.word 0xA7A20004\n\t.word 0x8CE2002C\n\t.word 0x8CE30030\n\t.word 0x8CE40034\n\t.word 0x8CE50038\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CE2003C\n\t.word 0x8CE30040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801AA5B0\nfunc_801AA5B0:\n\t.word 0x00804021\n\t.word 0x3C02801E\n\t.word 0x8C46E404\n\t.word 0x9102006A\n\t.word 0x8CC30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x90E30025\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x27BDFFF0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x0806A9AD\n\t.word 0x00000000\n\t.L801AA600:\n\t.word 0x24020002\n\t.word 0x10620019\n\t.word 0x24020003\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x0806A9AD\n\t.word 0x00000000\n\t.L801AA61C:\n\t.word 0x8CC201D4\n\t.word 0x8CC301D8\n\t.word 0x8CC401DC\n\t.word 0x8CC501E0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A9AD\n\t.word 0x00000000\n\t.L801AA644:\n\t.word 0x8CC201E4\n\t.word 0x8CC301E8\n\t.word 0x8CC401EC\n\t.word 0x8CC501F0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A9AD\n\t.word 0x00000000\n\t.L801AA66C:\n\t.word 0x8CC201F4\n\t.word 0x8CC301F8\n\t.word 0x8CC401FC\n\t.word 0x8CC50200\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A9AD\n\t.word 0x00000000\n\t.L801AA694:\n\t.word 0x8CC20204\n\t.word 0x8CC30208\n\t.word 0x8CC4020C\n\t.word 0x8CC50210\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.L801AA6B4:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA6D0:\n\t.word 0xA7A20000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA6F0:\n\t.word 0xA7A20002\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA710:\n\t.word 0xA7A20004\n\t.word 0x2502002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8D03004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD03004C\n\t.word 0x87A2000A\n\t.word 0x8D030050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030050\n\t.word 0x87A2000C\n\t.word 0x8D030054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030054\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801AA7B8\nfunc_801AA7B8:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C43E404\n\t.word 0x90E2006A\n\t.word 0x8CE6005C\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x10C00077\n\t.word 0x27BDFFF0\n\t.word 0x91030035\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x8CC200DC\n\t.word 0x8CC3011C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE2004C\n\t.word 0x8CC200E0\n\t.word 0x8CC30120\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE20050\n\t.word 0x8CC200E4\n\t.word 0x8CC30124\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0806AA1E\n\t.word 0xACE20054\n\t.L801AA858:\n\t.word 0x8CC200DC\n\t.word 0x8CC300E0\n\t.word 0x8CC400E4\n\t.word 0x8CC500E8\n\t.word 0xACE2004C\n\t.word 0xACE30050\n\t.word 0xACE40054\n\t.word 0xACE50058\n\t.L801AA878:\n\t.word 0x9103001C\n\t.word 0x24020003\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xACE2002C\n\t.word 0xACE30030\n\t.word 0xACE40034\n\t.word 0xACE50038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xACE2003C\n\t.word 0xACE30040\n\t.word 0xACE40044\n\t.word 0xACE50048\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x24E4002C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AA8E0:\n\t.word 0x00031403\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA904:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA924:\n\t.word 0xA7A20004\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.L801AA9BC:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801AA9C8\nfunc_801AA9C8:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C45E404\n\t.word 0x90E2006A\n\t.word 0x8CA30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x84E40060\n\t.word 0x8D020100\n\t.word 0x8D030108\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800006\n\t.word 0x27BDFFE0\n\t.word 0x24020001\n\t.word 0x1082008E\n\t.word 0x00000000\n\t.word 0x0806AB72\n\t.word 0x00000000\n\t.L801AAA20:\n\t.word 0x24020001\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x0806AB72\n\t.word 0x00000000\n\t.L801AAA44:\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x10620060\n\t.word 0x00000000\n\t.word 0x0806AB72\n\t.word 0x00000000\n\t.L801AAA5C:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAA88:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAAB8:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43009C\n\t.word 0x0806AB6B\n\t.word 0x00000000\n\t.L801AAAD8:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAB04:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAB34:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300DC\n\t.word 0x0806AB6B\n\t.word 0x00000000\n\t.L801AAB54:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAB80:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AABB0:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43011C\n\t.word 0x0806AB6B\n\t.word 0x00000000\n\t.L801AABD0:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AABFC:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAC2C:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43015C\n\t.word 0x0806AB6B\n\t.word 0x00000000\n\t.L801AAC4C:\n\t.word 0x10640020\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x0806AB72\n\t.word 0x00000000\n\t.L801AAC6C:\n\t.word 0x1062002B\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x00000000\n\t.word 0x0806AB72\n\t.word 0x00000000\n\t.L801AAC84:\n\t.word 0x8CA301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AACA0:\n\t.word 0xA7A20000\n\t.word 0x8CA301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AACC0:\n\t.word 0xA7A20002\n\t.word 0x8CA301DC\n\t.word 0x0806AB6B\n\t.word 0x00000000\n\t.L801AACD0:\n\t.word 0x8CA301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AACEC:\n\t.word 0xA7A20000\n\t.word 0x8CA301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAD0C:\n\t.word 0xA7A20002\n\t.word 0x8CA301EC\n\t.word 0x0806AB6B\n\t.word 0x00000000\n\t.L801AAD1C:\n\t.word 0x8CA301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAD38:\n\t.word 0xA7A20000\n\t.word 0x8CA301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAD58:\n\t.word 0xA7A20002\n\t.word 0x8CA301FC\n\t.word 0x0806AB6B\n\t.word 0x00000000\n\t.L801AAD68:\n\t.word 0x8CA30204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAD84:\n\t.word 0xA7A20000\n\t.word 0x8CA30208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AADA4:\n\t.word 0xA7A20002\n\t.word 0x8CA3020C\n\t.L801AADAC:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AADC4:\n\t.word 0xA7A20004\n\t.L801AADC8:\n\t.word 0x84E20060\n\t.word 0x8D030110\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030114\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030118\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20000\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20000\n\t.word 0x97A20002\n\t.word 0x97A30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20002\n\t.word 0xA7A30004\n\t.word 0x84E40060\n\t.word 0x8D020104\n\t.word 0x8D03010C\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082008F\n\t.word 0x00000000\n\t.word 0x0806ACAD\n\t.word 0x00000000\n\t.L801AAEE0:\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C03801E\n\t.word 0x0806ACAD\n\t.word 0x00000000\n\t.L801AAF00:\n\t.word 0x10620044\n\t.word 0x24020003\n\t.word 0x10620062\n\t.word 0x3C03801E\n\t.word 0x0806ACAD\n\t.word 0x00000000\n\t.L801AAF18:\n\t.word 0x90E2006B\n\t.word 0x8C64E404\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAF44:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAF74:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43009C\n\t.word 0x0806ACA6\n\t.word 0x00000000\n\t.L801AAF94:\n\t.word 0x3C03801E\n\t.word 0x90E2006B\n\t.word 0x8C64E404\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAFC4:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAFF4:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300DC\n\t.word 0x0806ACA6\n\t.word 0x00000000\n\t.L801AB014:\n\t.word 0x3C03801E\n\t.word 0x90E2006B\n\t.word 0x8C64E404\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB044:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB074:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43011C\n\t.word 0x0806ACA6\n\t.word 0x00000000\n\t.L801AB094:\n\t.word 0x90E2006B\n\t.word 0x8C64E404\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB0C0:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB0F0:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43015C\n\t.word 0x0806ACA6\n\t.word 0x00000000\n\t.L801AB110:\n\t.word 0x10640022\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02801E\n\t.word 0x0806ACAD\n\t.word 0x00000000\n\t.L801AB130:\n\t.word 0x10620030\n\t.word 0x24020003\n\t.word 0x10620044\n\t.word 0x3C02801E\n\t.word 0x0806ACAD\n\t.word 0x00000000\n\t.L801AB148:\n\t.word 0x8C44E404\n\t.word 0x00000000\n\t.word 0x8C8301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB16C:\n\t.word 0xA7A20008\n\t.word 0x8C8301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB18C:\n\t.word 0xA7A2000A\n\t.word 0x8C8301DC\n\t.word 0x0806ACA6\n\t.word 0x00000000\n\t.L801AB19C:\n\t.word 0x3C02801E\n\t.word 0x8C44E404\n\t.word 0x00000000\n\t.word 0x8C8301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB1C4:\n\t.word 0xA7A20008\n\t.word 0x8C8301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB1E4:\n\t.word 0xA7A2000A\n\t.word 0x8C8301EC\n\t.word 0x0806ACA6\n\t.word 0x00000000\n\t.L801AB1F4:\n\t.word 0x3C02801E\n\t.word 0x8C44E404\n\t.word 0x00000000\n\t.word 0x8C8301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB21C:\n\t.word 0xA7A20008\n\t.word 0x8C8301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB23C:\n\t.word 0xA7A2000A\n\t.word 0x8C8301FC\n\t.word 0x0806ACA6\n\t.word 0x00000000\n\t.L801AB24C:\n\t.word 0x8C44E404\n\t.word 0x00000000\n\t.word 0x8C830204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB270:\n\t.word 0xA7A20008\n\t.word 0x8C830208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB290:\n\t.word 0xA7A2000A\n\t.word 0x8C83020C\n\t.L801AB298:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AB2B0:\n\t.word 0xA7A2000C\n\t.L801AB2B4:\n\t.word 0x84E20060\n\t.word 0x8D03011C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030120\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030124\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A40008\n\t.word 0x97A20018\n\t.word 0x97A5001A\n\t.word 0x97A3000C\n\t.word 0x97A6001C\n\t.word 0x00822021\n\t.word 0x00661821\n\t.word 0xA7A40008\n\t.word 0x00042400\n\t.word 0x97A2000A\n\t.word 0x00042403\n\t.word 0xA7A3000C\n\t.word 0x00451021\n\t.word 0xA7A2000A\n\t.word 0x84E30060\n\t.word 0x8D020128\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x87A20000\n\t.word 0x84650000\n\t.word 0x00822023\n\t.word 0x00850018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE2004C\n\t.word 0x97A20002\n\t.word 0x87A3000A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20050\n\t.word 0x97A20004\n\t.word 0x87A3000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20054\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA70 */

void func_801AB438(void *arg0, u16 arg1) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    extern S *D_801DE404;
    S *sarg = (S *)arg0;
    S *d = D_801DE404;
    S *temp;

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

extern s16 *D_801DE404;

void func_801AB474(void *arg0) {
    void *prev = *(void **)((u8 *)arg0 + 0x0);
    void *next = *(void **)((u8 *)arg0 + 0x4);

    if (prev == 0) {
        *(s32 *)((u8 *)D_801DE404 + 0x2C) = (s32)next;
    } else {
        *(s32 *)((u8 *)prev + 0x4) = (s32)next;
    }
    if (next == 0) {
        *(s32 *)((u8 *)D_801DE404 + 0x30) = (s32)prev;
    } else {
        *(s32 *)((u8 *)next + 0x0) = (s32)prev;
    }
}

void func_801AB4B4(void) {
    extern s16 * D_801DE404;
    *(u32 *)((u8 *)D_801DE404 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801DE404 + 0x30) = 0;
}

__asm__(".globl func_801AB4CC\nfunc_801AB4CC:\n\t.word 0x3C02801E\n\t.word 0x8C42E404\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x12000013\n\t.word 0x24110001\n\t.L801AB4F4:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x00000000\n\t.word 0x0806AD4B\n\t.word 0x00000000\n\t.L801AB514:\n\t.word 0x0C06A8A2\n\t.word 0x02002021\n\t.word 0x0806AD4B\n\t.word 0x00000000\n\t.L801AB524:\n\t.word 0x0C06A27B\n\t.word 0x02002021\n\t.L801AB52C:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFEF\n\t.word 0x00000000\n\t.L801AB53C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AB554\nfunc_801AB554:\n\t.word 0x3C02801E\n\t.word 0x8C43E404\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801B\n\t.word 0x2442FDE8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C0682FD\n\t.word 0x2604002C\n\t.word 0x0806ADBE\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0682FD\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C63E404\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x0806ADB9\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0682FD\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C63E404\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x0806ADB9\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x0806ADBE\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0682FD\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x8C42E404\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L801AB6E4:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C06836F\n\t.word 0x00402821\n\t.L801AB6F8:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801B\n\t.word 0x2442FE00\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C06A8CA\n\t.word 0x02002021\n\t.word 0x0806ADD8\n\t.word 0x00000000\n\t.word 0x0C06A96C\n\t.word 0x02002021\n\t.word 0x0806ADD8\n\t.word 0x00000000\n\t.word 0x0C06A9EE\n\t.word 0x02002021\n\t.word 0x0806ADD8\n\t.word 0x00000000\n\t.word 0x0C06AA72\n\t.word 0x02002021\n\t.L801AB760:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_801AB788(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801A9564(arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_801A9564(arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_801A9564(arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_801A9564(arg0, arg1[0x2F], arg0[0x1D9]);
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
} func_801AB83C_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801AB83C_step;

extern func_801AB83C_bank *D_801DE404__bank __asm__("D_801DE404");
extern s32 func_801A9564__alloc(void *, s16, s16) __asm__("func_801A9564");

void func_801AB83C(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801AB83C_step *step = D_801DE404__bank->unk224[source];

        if (step != NULL && !((D_801DE404__bank->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801DE404__bank->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801DE404__bank->unk1C; i++) {
                            func_801A9564__alloc(NULL, source, i);
                        }
                    } else {
                        func_801A9564__alloc(NULL, source, 0);
                    }
                }
            }
        }
    }
}

__asm__(".globl func_801AB978\nfunc_801AB978:\n\t.word 0x3C03801E\n\t.word 0x84820290\n\t.word 0x8C63E404\n\t.word 0x00021400\n\t.word 0xAC6201B4\n\t.word 0x84820292\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201B8\n\t.word 0x84820294\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201BC\n\t.word 0x8C6201B4\n\t.word 0x8C6401B8\n\t.word 0x8C6501BC\n\t.word 0x8C6601C0\n\t.word 0xAC620204\n\t.word 0xAC640208\n\t.word 0xAC65020C\n\t.word 0xAC660210\n\t.word 0x8C620204\n\t.word 0x8C640208\n\t.word 0x8C65020C\n\t.word 0x8C660210\n\t.word 0xAC6201F4\n\t.word 0xAC6401F8\n\t.word 0xAC6501FC\n\t.word 0xAC660200\n\t.word 0x8C6201F4\n\t.word 0x8C6401F8\n\t.word 0x8C6501FC\n\t.word 0x8C660200\n\t.word 0xAC6201E4\n\t.word 0xAC6401E8\n\t.word 0xAC6501EC\n\t.word 0xAC6601F0\n\t.word 0x8C6201E4\n\t.word 0x8C6401E8\n\t.word 0x8C6501EC\n\t.word 0x8C6601F0\n\t.word 0xAC6201D4\n\t.word 0xAC6401D8\n\t.word 0xAC6501DC\n\t.word 0xAC6601E0\n\t.word 0x8C6201D4\n\t.word 0x8C6401D8\n\t.word 0x8C6501DC\n\t.word 0x8C6601E0\n\t.word 0xAC6201C4\n\t.word 0xAC6401C8\n\t.word 0xAC6501CC\n\t.word 0xAC6601D0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801ABA54\nfunc_801ABA54:\n\t.word 0x3C02801E\n\t.word 0x8C44E404\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84830024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C42FEB8\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AEB9\n\t.word 0x00000000\n\t.L801ABAD4:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801ABAE4:\n\t.word 0x96020024\n\t.word 0x3C03801E\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8C63E404\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0xAC6401DC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C42FEB8\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AEE3\n\t.word 0x3C03801E\n\t.L801ABB78:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801E\n\t.L801ABB8C:\n\t.word 0x87A20010\n\t.word 0x8C63E404\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201EC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C42FEB8\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AF05\n\t.word 0x3C03801E\n\t.L801ABC00:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801E\n\t.L801ABC14:\n\t.word 0x87A20010\n\t.word 0x8C63E404\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801ABC6C\nfunc_801ABC6C:\n\t.word 0x3C03801E\n\t.word 0x8C62E404\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x00005021\n\t.word 0x00605821\n\t.L801ABC8C:\n\t.word 0x8D64E404\n\t.word 0x000A1100\n\t.word 0x00441821\n\t.word 0x00802821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC660054\n\t.word 0xAC670058\n\t.word 0xAC68005C\n\t.word 0xAC690060\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660094\n\t.word 0xAC670098\n\t.word 0xAC68009C\n\t.word 0xAC6900A0\n\t.word 0x8D64E404\n\t.word 0x8D65E404\n\t.word 0x00441821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC6600D4\n\t.word 0xAC6700D8\n\t.word 0xAC6800DC\n\t.word 0xAC6900E0\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660114\n\t.word 0xAC670118\n\t.word 0xAC68011C\n\t.word 0xAC690120\n\t.word 0x8D64E404\n\t.word 0x8D63E404\n\t.word 0x00441021\n\t.word 0x8C850194\n\t.word 0x8C860198\n\t.word 0x8C87019C\n\t.word 0x8C8801A0\n\t.word 0xAC450154\n\t.word 0xAC460158\n\t.word 0xAC47015C\n\t.word 0xAC480160\n\t.word 0x8462001C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L801ABD70:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801ABD78\nfunc_801ABD78:\n\t.word 0x3C03801E\n\t.word 0x8C62E404\n\t.word 0x00804821\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00004021\n\t.word 0x00605021\n\t.L801ABD98:\n\t.word 0x85220288\n\t.word 0x8D43E404\n\t.word 0x00021400\n\t.word 0xAC6201A4\n\t.word 0x8522028A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201A8\n\t.word 0x8522028C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201AC\n\t.word 0x00081100\n\t.word 0x00431021\n\t.word 0x8C6401A4\n\t.word 0x8C6501A8\n\t.word 0x8C6601AC\n\t.word 0x8C6701B0\n\t.word 0xAC440154\n\t.word 0xAC450158\n\t.word 0xAC46015C\n\t.word 0xAC470160\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xAC430114\n\t.word 0xAC440118\n\t.word 0xAC45011C\n\t.word 0xAC460120\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xAC4300D4\n\t.word 0xAC4400D8\n\t.word 0xAC4500DC\n\t.word 0xAC4600E0\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xAC430094\n\t.word 0xAC440098\n\t.word 0xAC45009C\n\t.word 0xAC4600A0\n\t.word 0x8D43E404\n\t.word 0x8C440094\n\t.word 0x8C450098\n\t.word 0x8C46009C\n\t.word 0x8C4700A0\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0xAC470060\n\t.word 0x8462001C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L801ABE88:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_801ABE90\nfunc_801ABE90:\n\t.word 0x3C06801E\n\t.word 0x8CC2E404\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x18400086\n\t.word 0x00008021\n\t.word 0x24150002\n\t.word 0x3C14801B\n\t.word 0x00C09821\n\t.word 0x02009021\n\t.L801ABED8:\n\t.word 0x8CC4E404\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x1495000D\n\t.word 0x00438821\n\t.word 0x8E82FEB8\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AFD5\n\t.word 0x00000000\n\t.L801ABF40:\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801ABF54:\n\t.word 0x96220024\n\t.word 0x8E65E404\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E82FEB8\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AFFD\n\t.word 0x00000000\n\t.L801ABFE4:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801ABFF4:\n\t.word 0x8E64E404\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E82FEB8\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806B01E\n\t.word 0x00000000\n\t.L801AC068:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801AC078:\n\t.word 0x8E65E404\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0x26100001\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0x02603021\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FF80\n\t.word 0x26520010\n\t.L801AC0DC:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801E\n\t.word 0x8C43E404\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L801AC10C:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x0806B05F\n\t.word 0x00A04021\n\t.L801AC12C:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x0806B055\n\t.word 0x00603821\n\t.L801AC148:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L801AC154:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x0806B05F\n\t.word 0x00604021\n\t.L801AC170:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801AC17C:\n\t.word 0x25290001\n\t.word 0x3C02801E\n\t.word 0x8C42E404\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L801AC1A0:\n\t.word 0x3C04801E\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C84E404\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_801AC1FC\nfunc_801AC1FC:\n\t.word 0x3C02801E\n\t.word 0x8C42E404\n\t.word 0x00003021\n\t.word 0x8C430224\n\t.L801AC20C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801AC224:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C42E404\n\t.word 0x00003021\n\t.word 0x8C430228\n\t.L801AC244:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801AC25C:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C42E404\n\t.word 0x00003021\n\t.word 0x8C43022C\n\t.L801AC27C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801AC294:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C42E404\n\t.word 0x00003021\n\t.word 0x8C430230\n\t.L801AC2B4:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801AC2CC:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x00003021\n\t.L801AC2E0:\n\t.word 0x3C02801E\n\t.word 0x8C42E404\n\t.word 0x00000000\n\t.word 0x8C430224\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x10A00061\n\t.word 0x00000000\n\t.word 0x8CA200C8\n\t.word 0x8CA300D0\n\t.word 0x00441021\n\t.word 0xACA200C8\n\t.word 0x8CA200CC\n\t.word 0x00641821\n\t.word 0xACA300D0\n\t.word 0x8CA300D8\n\t.word 0x00441021\n\t.word 0xACA200CC\n\t.word 0x8CA200D4\n\t.word 0x00641821\n\t.word 0xACA300D8\n\t.word 0x8CA300E0\n\t.word 0x00441021\n\t.word 0xACA200D4\n\t.word 0x8CA200DC\n\t.word 0x00641821\n\t.word 0xACA300E0\n\t.word 0x8CA300E8\n\t.word 0x00441021\n\t.word 0xACA200DC\n\t.word 0x8CA200E4\n\t.word 0x00641821\n\t.word 0xACA300E8\n\t.word 0x8CA300F0\n\t.word 0x00441021\n\t.word 0xACA200E4\n\t.word 0x8CA200EC\n\t.word 0x00641821\n\t.word 0xACA300F0\n\t.word 0x8CA300F8\n\t.word 0x00441021\n\t.word 0xACA200EC\n\t.word 0x8CA200F4\n\t.word 0x00641821\n\t.word 0xACA300F8\n\t.word 0x8CA30100\n\t.word 0x00441021\n\t.word 0xACA200F4\n\t.word 0x8CA200FC\n\t.word 0x00641821\n\t.word 0xACA30100\n\t.word 0x8CA30108\n\t.word 0x00441021\n\t.word 0xACA200FC\n\t.word 0x8CA20104\n\t.word 0x00641821\n\t.word 0x00441021\n\t.word 0xACA20104\n\t.word 0xACA30108\n\t.word 0x8CA2010C\n\t.word 0x8CA30114\n\t.word 0x00441021\n\t.word 0xACA2010C\n\t.word 0x8CA20110\n\t.word 0x00641821\n\t.word 0xACA30114\n\t.word 0x8CA3011C\n\t.word 0x00441021\n\t.word 0xACA20110\n\t.word 0x8CA20118\n\t.word 0x00641821\n\t.word 0xACA3011C\n\t.word 0x8CA30124\n\t.word 0x00441021\n\t.word 0xACA20118\n\t.word 0x8CA20120\n\t.word 0x00641821\n\t.word 0xACA30124\n\t.word 0x8CA3012C\n\t.word 0x00441021\n\t.word 0xACA20120\n\t.word 0x8CA20128\n\t.word 0x00641821\n\t.word 0xACA3012C\n\t.word 0x8CA30134\n\t.word 0x00441021\n\t.word 0xACA20128\n\t.word 0x8CA20130\n\t.word 0x00641821\n\t.word 0xACA30134\n\t.word 0x8CA3013C\n\t.word 0x00441021\n\t.word 0xACA20130\n\t.word 0x8CA20138\n\t.word 0x00641821\n\t.word 0xACA3013C\n\t.word 0x8CA30144\n\t.word 0x00441021\n\t.word 0xACA20138\n\t.word 0x8CA20140\n\t.word 0x00641821\n\t.word 0xACA30144\n\t.word 0x00441021\n\t.word 0xACA20140\n\t.L801AC488:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_801AC4A0\nfunc_801AC4A0:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0x3C04801E\n\t.word 0x2484EEAC\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240602A4\n\t.word 0xAFB00010\n\t.word 0x8FB0003C\n\t.word 0xAFBF0020\n\t.word 0x0C0684EB\n\t.word 0x00403821\n\t.word 0xAC520030\n\t.word 0xA4530298\n\t.word 0xA450029C\n\t.word 0xA451029E\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */


extern s32 D_801DE3FC;
extern s32 D_801DE400;
extern s16 D_801DE408;
extern s16 D_801DE40A;
extern s16 D_801DE410;
extern s16 D_801DE412;

void func_801AC510(void) {
    func_801A1EBC(D_801DE3FC, 0x870);
    func_801A1EBC(D_801DE400, 0x9D80);
    D_801DE408 = 0;
    D_801DE40A = 0;
    D_801DE410 = 0;
    D_801DE412 = 0;
}

__asm__(".globl func_801AC564\nfunc_801AC564:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801E\n\t.word 0x14400005\n\t.word 0xAE43E404\n\t.word 0x0C06B07F\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L801AC5E4:\n\t.word 0x8E43E404\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L801AC614:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L801AC65C:\n\t.word 0x3C10801E\n\t.word 0x8E03E404\n\t.word 0x9622029E\n\t.word 0x0C06AE95\n\t.word 0xA462001A\n\t.word 0x8E02E404\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06AE5E\n\t.word 0x02202021\n\t.L801AC690:\n\t.word 0x0C06AFA4\n\t.word 0x02202021\n\t.word 0x8E02E404\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06AF1B\n\t.word 0x02202021\n\t.L801AC6B8:\n\t.word 0x8E02E404\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06AF5E\n\t.word 0x02202021\n\t.L801AC6D8:\n\t.word 0x8E02E404\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E03E404\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E03E404\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} func_801AC80C_arg0;

extern func_801AC80C_arg0 *D_801DE404__801AC80C __asm__("D_801DE404");
extern u16 D_801DE40C;
extern u16 D_801DE40E;
extern void func_801AB4CC(void);
extern void func_801A9444(void);
extern void func_801A74F8(void);

s32 func_801AC80C(u8 *arg0) {
    func_801AC80C_arg0 *ptr;
    s16 v1;
    u16 a1;
    s16 s1;
    u16 v0;

    s1 = 0;
    D_801DE404__801AC80C = (func_801AC80C_arg0 *)(arg0 + 0x34);
    ptr = D_801DE404__801AC80C;
    v1 = ptr->unk20;
    a1 = D_801DE404__801AC80C->unk20;
    switch (v1) {
    case 0:
        ptr->unk20 = a1 + 1;
        break;
    case 1:
        func_801AB83C();
        func_801AB4CC();
        func_801A9444();
        func_801A74F8();
        v0 = D_801DE404__801AC80C->unk18 + 1;
        D_801DE404__801AC80C->unk18 = v0;
        if ((s16)v0 >= D_801DE404__801AC80C->unk1A) {
            if (*(s32 *)&D_801DE404__801AC80C->unk14 == 0) {
                D_801DE404__801AC80C->unk20 = D_801DE404__801AC80C->unk20 + 1;
            }
        }
        break;
    case 2:
        s1 = 1;
        break;
    }
    D_801DE40C += D_801DE404__801AC80C->unk14;
    D_801DE40E += D_801DE404__801AC80C->unk16;
    return s1;
}

__asm__(".globl func_801AC934\nfunc_801AC934:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x0806B26A\n\t.word 0x24044000\n\t.L801AC99C:\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x24040400\n\t.L801AC9A8:\n\t.word 0x3C02801E\n\t.L801AC9AC:\n\t.word 0x00041C00\n\t.word 0x8C42E404\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_801AC9C8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801AC564(arg0);
        func_801AC80C(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801ACA24(u8 *a) {
    if (func_801AC80C(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801ACA6C(void) {
}

__asm__(".globl func_801ACA74\nfunc_801ACA74:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446FE14\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E1\n\t.word 0x02002021\n\t.word 0x0806B2C0\n\t.word 0x24020002\n\t.L801ACAFC:\n\t.word 0x00001021\n\t.L801ACB00:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801ACB14\nfunc_801ACB14:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x00C04021\n\t.word 0x3C09800E\n\t.word 0x25263D10\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xABA20003\n\t.word 0xBBA20000\n\t.word 0x00A03021\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x14A0000A\n\t.word 0x00081400\n\t.word 0x25253D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2002B\n\t.word 0xB8E20028\n\t.word 0xA0E0002B\n\t.word 0x0806B31F\n\t.word 0xA0E00007\n\t.L801ACB74:\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x1440001E\n\t.word 0x24040002\n\t.word 0x1064001B\n\t.word 0x24020003\n\t.word 0x1462001A\n\t.word 0x00051200\n\t.word 0x00451023\n\t.word 0x04410002\n\t.word 0xA0E4002B\n\t.word 0x24420FFF\n\t.L801ACBAC:\n\t.word 0x00021303\n\t.word 0x00021027\n\t.word 0xA0E20007\n\t.word 0x90E20007\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x0806B300\n\t.word 0xA0E20007\n\t.L801ACBCC:\n\t.word 0x24020002\n\t.word 0xA0E2002B\n\t.word 0x93A20000\n\t.word 0x93A30002\n\t.word 0x00021042\n\t.word 0xA3A20000\n\t.word 0x93A20001\n\t.word 0x00031842\n\t.word 0xA3A30002\n\t.word 0x00021042\n\t.word 0x0806B300\n\t.word 0xA3A20001\n\t.L801ACBFC:\n\t.word 0xA0E3002B\n\t.L801ACC00:\n\t.word 0x93A40000\n\t.word 0x00061400\n\t.word 0x00021C03\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ACC20:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20028\n\t.word 0x93A40001\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ACC48:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20029\n\t.word 0x93A40002\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ACC70:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E2002A\n\t.L801ACC7C:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801ACC88\nfunc_801ACC88:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F2D0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB3001C\n\t.word 0x00049C00\n\t.word 0xAFB20018\n\t.word 0x00059400\n\t.word 0xAFBF0020\n\t.L801ACCB4:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x34620800\n\t.word 0xA6020000\n\t.word 0x02002021\n\t.word 0x00132C03\n\t.word 0x0C06B2C5\n\t.word 0x00123403\n\t.L801ACCDC:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF3\n\t.word 0x2610009C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801ACD0C\nfunc_801ACD0C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x241001D4\n\t.word 0xAFBF0024\n\t.L801ACD40:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06B2C5\n\t.word 0x00063403\n\t.L801ACD70:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801ACDA4\nfunc_801ACDA4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFBF0024\n\t.L801ACDD8:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06B2C5\n\t.word 0x00063403\n\t.L801ACE08:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_801ACE3C(u8 *arg0, s16 arg1) {
    extern void func_801ACB14(s16 *arg0, s16 arg1, s16 arg2);

    func_801ACB14((s16 *)(arg0 + 0x30), *(s16 *)(arg0 + 0x13a), arg1);
}

/** @brief Decay the entity colour triple by its signed 12-bit level. */
void func_801ACE6C(u8 *arg0) {
    extern CVECTOR D_800E3E80;
    u8 *dst = arg0 + 0x30;
    s32 r = D_800E3E80.r;
    s32 level = *(s16 *)(arg0 + 0x13C);

    dst[0x2C] = r - (r * level / ONE);
    dst[0x2D] = D_800E3E80.g - (D_800E3E80.g * level / ONE);
    dst[0x2E] = D_800E3E80.b - (D_800E3E80.b * level / ONE);
}

void func_801ACEF4(u8 *arg0, u8 *arg1, s16 arg2) {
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

void func_801ACFB4(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0x136) = 0;
    func_800BCF6C(arg0 + 0x90, arg0 + 0x9c, arg1);
}

s32 func_801ACFE8(u8 *arg0) {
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

s32 func_801AD084(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
    }
    return result;
}

__asm__(".globl func_801AD0E4\nfunc_801AD0E4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0xAFB60038\n\t.word 0x00C0B021\n\t.word 0x2404004C\n\t.word 0xAFB40030\n\t.word 0x26B40030\n\t.word 0xAFBF003C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x26A4003C\n\t.word 0x26B10070\n\t.word 0x02202821\n\t.word 0x00408021\n\t.word 0x0C01049D\n\t.word 0x26B20090\n\t.word 0x02202021\n\t.word 0x8682001C\n\t.word 0x8683001E\n\t.word 0x86860020\n\t.word 0x26A50114\n\t.word 0xAE820054\n\t.word 0xAE830058\n\t.word 0x0C010159\n\t.word 0xAE86005C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6020038\n\t.word 0x240200D8\n\t.word 0xAE130024\n\t.word 0xA6000034\n\t.word 0xA6000036\n\t.word 0xA602003A\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE02003C\n\t.word 0x92820007\n\t.word 0xA6000044\n\t.word 0xA202004A\n\t.word 0xA2020049\n\t.word 0xA2020048\n\t.word 0x3C02801E\n\t.word 0x8E83007C\n\t.word 0x8C42EEC0\n\t.word 0x26050020\n\t.word 0xAE020030\n\t.word 0x3C028010\n\t.word 0x8C46A5E8\n\t.word 0x24070004\n\t.word 0xAE030040\n\t.word 0xAFB60010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x0040B021\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x0C02EF92\n\t.word 0x02802021\n\t.word 0x86A3013E\n\t.word 0x24021000\n\t.word 0x10620045\n\t.word 0x00000000\n\t.word 0x8682003A\n\t.word 0x86830034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00022843\n\t.word 0xA7A50018\n\t.word 0x8682003E\n\t.word 0x86830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0xA7A2001C\n\t.word 0x86820034\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AD278:\n\t.word 0x00021303\n\t.word 0x00A21021\n\t.word 0xA6820034\n\t.word 0x8682003A\n\t.word 0x87A30018\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A30018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AD2AC:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA682003A\n\t.word 0x86820038\n\t.word 0x87A3001C\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A3001C\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AD2E0:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA6820038\n\t.word 0x8682003E\n\t.word 0x87A3001C\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A3001C\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AD314:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA682003E\n\t.L801AD320:\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400008\n\t.word 0x02802021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x02C03821\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0x0040B021\n\t.L801AD350:\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x02C01021\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

typedef struct {
    u8 pad[0x110];
    s32 unk110;
    u8 pad2[0x18];
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
} UnkStruct132;

void func_801AD388(UnkStruct132 *arg0, s32 arg1, s16 arg2) {
    arg0->unk110 = arg1;
    arg0->unk12E = arg2;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
}

extern void func_800BB140(s16 *, s16, s16);

void func_801AD3A0(u8 *arg0, u16 arg1, u16 arg2) {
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
void func_801AD4B0(void *arg0) {
    u16 *table;
    s16 var;

    table = ((func_801AD4B0_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
    }
    if (((func_801AD4B0_arg0 *)arg0)->unk132 != 0) {
        var = ((func_801AD4B0_arg0 *)arg0)->unk132 - 1;
        ((func_801AD4B0_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
        }
        ((func_801AD4B0_arg0 *)arg0)->unk12C = ((func_801AD4B0_arg0 *)arg0)->unk12C + 1;
    }
    ((func_801AD4B0_arg0 *)arg0)->unk130 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2];
    ((func_801AD4B0_arg0 *)arg0)->unk132 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_801AD4B0_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_801AD4B0_arg0 *)arg0)->unk110 = NULL;
        return;
    }
    if (((func_801AD4B0_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_801AD4B0_arg0 *)arg0)->unk12C = 0;
        ((func_801AD4B0_arg0 *)arg0)->unk130 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2];
        ((func_801AD4B0_arg0 *)arg0)->unk132 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2 + 1];
    }
    func_801AD3A0((u8 *)arg0 + 0x30, ((func_801AD4B0_arg0 *)arg0)->unk12E, ((func_801AD4B0_arg0 *)arg0)->unk130);
}


    table = ((func_801AD4B0_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
    }
    if (((func_801AD4B0_arg0 *)arg0)->unk132 != 0) {
        var = ((func_801AD4B0_arg0 *)arg0)->unk132 - 1;
        ((func_801AD4B0_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
        }
        ((func_801AD4B0_arg0 *)arg0)->unk12C = ((func_801AD4B0_arg0 *)arg0)->unk12C + 1;
    }
    ((func_801AD4B0_arg0 *)arg0)->unk130 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2];
    ((func_801AD4B0_arg0 *)arg0)->unk132 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_801AD4B0_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_801AD4B0_arg0 *)arg0)->unk110 = NULL;
        return;
    }
    if (((func_801AD4B0_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_801AD4B0_arg0 *)arg0)->unk12C = 0;
        ((func_801AD4B0_arg0 *)arg0)->unk130 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2];
        ((func_801AD4B0_arg0 *)arg0)->unk132 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2 + 1];
    }
    func_801AD3A0((u8 *)arg0 + 0x30, ((func_801AD4B0_arg0 *)arg0)->unk12E, ((func_801AD4B0_arg0 *)arg0)->unk130);
}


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
    s16 unk132;
} func_801AD4B0_arg0;

void func_801AD4B0(void *arg0) {
    u16 *table;
    s16 var;

    table = ((func_801AD4B0_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
    }
    if (((func_801AD4B0_arg0 *)arg0)->unk132 != 0) {
        var = ((func_801AD4B0_arg0 *)arg0)->unk132 - 1;
        ((func_801AD4B0_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
        }
        ((func_801AD4B0_arg0 *)arg0)->unk12C = ((func_801AD4B0_arg0 *)arg0)->unk12C + 1;
    }
    ((func_801AD4B0_arg0 *)arg0)->unk130 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2];
    ((func_801AD4B0_arg0 *)arg0)->unk132 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_801AD4B0_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_801AD4B0_arg0 *)arg0)->unk110 = NULL;
        return;
    }
    if (((func_801AD4B0_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_801AD4B0_arg0 *)arg0)->unk12C = 0;
        ((func_801AD4B0_arg0 *)arg0)->unk130 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2];
        ((func_801AD4B0_arg0 *)arg0)->unk132 = table[((func_801AD4B0_arg0 *)arg0)->unk12C * 2 + 1];
    }
    func_801AD3A0((u8 *)arg0 + 0x30, ((func_801AD4B0_arg0 *)arg0)->unk12E, ((func_801AD4B0_arg0 *)arg0)->unk130);
}

void func_801AD590(u8 *arg0, void *arg1, u8 *arg2, s16 arg3) {
    extern u8 D_801E3A1C__b3alias[] __asm__("D_801E3A1C");
    extern u8 *func_801A13AC__b3alias(u8 *, void *, int, u8 *) __asm__("func_801A13AC");
    extern void func_801ACEF4__b3alias(u8 *, u8 *, u16) __asm__("func_801ACEF4");
    u8 *v0 = func_801A13AC__b3alias(D_801E3A1C__b3alias, arg1, 0x140, arg0);
    func_801ACEF4__b3alias(v0, arg2, arg3);
}


__asm__(".globl func_801AD5E8\nfunc_801AD5E8:\n\t.word 0x27BDFFA8\n\t.word 0x3C028010\n\t.word 0x3C03800F\n\t.word 0xAFB1003C\n\t.word 0x8C51A5E8\n\t.word 0x246302C8\n\t.word 0xAFBF0050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB00038\n\t.word 0x26310044\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20030\n\t.word 0xE84E0000\n\t.word 0x3C15801E\n\t.word 0x24140003\n\t.word 0x24130040\n\t.word 0x8EB0EEBC\n\t.word 0x241200FF\n\t.word 0xA2140003\n\t.word 0xA2130007\n\t.word 0xA2000004\n\t.word 0xA2120005\n\t.word 0xA2000006\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA6020008\n\t.word 0x97A20032\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x02202021\n\t.word 0x24420008\n\t.word 0xA602000C\n\t.word 0x97A20032\n\t.word 0x02002821\n\t.word 0x24420008\n\t.word 0x0C013561\n\t.word 0xA602000E\n\t.word 0x26100010\n\t.word 0xA2140003\n\t.word 0xA2130007\n\t.word 0xA2000004\n\t.word 0xA2120005\n\t.word 0xA2000006\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA6020008\n\t.word 0x97A20032\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x02202021\n\t.word 0x2442FFF8\n\t.word 0xA602000C\n\t.word 0x97A20032\n\t.word 0x02002821\n\t.word 0x24420008\n\t.word 0x0C013561\n\t.word 0xA602000E\n\t.word 0x26100010\n\t.word 0xAEB0EEBC\n\t.word 0x8FBF0050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

extern void func_801AD5E8(u8 *);
void func_801AD778(s32 arg0, s32 arg1, s32 arg2) {
    u8 buf[8];
    func_800B3960(arg0, (s16)arg1, (s16)arg2, buf);
    func_801AD5E8(buf);
}

extern s32 GetPressedButtons(s32, s32);
extern u16 D_801D9F78;
extern u16 D_801D9F78_alias __asm__("D_801D9F78");

void func_801AD7B0(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);

    if (buttons & 0x1000) {
        D_801D9F78 += 1;
        if ((s16)D_801D9F78 >= 0x3F) {
            D_801D9F78 = 0x3E;
        }
    }
    if (buttons & 0x4000) {
        D_801D9F78 -= 1;
        if ((s16)D_801D9F78 < 0) {
            D_801D9F78 = 0;
        }
    }
    if (buttons & 0x2000) {
        *(u16 *)((u8 *)&D_801D9F78 + 2) += 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801D9F78 + 2) >= 0x1001) {
            *(u16 *)((u8 *)&D_801D9F78 + 2) = 0x1000;
        }
    }
    if (buttons & 0x8000) {
        *(u16 *)((u8 *)&D_801D9F78 + 2) -= 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801D9F78 + 2) < 0) {
            *(u16 *)((u8 *)&D_801D9F78 + 2) = 0;
        }
    }
    func_801AD778(arg0, *(s16 *)&D_801D9F78, *(s16 *)((u8 *)&D_801D9F78_alias + 2));
}

__asm__(".globl func_801AD8C4\nfunc_801AD8C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB1001C\n\t.word 0x3C11801B\n\t.word 0x8E24FEB8\n\t.word 0x24050054\n\t.word 0xAFBF0024\n\t.word 0x0C0687AF\n\t.word 0xAFB00018\n\t.word 0x240500F1\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x00003021\n\t.word 0x9242002D\n\t.word 0x8E27FEB8\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00902021\n\t.word 0x0C02CE58\n\t.word 0x24E70008\n\t.word 0x8E24FEB8\n\t.word 0x00000000\n\t.word 0xA480000A\n\t.word 0x9243002D\n\t.word 0x8E28FEB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00503821\n\t.word 0x88E2001F\n\t.word 0x98E2001C\n\t.word 0x88E30023\n\t.word 0x98E30020\n\t.word 0xA8820003\n\t.word 0xB8820000\n\t.word 0xA8830007\n\t.word 0xB8830004\n\t.word 0xA5000002\n\t.word 0x9242002D\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x95040004\n\t.word 0x84E30026\n\t.word 0x2484FE00\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021203\n\t.word 0x0806B675\n\t.word 0x00822023\n\t.L801AD9B0:\n\t.word 0x95040004\n\t.word 0x84E30026\n\t.word 0x24840200\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021203\n\t.word 0x00822021\n\t.L801AD9D4:\n\t.word 0xA5040004\n\t.word 0x3C10801B\n\t.word 0x8E03FEB8\n\t.word 0x00000000\n\t.word 0x94640008\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0xA7A40010\n\t.word 0x00042400\n\t.word 0x9462000C\n\t.word 0x94630004\n\t.word 0x00042403\n\t.word 0x00431023\n\t.word 0x00022C00\n\t.word 0x00052C03\n\t.word 0x0C0107A1\n\t.word 0xA7A20014\n\t.word 0x24420800\n\t.word 0x8E03FEB8\n\t.word 0x30420FFF\n\t.word 0xA462004A\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_801ADA48\nfunc_801ADA48:\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x2842001C\n\t.word 0x14400012\n\t.word 0x3C02800F\n\t.word 0xA480001C\n\t.word 0x00002821\n\t.word 0x2442F738\n\t.word 0x24430028\n\t.L801ADA6C:\n\t.word 0x9482001C\n\t.word 0x24A50001\n\t.word 0xA0600002\n\t.word 0xA0600001\n\t.word 0xA0600000\n\t.word 0xA462FFDA\n\t.word 0x28A20004\n\t.word 0x1440FFF8\n\t.word 0x2463002C\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801ADAA0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801ADAA8(u8 *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;

    *(u16 *)(arg0 + 0x1C) += 0x200;
    if ((s16)*(u16 *)(arg0 + 0x1C) >= 0x600) {
        *(u16 *)(arg0 + 0x1C) = 0x600;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = *(u16 *)(arg0 + 0x1C);
        tint++;
    }
}

void func_801ADB10(void) {
}

__asm__(".globl func_801ADB18\nfunc_801ADB18:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446FE20\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E1\n\t.word 0x02002021\n\t.word 0x0806B6E9\n\t.word 0x24020002\n\t.L801ADBA0:\n\t.word 0x00001021\n\t.L801ADBA4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801ADBB8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0) {
        *(u16 *)(arg0 + 0x1C) = 0x600;
        arg0[0x29]++;
    }
}

/** @brief Lower pos.vx by 0x100, stop at zero, and copy it to four tints. */
void func_801ADBE0(EffectEntity *arg0) {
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

void func_801ADC3C(void) {
}

__asm__(".globl func_801ADC44\nfunc_801ADC44:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446FE2C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E1\n\t.word 0x02002021\n\t.word 0x0806B734\n\t.word 0x24020002\n\t.L801ADCCC:\n\t.word 0x00001021\n\t.L801ADCD0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801ADCE4(void *arg0) {
    typedef struct {
        u8 pad0[0x29];
        u8 unk29;
        u8 pad1[6];
        s32 unk30;
        s32 unk34;
        s32 unk38;
        u8 pad2[4];
        u8 unk40;
        u8 unk41;
        u8 unk42;
        u8 pad3[9];
        void *unk4C;
    } Arg;
    extern s32 D_801B0060;
    Arg *a = (Arg *)arg0;

    a->unk4C = &D_801B0060;
    a->unk38 = 0x1000;
    a->unk34 = 0x1000;
    a->unk30 = 0x1000;
    a->unk40 = 0x28;
    a->unk41 = 0;
    a->unk42 = 0xA;
    a->unk29 = (u8) (a->unk29 + 1);
}

void func_801ADD24(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0xE) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801ADD58(void) {
}

__asm__(".globl func_801ADD60\nfunc_801ADD60:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0x3C02801B\n\t.word 0xAFBF0030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x2446FE38\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92620029\n\t.word 0x02602021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00009021\n\t.word 0x02602021\n\t.L801ADDC0:\n\t.word 0x848200F4\n\t.word 0x948500F4\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801ADDD4:\n\t.word 0x00021083\n\t.word 0x848300F6\n\t.word 0x948600F6\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA48200F4\n\t.word 0x24630003\n\t.L801ADDF0:\n\t.word 0x00031083\n\t.word 0x00C21023\n\t.word 0x848500F8\n\t.word 0x948600F8\n\t.word 0x04A10002\n\t.word 0xA48200F6\n\t.word 0x24A50003\n\t.L801ADE0C:\n\t.word 0x00051083\n\t.word 0x848300F4\n\t.word 0x00C21023\n\t.word 0x04610002\n\t.word 0xA48200F8\n\t.word 0x2463000F\n\t.L801ADE24:\n\t.word 0x00031903\n\t.word 0x948200D4\n\t.word 0x848500F6\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA48200D4\n\t.word 0x24A5000F\n\t.L801ADE40:\n\t.word 0x00051903\n\t.word 0x948200D6\n\t.word 0x848600F8\n\t.word 0x00431021\n\t.word 0x04C10002\n\t.word 0xA48200D6\n\t.word 0x24C6000F\n\t.L801ADE5C:\n\t.word 0x26520001\n\t.word 0x948200D8\n\t.word 0x00061903\n\t.word 0x00431021\n\t.word 0xA48200D8\n\t.word 0x2A420004\n\t.word 0x1440FFD2\n\t.word 0x24840008\n\t.word 0x3C03801E\n\t.word 0x2463DF48\n\t.word 0x00009021\n\t.word 0x86620024\n\t.word 0x24110054\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x3C03801E\n\t.word 0xAE620030\n\t.word 0x86620024\n\t.word 0x2463DF68\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x3C03801E\n\t.word 0xAE620034\n\t.word 0x86620024\n\t.word 0x2463DF88\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x3C03801E\n\t.word 0xAE620038\n\t.word 0x86620024\n\t.word 0x2463DFA8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x02608021\n\t.word 0xA6620050\n\t.L801ADEF8:\n\t.word 0x8A0200D7\n\t.word 0x9A0200D4\n\t.word 0x8A0300DB\n\t.word 0x9A0300D8\n\t.word 0xAA62001F\n\t.word 0xBA62001C\n\t.word 0xAA630023\n\t.word 0xBA630020\n\t.word 0x02602021\n\t.word 0x0C06956B\n\t.word 0x02712821\n\t.word 0x26310020\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFF1\n\t.word 0x26100008\n\t.word 0x96620024\n\t.word 0x96630026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6620024\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E1\n\t.word 0x02602021\n\t.word 0x0806B7DD\n\t.word 0x24020002\n\t.L801ADF70:\n\t.word 0x00001021\n\t.L801ADF74:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_801ADF94(u8 *arg0) {
    func_800B3960(&D_800EF2D0[arg0[0x2D]], 0xF1, 0, (SVECTOR *)(arg0 + 0x1C));
    arg0[0x29]++;
}

__asm__(".globl func_801ADFFC\nfunc_801ADFFC:\n\t.word 0x27BDFF80\n\t.word 0xAFBE0078\n\t.word 0x0080F021\n\t.word 0xAFB1005C\n\t.word 0x27B10030\n\t.word 0x02202021\n\t.word 0xAFBF007C\n\t.word 0xAFB70074\n\t.word 0xAFB60070\n\t.word 0xAFB5006C\n\t.word 0xAFB40068\n\t.word 0xAFB30064\n\t.word 0xAFB20060\n\t.word 0xAFB00058\n\t.word 0x93C2002D\n\t.word 0x0000B821\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C0682FD\n\t.word 0x02028021\n\t.word 0x8605000E\n\t.word 0x0C06836F\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x0C0683D2\n\t.word 0x24050155\n\t.word 0x02202021\n\t.word 0x0C06830B\n\t.word 0x24050EAB\n\t.word 0x87C30024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x24020002\n\t.word 0x0806B832\n\t.word 0x24170004\n\t.L801AE09C:\n\t.word 0x14620003\n\t.word 0x24020003\n\t.word 0x0806B832\n\t.word 0x24170003\n\t.L801AE0AC:\n\t.word 0x14620003\n\t.word 0x24020004\n\t.word 0x0806B832\n\t.word 0x24170002\n\t.L801AE0BC:\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0x24170001\n\t.L801AE0C8:\n\t.word 0x12E00057\n\t.word 0x0000A821\n\t.word 0x27B60010\n\t.word 0x3C04801E\n\t.L801AE0D8:\n\t.word 0x2484364C\n\t.word 0x3C05801B\n\t.word 0x24A5DD60\n\t.word 0x24060118\n\t.word 0x0C0684EB\n\t.word 0x03C03821\n\t.word 0x0040A021\n\t.word 0x00008821\n\t.word 0x241300F4\n\t.word 0x02809021\n\t.word 0x02808021\n\t.L801AE104:\n\t.word 0x8BC2001F\n\t.word 0x9BC2001C\n\t.word 0x8BC30023\n\t.word 0x9BC30020\n\t.word 0xAA0200D7\n\t.word 0xBA0200D4\n\t.word 0xAA0300DB\n\t.word 0xBA0300D8\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA7A20052\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x30420FFF\n\t.word 0xA7A20050\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x8FA40038\n\t.word 0x8FA5003C\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA40048\n\t.word 0x8FA5004C\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x87A50052\n\t.word 0x0C06836F\n\t.word 0x02C02021\n\t.word 0x87A50050\n\t.word 0x0C06830B\n\t.word 0x02C02021\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x8FA40018\n\t.word 0x8FA5001C\n\t.word 0xAE420054\n\t.word 0xAE430058\n\t.word 0xAE44005C\n\t.word 0xAE450060\n\t.word 0x8FA20020\n\t.word 0x8FA30024\n\t.word 0x8FA40028\n\t.word 0x8FA5002C\n\t.word 0xAE420064\n\t.word 0xAE430068\n\t.word 0xAE44006C\n\t.word 0xAE450070\n\t.word 0x0C011F3D\n\t.word 0x26520020\n\t.word 0x02C02021\n\t.word 0x02932821\n\t.word 0x00A03021\n\t.word 0x30421FFF\n\t.word 0x00021023\n\t.word 0x2442F000\n\t.word 0x0C010135\n\t.word 0xA60200F6\n\t.word 0x26730008\n\t.word 0x2A220004\n\t.word 0x1440FFBC\n\t.word 0x26100008\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFAD\n\t.word 0x3C04801E\n\t.L801AE228:\n\t.word 0x87C30024\n\t.word 0x24020001\n\t.word 0x10620004\n\t.word 0x0000B821\n\t.word 0x24020002\n\t.word 0x14620003\n\t.word 0x24020003\n\t.L801AE244:\n\t.word 0x0806B898\n\t.word 0x24170002\n\t.L801AE24C:\n\t.word 0x10620003\n\t.word 0x24020004\n\t.word 0x14620002\n\t.word 0x00000000\n\t.L801AE25C:\n\t.word 0x24170001\n\t.L801AE260:\n\t.word 0x12E00056\n\t.word 0x0000A821\n\t.word 0x27B60010\n\t.word 0x3C04801E\n\t.L801AE270:\n\t.word 0x2484364C\n\t.word 0x3C05801B\n\t.word 0x24A5DD60\n\t.word 0x24060118\n\t.word 0x0C0684EB\n\t.word 0x03C03821\n\t.word 0x0040A021\n\t.word 0x00008821\n\t.word 0x241300F4\n\t.word 0x02808021\n\t.word 0x02009021\n\t.L801AE29C:\n\t.word 0x8BC2001F\n\t.word 0x9BC2001C\n\t.word 0x8BC30023\n\t.word 0x9BC30020\n\t.word 0xAA0200D7\n\t.word 0xBA0200D4\n\t.word 0xAA0300DB\n\t.word 0xBA0300D8\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA7A20052\n\t.word 0x304200FF\n\t.word 0x24420380\n\t.word 0xA7A20050\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x8FA40038\n\t.word 0x8FA5003C\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA40048\n\t.word 0x8FA5004C\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x87A50052\n\t.word 0x0C06836F\n\t.word 0x02C02021\n\t.word 0x87A50050\n\t.word 0x0C06830B\n\t.word 0x02C02021\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x8FA40018\n\t.word 0x8FA5001C\n\t.word 0xAE420054\n\t.word 0xAE430058\n\t.word 0xAE44005C\n\t.word 0xAE450060\n\t.word 0x8FA20020\n\t.word 0x8FA30024\n\t.word 0x8FA40028\n\t.word 0x8FA5002C\n\t.word 0xAE420064\n\t.word 0xAE430068\n\t.word 0xAE44006C\n\t.word 0xAE450070\n\t.word 0x0C011F3D\n\t.word 0x26520020\n\t.word 0x02C02021\n\t.word 0x02932821\n\t.word 0x00A03021\n\t.word 0x30421FFF\n\t.word 0x00021023\n\t.word 0x2442F000\n\t.word 0x0C010135\n\t.word 0xA60200F6\n\t.word 0x26730008\n\t.word 0x2A220004\n\t.word 0x1440FFBD\n\t.word 0x26100008\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFAE\n\t.word 0x3C04801E\n\t.L801AE3BC:\n\t.word 0x87C20024\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x97C20026\n\t.word 0x93C30029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA7C20026\n\t.word 0xA3C30029\n\t.L801AE3E8:\n\t.word 0x8FBF007C\n\t.word 0x8FBE0078\n\t.word 0x8FB70074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x420 */

void func_801AE41C(void) {
}

__asm__(".globl func_801AE424\nfunc_801AE424:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446FE44\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E1\n\t.word 0x02002021\n\t.word 0x0806B92C\n\t.word 0x24020002\n\t.L801AE4AC:\n\t.word 0x00001021\n\t.L801AE4B0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AE4C4\nfunc_801AE4C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB00010\n\t.word 0x00C08021\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0xAFBF0020\n\t.word 0x0C0687AF\n\t.word 0x24050054\n\t.word 0x3C02801E\n\t.word 0x2442EEBC\n\t.word 0xAE22004C\n\t.word 0xAE220050\n\t.word 0x24020140\n\t.word 0xAE330040\n\t.word 0xAE300044\n\t.word 0xAE320048\n\t.word 0xA6020018\n\t.word 0x24020080\n\t.word 0xA202001C\n\t.word 0xA202001D\n\t.word 0xA202001E\n\t.word 0x2402FFFF\n\t.word 0xAE130004\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA600001A\n\t.word 0xAE020020\n\t.word 0xA6000024\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AE564\nfunc_801AE564:\n\t.word 0x27BDFFB8\n\t.word 0xAFB50034\n\t.word 0xAFA40048\n\t.word 0x8FB50048\n\t.word 0xAFB40030\n\t.word 0x00A0A021\n\t.word 0xAFBE0040\n\t.word 0x00E0F021\n\t.word 0xAFBF0044\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8EB20004\n\t.word 0x8FC2004C\n\t.word 0x8E560000\n\t.word 0x2404005C\n\t.word 0xAFB60014\n\t.word 0x8C510000\n\t.word 0x8EA20000\n\t.word 0x8FC30044\n\t.word 0x24420010\n\t.word 0xAFA20010\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0xAFA30018\n\t.word 0x8FD00048\n\t.word 0x0C02CDA6\n\t.word 0x26520004\n\t.word 0x3C0400FF\n\t.word 0x00404021\n\t.word 0x8E03007C\n\t.word 0x3484FFFF\n\t.word 0xAD030050\n\t.word 0x8E020028\n\t.word 0x3C032C00\n\t.word 0x00441024\n\t.word 0xAD020048\n\t.word 0x00431025\n\t.word 0xAD02004C\n\t.word 0x8D020048\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAD020048\n\t.word 0x27C20020\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x1AC00146\n\t.word 0x0000C021\n\t.word 0x25190028\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C13FF00\n\t.L801AE678:\n\t.word 0x8E440000\n\t.word 0x26520004\n\t.word 0x8FAB0018\n\t.word 0x8D020050\n\t.word 0x8FB70048\n\t.word 0x03021006\n\t.word 0x8EE30004\n\t.word 0x30420001\n\t.word 0x10400133\n\t.word 0x00643021\n\t.word 0x84CF0000\n\t.word 0x24C60002\n\t.word 0x19E00041\n\t.word 0x00005021\n\t.L801AE6B0:\n\t.word 0x84C30000\n\t.word 0x24C60002\n\t.word 0x8FB50010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C560014\n\t.word 0x8C570018\n\t.word 0x8C55001C\n\t.word 0x48D66800\n\t.word 0x48D77000\n\t.word 0x48D57800\n\t.word 0x84C90000\n\t.word 0x24C60002\n\t.word 0x19200021\n\t.word 0x00003821\n\t.L801AE720:\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA5020028\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA502002A\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA502002C\n\t.word 0xCB200000\n\t.word 0xCB210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA72C0000\n\t.word 0xA72D0002\n\t.word 0xA72E0004\n\t.word 0x8902002B\n\t.word 0x99020028\n\t.word 0x8903002F\n\t.word 0x9903002C\n\t.word 0xA9620003\n\t.word 0xB9620000\n\t.word 0xA9630007\n\t.word 0xB9630004\n\t.word 0x24E70001\n\t.word 0x00E9102A\n\t.word 0x1440FFE1\n\t.word 0x256B0008\n\t.L801AE7A0:\n\t.word 0x254A0001\n\t.word 0x014F102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L801AE7B0:\n\t.word 0x24C30003\n\t.word 0x2402FFFC\n\t.word 0x00623024\n\t.word 0x84CD0000\n\t.word 0x24C60002\n\t.word 0x24CC000A\n\t.word 0x02203821\n\t.word 0x8FAB0018\n\t.word 0x84CE0000\n\t.word 0x19A00065\n\t.word 0x00005021\n\t.word 0x25860006\n\t.word 0x26290004\n\t.L801AE7E4:\n\t.word 0x95820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAD020038\n\t.word 0x94C2FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAD02003C\n\t.word 0x94C3FFFE\n\t.word 0x8D020038\n\t.word 0x30630FFF\n\t.word 0x000210C0\n\t.word 0x004B2821\n\t.word 0xAD030040\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x1C40004C\n\t.word 0x00000000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x004B2021\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0x1C400044\n\t.word 0x000310C0\n\t.word 0x004B1821\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x1C40003F\n\t.word 0x00000000\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8820000\n\t.word 0xC8830004\n\t.word 0xC8640000\n\t.word 0xC8650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020054\n\t.word 0xE8580000\n\t.word 0x8D020054\n\t.word 0x00000000\n\t.word 0x1840002D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x25020058\n\t.word 0xE8470000\n\t.word 0x8D020058\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xAD020058\n\t.word 0xE8EC0008\n\t.word 0xE8ED0010\n\t.word 0xE8EE0018\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8CC20002\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x8CC20006\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA5220018\n\t.word 0x8D020048\n\t.word 0x00F02024\n\t.word 0xAD220000\n\t.word 0x8D020058\n\t.word 0x8CE30000\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x8C420000\n\t.word 0x00731824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030058\n\t.word 0x25290020\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00531024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801AE958:\n\t.word 0x24C60010\n\t.word 0x254A0001\n\t.word 0x014D102A\n\t.word 0x1440FF9F\n\t.word 0x258C0010\n\t.L801AE96C:\n\t.word 0x19C0007D\n\t.word 0x00005021\n\t.word 0x25860012\n\t.word 0x24E90004\n\t.L801AE97C:\n\t.word 0x95820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAD020038\n\t.word 0x94C2FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAD02003C\n\t.word 0x94C3FFF2\n\t.word 0x8D020038\n\t.word 0x30630FFF\n\t.word 0x000210C0\n\t.word 0x004B2821\n\t.word 0xAD030040\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x1C400064\n\t.word 0x00000000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x004B2021\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0x1C40005C\n\t.word 0x000310C0\n\t.word 0x004B1821\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x1C400057\n\t.word 0x00000000\n\t.word 0x8D020044\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x004B1021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x1C40004F\n\t.word 0x00000000\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8820000\n\t.word 0xC8830004\n\t.word 0xC8640000\n\t.word 0xC8650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020054\n\t.word 0xE8580000\n\t.word 0x8D020054\n\t.word 0x00000000\n\t.word 0x1840003D\n\t.word 0x00000000\n\t.word 0xE8EC0008\n\t.word 0xE8ED0010\n\t.word 0xE8EE0018\n\t.word 0x94C2FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAD020044\n\t.word 0x000210C0\n\t.word 0x01621021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E20020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25020058\n\t.word 0xE8470000\n\t.word 0x8D020058\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xAD020058\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8CC2FFF6\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x8CC2FFFA\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x94C2FFFE\n\t.word 0x00000000\n\t.word 0xA5220018\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA5220020\n\t.word 0x8D02004C\n\t.word 0x00F02024\n\t.word 0xAD220000\n\t.word 0x8D020058\n\t.word 0x8CE30000\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x8C420000\n\t.word 0x00731824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030058\n\t.word 0x25290028\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00531024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801AEB50:\n\t.word 0x24C60014\n\t.word 0x254A0001\n\t.word 0x014E102A\n\t.word 0x1440FF87\n\t.word 0x258C0014\n\t.L801AEB64:\n\t.word 0x00E08821\n\t.L801AEB68:\n\t.word 0x8FB60014\n\t.word 0x27180001\n\t.word 0x0316102A\n\t.word 0x1440FEC0\n\t.word 0x00000000\n\t.L801AEB7C:\n\t.word 0x8FC2004C\n\t.word 0x2404005C\n\t.word 0x0C02CDAE\n\t.word 0xAC510000\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x65C */

__asm__(".globl func_801AEBC0\nfunc_801AEBC0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8E300048\n\t.word 0x00000000\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAE220000\n\t.word 0xAE230004\n\t.word 0xAE240008\n\t.word 0xAE25000C\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x26130060\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220020\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220022\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220024\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26220014\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220034\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02002021\n\t.word 0x24060010\n\t.word 0x3C128010\n\t.word 0x8E22004C\n\t.word 0x8E45A5E8\n\t.word 0x8C470000\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x24060004\n\t.word 0x8E23004C\n\t.word 0x02203821\n\t.word 0xAC620000\n\t.word 0x8E45A5E8\n\t.word 0x8E040064\n\t.word 0x0C06B959\n\t.word 0x24A50044\n\t.word 0x8E020078\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x24060004\n\t.word 0x02203821\n\t.word 0x8E45A5E8\n\t.word 0x8C440004\n\t.word 0x0C06B959\n\t.word 0x24A50044\n\t.L801AEDE4:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

extern u8 D_801E59BC;
extern u8 D_801E3A7C;
extern u8 D_801E3A4C;
extern void func_801AE4C4(void *, void *, void *, void *);
void func_801AEE0C(u8 *arg0) {
    func_801AE4C4(&D_801E59BC, &D_801E3A7C, &D_801E3A4C, arg0 + 0x30);
    *(u16 *)(arg0 + 0x26) |= 8;
}
; /* 0x54 */

extern u8 D_801DF12C[];
extern void func_801AEBC0(u8 *arg0);
extern s32 func_801AD0E4(u8 *arg0, u8 *arg1, s32 arg2);

void func_801AEE60(u8 *arg0) {
    u16 flags;
    u8 *m;
    u8 *p;
    u8 *d;

    flags = *(u16 *)(arg0 + 0x26);
    if (!(flags & EFFECT_FLAG_DONE)) {
        if (flags & EFFECT_FLAG_UNK08) {
            m = arg0 + 0x70;
            p = arg0 + 0x30;
            d = (u8 *)&D_801E59BC;
            RotMatrixYXZ((SVECTOR *)(arg0 + 0x3C), (MATRIX *)m);
            *(s32 *)(p + 0x54) = *(s16 *)(p + 0x1C);
            *(s32 *)(p + 0x58) = *(s16 *)(p + 0x1E);
            *(s32 *)(p + 0x5C) = *(s16 *)(p + 0x20);
            ScaleMatrix((MATRIX *)m, (VECTOR *)(arg0 + 0x114));
            func_801AEBC0(d);
            return;
        }
        D_801DEEBC = func_801AD0E4(arg0, (u8 *)&D_801DF12C, D_801DEEBC);
    }
extern UnkStruct *D_801DDFC8;

void func_801AEF20(void) {
    D_801DDFC8->unk20 = 0;
}

typedef struct {
    u8 pad[0x20];
    u16 unk20;
} UnkStruct;

extern UnkStruct *D_801DDFC8;

void func_801AEF20(void) {
    D_801DDFC8->unk20 = 0;
}

void func_801AEF30(u8 *arg0) {
    s16 state;
    u8 *pos;

    pos = arg0 + 0x30;
    state = D_801DDFC8->unk20;
    switch (state) {
    case 0:
        if (*(s16 *)(arg0 + 0x136) == 0x6B) {
            func_800B3960(pos, 0x1B, 0, (SVECTOR *)D_801DDFC8);
            func_800B3960(pos, 0x1B, 0x1000, (SVECTOR *)((u8 *)D_801DDFC8 + 8));
            D_801DDFC8->unk20 = D_801DDFC8->unk20 + 1;
        }
        break;
    case 1:
        func_800B3960(pos, 0x1B, 0, (SVECTOR *)((u8 *)D_801DDFC8 + 0x10));
        func_800B3960(pos, 0x1B, 0x1000, (SVECTOR *)((u8 *)D_801DDFC8 + 0x18));
        D_801DDFC8->unk20 = D_801DDFC8->unk20 + 1;
        break;
    case 2:
        break;
    }
}

__asm__(".globl func_801AF000\nfunc_801AF000:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0x26020114\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0xAE020060\n\t.word 0x3C02801B\n\t.word 0x8C43FEB8\n\t.word 0x00000000\n\t.word 0x00601021\n\t.word 0x88650003\n\t.word 0x98650000\n\t.word 0x88660007\n\t.word 0x98660004\n\t.word 0xAA05004F\n\t.word 0xBA05004C\n\t.word 0xAA060053\n\t.word 0xBA060050\n\t.word 0x9442004A\n\t.word 0x24111000\n\t.word 0xAE11011C\n\t.word 0xAE110118\n\t.word 0xAE110114\n\t.word 0x0C06BBC8\n\t.word 0xA602003E\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x02002021\n\t.word 0x0C06B3ED\n\t.word 0x24050005\n\t.word 0x0C06BB83\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5CA74\n\t.word 0x3C06801E\n\t.word 0x24C65A40\n\t.word 0x00003821\n\t.word 0x24020014\n\t.word 0xAFA20010\n\t.word 0x24020002\n\t.word 0x0C06B128\n\t.word 0xAFA20014\n\t.word 0x3C04801E\n\t.word 0x2484FF8C\n\t.word 0x3C05801B\n\t.word 0x24A5DB18\n\t.word 0x24060070\n\t.word 0x0C0684EB\n\t.word 0x02003821\n\t.word 0x3C04801B\n\t.word 0x2484FEBC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x0806BC4D\n\t.word 0x24420001\n\t.L801AF0F0:\n\t.word 0x0C06B3ED\n\t.word 0x24050006\n\t.word 0x02002021\n\t.word 0x24050001\n\t.word 0xA611013A\n\t.word 0x0C06B38F\n\t.word 0xA611013C\n\t.word 0x0C06B39B\n\t.word 0x02002021\n\t.word 0x3C04801B\n\t.word 0x2484FFA8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AF134:\n\t.word 0xA2020029\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801AF150\nfunc_801AF150:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86030136\n\t.word 0x24020014\n\t.word 0x14620005\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA6020026\n\t.L801AF180:\n\t.word 0x0C06B421\n\t.word 0x02002021\n\t.word 0x24030001\n\t.word 0x1443000F\n\t.word 0x02002021\n\t.word 0x96020026\n\t.word 0x24050006\n\t.word 0x3042FFF7\n\t.word 0x0C06B3ED\n\t.word 0xA6020026\n\t.word 0x3C04801B\n\t.word 0x2484FFA8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AF1CC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801AF1E0\nfunc_801AF1E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x9602013A\n\t.word 0x00000000\n\t.word 0x2442FC00\n\t.word 0xA602013A\n\t.word 0x00021400\n\t.word 0x1C400002\n\t.word 0x00000000\n\t.word 0xA600013A\n\t.L801AF210:\n\t.word 0x02002021\n\t.word 0x9602013A\n\t.word 0x24050001\n\t.word 0x0C06B38F\n\t.word 0xA602013C\n\t.word 0x0C06B39B\n\t.word 0x02002021\n\t.word 0x86030136\n\t.word 0x24020005\n\t.word 0x14620027\n\t.word 0x3C02801B\n\t.word 0x8C43FEB8\n\t.word 0x24020001\n\t.word 0xA4620048\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x8E02000C\n\t.word 0x9204002B\n\t.word 0x8C420004\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400011\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5CA74\n\t.word 0x3C06801F\n\t.word 0x24C6A434\n\t.word 0x00003821\n\t.word 0x24020014\n\t.word 0xAFA20010\n\t.word 0x0C06B128\n\t.word 0xAFA00014\n\t.word 0x3C04801E\n\t.word 0x2484364C\n\t.word 0x3C05801B\n\t.word 0x24A5E424\n\t.word 0x24060118\n\t.word 0x0C0684EB\n\t.word 0x02003821\n\t.L801AF2D4:\n\t.word 0x0C06B421\n\t.word 0x02002021\n\t.word 0x9204002E\n\t.word 0x9203002F\n\t.word 0x00000000\n\t.word 0x14830007\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030001\n\t.word 0x10430008\n\t.word 0x00000000\n\t.word 0x0806BCCB\n\t.word 0x00000000\n\t.L801AF308:\n\t.word 0x86020136\n\t.word 0x00000000\n\t.word 0x2842000B\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L801AF31C:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AF32C:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801AF340\nfunc_801AF340:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06B421\n\t.word 0x00808021\n\t.word 0x9602013A\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0xA602013A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400008\n\t.word 0x24021000\n\t.word 0xA602013A\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420004\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801AF394:\n\t.word 0x02002021\n\t.word 0x9602013A\n\t.word 0x24050001\n\t.word 0x0C06B38F\n\t.word 0xA602013C\n\t.word 0x0C06B39B\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801AF3C4\nfunc_801AF3C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9203002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0x14620009\n\t.word 0x3C02801B\n\t.word 0x3C04801E\n\t.word 0x3C05801B\n\t.word 0x2484FF8C\n\t.word 0x24A5DC44\n\t.word 0x24060070\n\t.word 0x0C0684EB\n\t.word 0x02003821\n\t.word 0x3C02801B\n\t.L801AF408:\n\t.word 0x8C43FEB8\n\t.word 0x24020001\n\t.word 0xA462004C\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801AF440(void) {
}

typedef struct {
    u8 pad000[0x24];
    s16 unk024;
    u16 flags;
    u8 wait;
    u8 pc;
    u8 pad02A[0x70-0x2A];
    s32 unk070, unk074, unk078, unk07C, unk080, unk084, unk088, unk08C;
} func_801AF448_Entity;
typedef void (*func_801AF448_Handler)(func_801AF448_Entity *);
typedef struct { func_801AF448_Handler f0, f1, f2, f3, f4, f5; } func_801AF448_Table;
typedef struct { s32 f0, f1, f2, f3, f4, f5, f6, f7; } func_801AF448_Copy8;
typedef struct {
    u8 pad000[0x1C];
    s16 a, b, c;
    u8 pad020[0x32];
    s32 d, e, f;
} func_801AF448_Sub;

extern func_801AF448_Table D_801AFE50;
extern func_801AF448_Copy8 D_800F1A30;
extern void func_801AEE60(u8 *);
extern void func_801A1384(u8 *);

s32 func_801AF448(func_801AF448_Entity *arg0) {
    func_801AF448_Table t = D_801AFE50;

    ((func_801AF448_Handler *)&t)[arg0->pc](arg0);
    memcpy(&D_800F1A30, (u8 *)arg0 + 0x70, 0x20);
    {
        func_801AF448_Sub *sub = (func_801AF448_Sub *)((u8 *)arg0 + 0x30);

        sub->d = sub->a;
        sub->e = sub->b;
        sub->f = sub->c;
    }
    if (!(arg0->flags & 4)) {
        func_801AEE60((u8 *)arg0);
    }
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_801A1384((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801AF580\nfunc_801AF580:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x24020001\n\t.word 0x3C04801F\n\t.word 0x0C02EC21\n\t.word 0x2484CA20\n\t.word 0x3C04801F\n\t.word 0x0C02EC21\n\t.word 0x24844E40\n\t.word 0x24020001\n\t.L801AF5BC:\n\t.word 0xA6020044\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801AF5E4\nfunc_801AF5E4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020044\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020044\n\t.word 0x00021400\n\t.word 0x1C400010\n\t.word 0x3C04801E\n\t.word 0x24843A1C\n\t.word 0x3C05801B\n\t.word 0x24A5F448\n\t.word 0x24060140\n\t.word 0x0C0684EB\n\t.word 0x02003821\n\t.word 0x00402021\n\t.word 0x3C05801E\n\t.word 0x24A59F7C\n\t.word 0x0C06B3BD\n\t.word 0x24060003\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AF64C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801AF660(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AF67C(void) {
}

extern void func_801A02A4(u8 *);
extern void func_801A1384(u8 *);

typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} func_801AF684_arg0;

typedef struct { s32 unk0, unk4, unk8, unkC; } func_801AF684_table;
extern func_801AF684_table D_801AFE68;

s32 func_801AF684(func_801AF684_arg0 *arg0) {
    func_801AF684_table sp10;

    sp10 = D_801AFE68;
    func_801A02A4((u8 *)arg0);
    ((void (**)(func_801AF684_arg0 *))&sp10.unk0)[arg0->unk29](arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A1384((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

void func_801AF738(void) {
}

void func_801AF740(void) {
}

extern void func_801AD8C4(u8*);
extern s32 func_801AF684(func_801AF684_arg0 *);
extern void func_801A13AC(u8*, void*, s32, u8*);
extern u8 D_801DE15C;
void func_801AF748(u8 *arg0) {
    func_801AD8C4(arg0);
    func_801A13AC(&D_801DE15C, func_801AF684, 0x48, arg0);
    arg0[0x29]++;
}
; /* 0x54 */

__asm__(".globl func_801AF79C\nfunc_801AF79C:\n\t.word 0x3C02801B\n\t.word 0x8C42FEB8\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x84430048\n\t.word 0x24020001\n\t.word 0x14620013\n\t.word 0x00808021\n\t.word 0x9203002A\n\t.word 0x9205002B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E03000C\n\t.word 0x00052040\n\t.word 0x8C630004\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AF808:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801AF81C(u8 *arg0) {
    if ((arg0[0x28] == 0) || (*(s16 *)((u8 *)D_801AFEB8 + 0x4C) == 1)) {
        arg0[0x29]++;
    }
}

void func_801AF85C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801AF884(void) {
}

typedef void (*H_func_801AF88C)(u8 *);
typedef struct { H_func_801AF88C f[5]; } T_func_801AF88C;
extern T_func_801AF88C D_801AFE78;
extern void func_801A18C8(u8 *);

s32 func_801AF88C(u8 *arg0) {
    T_func_801AF88C t;

    t = D_801AFE78;
    func_801A1538((EffectEntity *)arg0);
    func_801A18C8(arg0);
    t.f[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A1384(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801AF94C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AF960(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801AF974\nfunc_801AF974:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x3C04801E\n\t.word 0x8C82E00C\n\t.word 0x3C03801E\n\t.word 0xAC62E3FC\n\t.word 0x24420870\n\t.word 0x3C03801E\n\t.word 0xAC62E400\n\t.word 0x34039D80\n\t.word 0xAC82E00C\n\t.word 0x00431021\n\t.word 0x0C06B144\n\t.word 0xAC82E00C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AF9D0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801DF11C__b3alias[] __asm__("D_801DF11C");
extern void func_801AF88C__b3alias(void) __asm__("func_801AF88C");
extern s32 func_801A13AC__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A13AC");

void func_801AF9E4(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A13AC__b3alias(D_801DF11C__b3alias, func_801AF88C__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


__asm__(".globl func_801AFA3C\nfunc_801AFA3C:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806BEA5\n\t.word 0xA0830029\n\t.L801AFA84:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801AFA94:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801AFA9C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801AFAB0(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801AFAD8(s32 a) {
    extern u8 D_801B1150[];
    func_800B2FF8(D_801B1150, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

    u8 pad[0x29];
    u8 pad2[0x38];
    u8 unk62;
} UnkStruct62;
void func_801AFB1C(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801AFB44(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AFB60(void) {
}

__asm__(".globl func_801AFB68\nfunc_801AFB68:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446FE8C\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801AFB88:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801E\n\t.word 0xAC44E008\n\t.word 0x9602005C\n\t.word 0x3C03801E\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64E004\n\t.word 0x3C02801E\n\t.word 0x8C43EEC4\n\t.word 0x3C02801E\n\t.word 0xAC43EEBC\n\t.word 0x3C02801E\n\t.word 0x8C43EECC\n\t.word 0x0806BF1D\n\t.word 0x3C02801E\n\t.L801AFC58:\n\t.word 0x3C02801E\n\t.word 0x8C43EEC8\n\t.word 0x3C02801E\n\t.word 0xAC43EEBC\n\t.word 0x3C02801E\n\t.word 0x8C43EED0\n\t.word 0x3C02801E\n\t.L801AFC74:\n\t.word 0xAC43EEC0\n\t.word 0x0C0685BF\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801E\n\t.word 0x2484F11C\n\t.word 0x3C02801E\n\t.word 0xA440E40C\n\t.word 0x3C02801E\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440E40E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484E15C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24843A1C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484EEAC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484FF8C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484364C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484E3EC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E1\n\t.word 0x02002021\n\t.word 0x0806BF69\n\t.word 0x24020002\n\t.L801AFDA0:\n\t.word 0x00001021\n\t.L801AFDA4:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x250 */
