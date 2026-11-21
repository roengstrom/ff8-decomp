/**
 * @file effect_019.c
 * @brief Raldo Ball
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "input/gamepad.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x24519010\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A58F40\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801E\n\t.word 0xAC408840\n\t.word 0x3C02801E\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC408844\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5EF1C\n\t.word 0x24060064\n\t.word 0x0C06843C\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x2484F5A0\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x2484F80C\n\t.L801A013C:\n\t.word 0x3C04801E\n\t.word 0x24849180\n\t.word 0x3C05801E\n\t.word 0x24A59020\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801E\n\t.word 0x3C02801B\n\t.word 0x2442F80C\n\t.word 0x3C03801E\n\t.word 0xAD028850\n\t.word 0xAC628F28\n\t.word 0x24424000\n\t.word 0x3C03801E\n\t.word 0xAC628F30\n\t.word 0x3C03801E\n\t.word 0xAD028850\n\t.word 0xAC628F2C\n\t.word 0x24424000\n\t.word 0x3C03801E\n\t.word 0xAD028850\n\t.word 0x0C02CA80\n\t.word 0xAC628F34\n\t.word 0x3C04801E\n\t.word 0x248489A0\n\t.word 0x3C05801E\n\t.word 0x24A588C0\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801E\n\t.word 0x24848F10\n\t.word 0x3C05801E\n\t.word 0x24A58C60\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801E\n\t.word 0x2484B580\n\t.word 0x3C05801E\n\t.word 0x24A59190\n\t.word 0x240600B8\n\t.word 0x0C02CA80\n\t.word 0x24070032\n\t.word 0x3C04801E\n\t.word 0x24848C30\n\t.word 0x3C05801E\n\t.word 0x24A589B0\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

s32 func_801A0224(s32 a) {
    extern u8 *D_801AF23C;
    s32 r = 0;
    if (*(s16 *)(D_801AF23C + 0x44) == *(s16 *)(D_801AF23C + 0x40)) {
        if (*(s16 *)(D_801AF23C + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801AF23C + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_801A0268\nfunc_801A0268:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E05F23C\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C06BA8C\n\t.word 0xA4A00046\n\t.L801A02AC:\n\t.word 0x8E04F23C\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C06BA8A\n\t.word 0x02202021\n\t.L801A02D4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern void *D_801AF23C;

s32 func_801A02EC(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801AF23C) + (0x40))) < arg0) ^ 1;
}


s32 func_801A030C(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801AF23C) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A032C(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A0360(void) {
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
void func_801A0360(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}

void func_801A03A0(void) {
    extern void *D_801AF23C;


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_801AF23C);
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


void func_801A0400(void) {
    u16 *p = (u16 *)D_800EF2D0;
    s32 i = 0;
    u8 *q = D_801AF23C;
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

__asm__(".globl func_801A045C\nfunc_801A045C:\n\t.word 0x24050003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C63F23C\n\t.word 0x244401D4\n\t.word 0x2463000C\n\t.L801A0478:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.L801A04A8:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF0\n\t.word 0x24630004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A04C4\nfunc_801A04C4:\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C63F23C\n\t.word 0x244401D4\n\t.word 0x2465000C\n\t.L801A04E0:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4830000\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L801A050C:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF1\n\t.word 0x24A50004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A0528(void) {

    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = ((u8 *)D_800EF2D0);
    q = ((u8 *)D_801AF23C);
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

void func_801A0588(void) {
    s32 i = 0;
    u16 *p = (u16 *)D_800EF2D0;
    u8 *q = D_801AF23C;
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

__asm__(".globl func_801A05E4\nfunc_801A05E4:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C46F23C\n\t.L801A0600:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A0638:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A0654\nfunc_801A0654:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C47F23C\n\t.L801A0670:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A06A4:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A06C0\nfunc_801A06C0:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C46F23C\n\t.L801A06DC:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A0714:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A0730\nfunc_801A0730:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C47F23C\n\t.L801A074C:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A0780:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20003\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A079C\nfunc_801A079C:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801E\n\t.word 0xA2022320\n\t.word 0x0C0083E1\n\t.word 0x26102320\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801E\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC622334\n\t.word 0x3C03801E\n\t.word 0x24020014\n\t.word 0xAC622338\n\t.word 0x3C03801E\n\t.word 0x24020003\n\t.word 0xAC62233C\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern s32 D_801E2334;
extern s32 D_801E2338;
extern u8 D_801E2320[];
extern s32 D_801E233C;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);
void func_801A08EC(u32 value) {
    u8 *ot = (u8 *)D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


void func_801A08EC(u32 value) {
    u8 *ot = (u8 *)D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2320[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E2334,
                               D_801E2338, text, D_801E233C);
    D_801E2334 += 0x48;
}


void func_801A0998(void) {
    D_801E2334 = 0xA;
    D_801E2338 += 0xA;
}

void func_801A09B8(void) {
}

extern s32 D_801D8F20;

void func_801A09C0(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801D8F20;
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
    p->x3 = arg0 + 0xFF;
    p->x1 = arg0 + 0xFF;
    p->y1 = arg1;
    p->y0 = arg1;
    p->y3 = arg1 + 0x7F;
    p->y2 = arg1 + 0x7F;
    p->y3 = arg1 + 0xFF;
    p->y2 = arg1 + 0xFF;
    AddPrim(D_800FA5E8, p);
    p++;
    D_801D8F20 = (s32)p;
}

void func_801A0ABC(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801D8F20;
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
    p->x3 = arg0 + 0xFF;
    p->x1 = arg0 + 0xFF;
    p->y1 = arg1;
    p->y0 = arg1;
    p->y3 = arg1 + 0xFF;
    p->y2 = arg1 + 0xFF;
    AddPrim(D_800FA5E8, p);
    p++;
    D_801D8F20 = (s32)p;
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

void func_801A0BB8(u16 *arg0) {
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

void func_801A0BF0(MATRIX *m, s32 angle) {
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
s32 func_801A1098(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_801A0D80(MATRIX *m, s32 angle) {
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

void func_801A0F0C(MATRIX *m, s32 angle) {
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

s32 func_801A1098(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_801A10C8(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A10F0\nfunc_801A10F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x08068499\n\t.word 0x00001021\n\t.L801A1120:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A112C:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A1138:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A114C:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x08068498\n\t.word 0xACE70010\n\t.L801A1164:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068460\n\t.word 0xACE70014\n\t.L801A117C:\n\t.word 0xACE20014\n\t.L801A1180:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A1260:\n\t.word 0x00E01021\n\t.L801A1264:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A127C(EffectEntity *entity) {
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

void func_801A13B0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A13E0(u8 *arg0, u8 *arg1) {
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

void func_801A1410(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A1440(EffectEntity *entity) {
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

void func_801A157C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A15AC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A15DC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A160C\nfunc_801A160C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A16B8:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x080685D4\n\t.word 0xA6220018\n\t.L801A1730:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A1750:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x080685E5\n\t.word 0xA622001A\n\t.L801A1774:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A1794:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x080685F6\n\t.word 0xA622001C\n\t.L801A17B8:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A17D8:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A17EC:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1858(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A18A8(u8 *arg0) {
    u8 *v = *(u8 **)(arg0 + 0x14);
    s16 a = *(u16 *)(v + 0x50) - *(u16 *)(v + 0x48);
    s16 b = *(u16 *)(v + 0x52) - *(u16 *)(v + 0x4A);
    s16 c = *(u16 *)(v + 0x54) - *(u16 *)(v + 0x4C);
    if (a > b) {
        if (a > c) return a / 2;
        return c / 2;
    }
    if (b > c) return b / 2;
    return c / 2;
}

s16 func_801A194C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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


s32 func_801A197C(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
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


s16 func_801A19D4(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A19F8(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A1A40(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A1A88(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1B40(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1B94(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A1C00(s32 *arg0, s32 arg1) {
void func_801A1C38(u16 *arg0) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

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

typedef struct {
    volatile u16 unk0;
    u8 pad02[0x1C - 0x02];
    volatile s16 unk1C;
    s16 unk1E;
    volatile s16 unk20;
    u8 pad22[0x9C - 0x22];
} func_801A1D68_slot;

void func_801A1D68(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1D68_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1D68_slot *)(base + 0x1D4);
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
void func_801A1E68(SVECTOR *out) {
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

void func_801A1F94(u8 *a0) {
    extern s32 D_801D8840;
    u16 v;
    u8 b;
    if (D_801D8840) return;
    v = *(u16 *)(a0 + 0x38) - 1;
    *(u16 *)(a0 + 0x38) = v;
    if ((s16)v > 0) return;
    b = a0[0x29] + 1;
    *(u16 *)(a0 + 0x38) = 0;
    a0[0x29] = b;
}

__asm__(".globl func_801A1FDC\nfunc_801A1FDC:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x08068840\n\t.word 0xA7C20026\n\t.L801A2054:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801E\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C428840\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x08068841\n\t.word 0x24020001\n\t.L801A20C4:\n\t.word 0x87C2003A\n\t.word 0x8C638840\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A2100:\n\t.word 0x24020001\n\t.L801A2104:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A2264:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A2298(void) {
}

__asm__(".section .rodata\n\tD_801AF13C:\n\t.word func_801A1F94\n\t.word func_801A1FDC\n\t.word func_801A2298\n\t.section .text\n");
typedef void (*func_801A22A0_OpFn)(u8 *);
typedef struct { func_801A22A0_OpFn f0, f1, f2; } func_801A22A0_OpTable;
extern func_801A22A0_OpTable D_801AF13C;
extern s32 D_801D8840;

s32 func_801A22A0(u8 *arg0) {
    func_801A22A0_OpTable t = D_801AF13C;

    ((func_801A22A0_OpFn *)&t)[arg0[0x29]](arg0);
    if (D_801D8840 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A10C8(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A2364\nfunc_801A2364:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x08068922\n\t.word 0xA7C20026\n\t.L801A23DC:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801E\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C428840\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x08068923\n\t.word 0x24020001\n\t.L801A244C:\n\t.word 0x87C2003A\n\t.word 0x8C638840\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A2488:\n\t.word 0x24020001\n\t.L801A248C:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A25EC:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A2620(u8 *arg0) {
    u16 v;
    v = *(u16 *)(arg0 + 0x38) - 1;
    *(u16 *)(arg0 + 0x38) = v;
    if ((s16)v > 0) return;
    *(u16 *)(arg0 + 0x38) = 0;
    func_801A2364();
    arg0[0x29] = arg0[0x29] + 1;
}

s32 func_801A2364();                                  /* extern */

void func_801A2678(void) {
    func_801A2364();
}

void func_801A2698(void) {
}

__asm__(".section .rodata\n\tD_801AF148:\n\t.word func_801A2620\n\t.word func_801A2678\n\t.word func_801A2698\n\t.section .text\n");

typedef void (*func_801A26A0_OpFn)(u8 *);
typedef struct { func_801A26A0_OpFn f0, f1, f2; } func_801A26A0_OpTable;
extern func_801A26A0_OpTable D_801AF148;
extern s32 D_801D8840;

s32 func_801A26A0(u8 *arg0) {
    func_801A26A0_OpTable t = D_801AF148;

    ((func_801A26A0_OpFn *)&t)[arg0[0x29]](arg0);
    if (D_801D8840 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A10C8(arg0);
            return 2;
        }
    }
    return 0;
}

#define UVB_EMIT_TRI func_801A2764
#define UVB_EMIT_QUAD func_801A2A4C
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

__asm__(".globl func_801A2D8C\nfunc_801A2D8C:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014A\n\t.word 0xAD59002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A2DDC:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A2E54:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A2E78:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400107\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000F8\n\t.word 0x00000000\n\t.L801A2EFC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2F34:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2F4C:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2F64:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2F7C:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2F94:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2FB0:\n\t.word 0x24020007\n\t.word 0x106200C8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200C5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A3000:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A301C:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C2D\n\t.word 0xA122001C\n\t.L801A30A8:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A30B4:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C4C\n\t.word 0xA122001D\n\t.L801A3124:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A3130:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068C6B\n\t.word 0xAD040004\n\t.L801A31A8:\n\t.word 0xAD000004\n\t.L801A31AC:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068C9F\n\t.word 0xAD040004\n\t.L801A3278:\n\t.word 0xAD000004\n\t.L801A327C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068CB3\n\t.word 0x010D1824\n\t.L801A32A4:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A32CC:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A32D8:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBD\n\t.word 0x27390014\n\t.L801A32EC:\n\t.word 0xAD59002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A330C\nfunc_801A330C:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00172\n\t.word 0xAD79002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A335C:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A33D4:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A33F8:\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440012D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040011E\n\t.word 0x00000000\n\t.L801A3484:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A34D4:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A34EC:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3504:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A351C:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3534:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A354C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3574:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3590:\n\t.word 0x2402000F\n\t.word 0x106200D8\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200D5\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A35E0:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A35FC:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068DAD\n\t.word 0xA1220024\n\t.L801A36A4:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A36B4:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068DD4\n\t.word 0xA1220025\n\t.L801A3740:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A3750:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068DF3\n\t.word 0xAD040004\n\t.L801A37C8:\n\t.word 0xAD000004\n\t.L801A37CC:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068E27\n\t.word 0xAD040004\n\t.L801A3898:\n\t.word 0xAD000004\n\t.L801A389C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068E3B\n\t.word 0x010D1824\n\t.L801A38C4:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A38EC:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A38F8:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE95\n\t.word 0x27390018\n\t.L801A390C:\n\t.word 0xAD79002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_801A392C\nfunc_801A392C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L801A3974:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A39EC:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A3A10:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A3A70:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3AA8:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3AC0:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3AD8:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3AF0:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3B08:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3B24:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08068EEC\n\t.word 0x00000000\n\t.L801A3B98:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A3BB0:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A3BCC:\n\t.word 0x2529001C\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3C20:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0014\n\t.L801A3C34:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801A3C50\nfunc_801A3C50:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L801A3C98:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A3D10:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A3D34:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A3D94:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3DE4:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3DFC:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3E14:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3E2C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3E44:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A3E5C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3E84:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3EA0:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068FD5\n\t.word 0x00000000\n\t.L801A3F30:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A3F54:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A3F70:\n\t.word 0x25290024\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3FC4:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L801A3FD8:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A3FF4\nfunc_801A3FF4:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015A\n\t.word 0xAD58002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A4044:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A40BC:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A40E0:\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400117\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400108\n\t.word 0x00000000\n\t.L801A4164:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A419C:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A41B4:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A41CC:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A41E4:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A41FC:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A4218:\n\t.word 0x24020007\n\t.word 0x106200D8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080690AA\n\t.word 0x00000000\n\t.L801A4290:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A42A8:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A42C4:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080690D7\n\t.word 0xA1220024\n\t.L801A4350:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A435C:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080690F6\n\t.word 0xA1220025\n\t.L801A43CC:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A43D8:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069115\n\t.word 0xAD040004\n\t.L801A4450:\n\t.word 0xAD000004\n\t.L801A4454:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069149\n\t.word 0xAD040004\n\t.L801A4520:\n\t.word 0xAD000004\n\t.L801A4524:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806915D\n\t.word 0x010D1824\n\t.L801A454C:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A4574:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A4580:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAD\n\t.word 0x2718001C\n\t.L801A4594:\n\t.word 0xAD58002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_801A45B4\nfunc_801A45B4:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018C\n\t.word 0xAD6F002C\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L801A4604:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A467C:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A46A0:\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400147\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400138\n\t.word 0x00000000\n\t.L801A472C:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A477C:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A4794:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A47AC:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A47C4:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A47DC:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A47F4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A481C:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A4838:\n\t.word 0x2402000F\n\t.word 0x106200F2\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200EF\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806923C\n\t.word 0x00000000\n\t.L801A48CC:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801A48F0:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A490C:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069271\n\t.word 0xA1220030\n\t.L801A49B4:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801A49C4:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069298\n\t.word 0xA1220031\n\t.L801A4A50:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801A4A60:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080692B7\n\t.word 0xAD040004\n\t.L801A4AD8:\n\t.word 0xAD000004\n\t.L801A4ADC:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080692EB\n\t.word 0xAD040004\n\t.L801A4BA8:\n\t.word 0xAD000004\n\t.L801A4BAC:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x080692FF\n\t.word 0x010E1824\n\t.L801A4BD4:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801A4BFC:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A4C08:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE7B\n\t.word 0x25EF0024\n\t.L801A4C1C:\n\t.word 0xAD6F002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x688 */

__asm__(".globl func_801A4C3C\nfunc_801A4C3C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A4C7C:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE03002C\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0689D9\n\t.word 0x02403021\n\t.word 0x08069337\n\t.word 0x00403821\n\t.L801A4CD4:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4CDC:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A93\n\t.word 0x02403021\n\t.word 0x08069344\n\t.word 0x00403821\n\t.L801A4D08:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4D10:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B63\n\t.word 0x02403021\n\t.word 0x08069351\n\t.word 0x00403821\n\t.L801A4D3C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4D44:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068CC3\n\t.word 0x02403021\n\t.word 0x0806935E\n\t.word 0x00403821\n\t.L801A4D70:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4D78:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068E4B\n\t.word 0x02403021\n\t.word 0x0806936B\n\t.word 0x00403821\n\t.L801A4DA4:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4DAC:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068F14\n\t.word 0x02403021\n\t.word 0x08069378\n\t.word 0x00403821\n\t.L801A4DD8:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4DE0:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068FFD\n\t.word 0x02403021\n\t.word 0x08069385\n\t.word 0x00403821\n\t.L801A4E0C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4E14:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06916D\n\t.word 0x02403021\n\t.word 0x08069392\n\t.word 0x00403821\n\t.L801A4E40:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A4E48:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_801A4E68\nfunc_801A4E68:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFBF0034\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x0C0682EE\n\t.word 0x27A40010\n\t.word 0x86050044\n\t.word 0x0C0682FC\n\t.word 0x27A40010\n\t.word 0x86050048\n\t.word 0x0C0683C3\n\t.word 0x27A40010\n\t.word 0x86050046\n\t.word 0x0C068360\n\t.word 0x27A40010\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x26050030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8A020043\n\t.word 0x9A020040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x86020050\n\t.word 0x3C108010\n\t.word 0x8E07A5F0\n\t.word 0x24060002\n\t.word 0xAC82000C\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344200C0\n\t.word 0x0C032F1A\n\t.word 0xAC82001C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A4F74:\n\t.word 0x8FBF0034\n\t.word 0x8FB00030\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

__asm__(".globl func_801A4F88\nfunc_801A4F88:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200177\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A4FFC:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x08069421\n\t.word 0xAE4000AC\n\t.L801A504C:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5084:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0806943E\n\t.word 0xA642006C\n\t.L801A50F0:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A50F8:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A53BC:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400065\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A5458:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E43003C\n\t.word 0x00000000\n\t.word 0x04600008\n\t.word 0x00000000\n\t.word 0x864200B4\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410035\n\t.word 0xAE42003C\n\t.word 0x08069556\n\t.word 0xAE40003C\n\t.L801A5490:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x864300B4\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xAE42003C\n\t.word 0xAE40003C\n\t.L801A54C0:\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x08069565\n\t.word 0xACA20000\n\t.L801A5558:\n\t.word 0x00172080\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A5594:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FE93\n\t.word 0xAFA90014\n\t.L801A55B4:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x664 */

__asm__(".globl func_801A55EC\nfunc_801A55EC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A568C:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x080695C7\n\t.word 0x00822023\n\t.L801A5704:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A571C:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A5724:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A5748:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A5764:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A5784:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A57A4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A57C4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A57E4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08069601\n\t.word 0xAE0200B0\n\t.L801A5800:\n\t.word 0xAE0000B0\n\t.L801A5804:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C0693E2\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A5854\nfunc_801A5854:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C108010\n\t.word 0x96420050\n\t.word 0x8E07A5F0\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C06957B\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A5A84:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_801A5AA0\nfunc_801A5AA0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x86450044\n\t.word 0x0C0683C3\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C108010\n\t.word 0x96420050\n\t.word 0x8E07A5F0\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C06957B\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A5CDC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

__asm__(".globl func_801A5CF8\nfunc_801A5CF8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440008D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0103E9\n\t.word 0x02402821\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A5D78:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x3C08800F\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x250802C8\n\t.word 0xAE2200D4\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x262200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x262200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C108010\n\t.word 0x8E62004C\n\t.word 0x8E07A5F0\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C06957B\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A5F5C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A5F80\nfunc_801A5F80:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0682EE\n\t.word 0x02402021\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A5FF8:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x00000000\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x00000000\n\t.word 0xAE2200D4\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C108010\n\t.word 0x8E62004C\n\t.word 0x8E07A5F0\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C06957B\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A60A4:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

s32 func_801A60C8(u8 *a0) {
    typedef union { s16 s; u16 u; } H;
    H *h = (H *)(a0 + 0x52);
    u16 v = *(u16 *)(a0 + 0x50) + 1;
    s32 old = h->s;
    u16 oldu = h->u;
    *(u16 *)(a0 + 0x50) = v;
    if (old < (s16)v) {
        *(u16 *)(a0 + 0x50) = oldu;
        *(u16 *)(a0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


__asm__(".globl func_801A6110\nfunc_801A6110:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x080698A0\n\t.word 0xA7A30014\n\t.L801A6174:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L801A61B4:\n\t.word 0x00101040\n\t.L801A61B8:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801E\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0806987E\n\t.word 0xA4628830\n\t.L801A61F0:\n\t.word 0x3C02801E\n\t.word 0xA4408830\n\t.L801A61F8:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801E\n\t.word 0x2484882C\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L801A6280:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A62A4\nfunc_801A62A4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x080698C4\n\t.word 0x02201021\n\t.L801A62C4:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A62DC:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A62F4:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x080698C3\n\t.word 0x00711821\n\t.L801A6308:\n\t.word 0x02231823\n\t.L801A630C:\n\t.word 0x00601021\n\t.L801A6310:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

s32 func_801A6328(s32 arg0, s32 arg1) {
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

__asm__(".globl func_801A63CC\nfunc_801A63CC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C0698CA\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C0698CA\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C0698CA\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A6444(s32 *arg0, MATRIX *m) {
    s16 rot[3];
    s32 v;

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
    func_801A0BB8((u16 *)m);
    if (rot[2]) {
        func_801A0F0C(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0BF0(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0D80(m, rot[1]);
    }
}

__asm__(".globl func_801A6510\nfunc_801A6510:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C0698CA\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L801A6560:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x08069964\n\t.word 0x00601021\n\t.L801A6578:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L801A6580:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L801A658C:\n\t.word 0x00601021\n\t.L801A6590:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A65A4\nfunc_801A65A4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C069944\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C069944\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C069944\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A661C\nfunc_801A661C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00051400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0xAFBF0014\n\t.word 0x0C0698A9\n\t.word 0x00052023\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00501821\n\t.word 0x0460000C\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x28621000\n\t.word 0x1440000C\n\t.word 0x00601021\n\t.word 0x2463F000\n\t.L801A6670:\n\t.word 0x28621000\n\t.word 0x1040FFFE\n\t.word 0x2463F000\n\t.word 0x24631000\n\t.word 0x080699A6\n\t.word 0x00601021\n\t.L801A6688:\n\t.word 0x1860FFFF\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x00601021\n\t.L801A6698:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A66AC\nfunc_801A66AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x86240000\n\t.word 0x86450000\n\t.word 0x0C069987\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x86240002\n\t.word 0x86450002\n\t.word 0x0C069987\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x86240004\n\t.word 0x86450004\n\t.word 0x0C069987\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A6724(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A6754(s32 arg0, s32 *arg1) {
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

void func_801A67B0(s32 arg0, s32 *arg1) {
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

__asm__(".globl func_801A687C\nfunc_801A687C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x868201CA\n\t.word 0x8E63012C\n\t.word 0x8E650130\n\t.word 0x8E660134\n\t.word 0x00621821\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x3C02801E\n\t.word 0x90640000\n\t.word 0x8C478C48\n\t.word 0x90A30000\n\t.word 0x00042080\n\t.word 0x00031880\n\t.word 0x8CE2022C\n\t.word 0x8CE50230\n\t.word 0x00822021\n\t.word 0x00651821\n\t.word 0x90C20000\n\t.word 0x8C920000\n\t.word 0x8C700000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C510000\n\t.word 0x1200003B\n\t.word 0x00000000\n\t.word 0x12200039\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x26490008\n\t.word 0x26080008\n\t.word 0x26270008\n\t.word 0x00002821\n\t.word 0x00403021\n\t.word 0x24021000\n\t.word 0x868301CA\n\t.word 0x8E640138\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x84630000\n\t.word 0x8E440004\n\t.word 0x00431023\n\t.word 0xACC30004\n\t.word 0x18800025\n\t.word 0xACC20000\n\t.L801A6954:\n\t.word 0x8CCA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25080008\n\t.word 0x8CCA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFDD\n\t.word 0x25290008\n\t.L801A69E4:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.L801A69EC:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A6A10\nfunc_801A6A10:\n\t.word 0x3C03801E\n\t.word 0x8C66884C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0xACC2FF98\n\t.word 0x24C2FF98\n\t.word 0x00408821\n\t.word 0xAE200014\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC71884C\n\t.word 0x24020030\n\t.word 0xAE220014\n\t.L801A6A6C:\n\t.word 0x866201CE\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x24020100\n\t.word 0x8A62016F\n\t.word 0x9A62016C\n\t.word 0x00000000\n\t.word 0xA8C2FFA3\n\t.word 0xB8C2FFA0\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE220014\n\t.word 0x866201CE\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x24020100\n\t.L801A6AB0:\n\t.word 0xAE200010\n\t.word 0xA620001E\n\t.word 0xA620001C\n\t.word 0xA6220022\n\t.word 0xA6220020\n\t.word 0xA6200018\n\t.word 0xA620001A\n\t.word 0xA6200026\n\t.word 0xA6200024\n\t.word 0xA622002A\n\t.word 0xA6220028\n\t.word 0x926301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x266200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C06930F\n\t.word 0x24A50044\n\t.word 0x08069B03\n\t.word 0xAE02A5F0\n\t.L801A6B54:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00009021\n\t.word 0x267400AC\n\t.word 0x3C158010\n\t.word 0x02608021\n\t.L801A6B70:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE6200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE6200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE6200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C06930F\n\t.word 0x24A50044\n\t.word 0xAEA2A5F0\n\t.word 0x926201D8\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L801A6C0C:\n\t.word 0x3C03801E\n\t.word 0x8C62884C\n\t.word 0x00000000\n\t.word 0x24420068\n\t.word 0xAC62884C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

__asm__(".globl func_801A6C48\nfunc_801A6C48:\n\t.word 0x3C03801E\n\t.word 0x8C628C48\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x1200001D\n\t.word 0x24120001\n\t.word 0x00608821\n\t.L801A6C78:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x14520014\n\t.word 0x00000000\n\t.word 0x8E238C48\n\t.word 0x920201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E020170\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C069A84\n\t.word 0x02002021\n\t.L801A6CD4:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFE6\n\t.word 0x00000000\n\t.L801A6CE4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A6D00\nfunc_801A6D00:\n\t.word 0x27BDFF50\n\t.word 0xAFB3009C\n\t.word 0x00809821\n\t.word 0xAFB500A4\n\t.word 0x00A0A821\n\t.word 0xAFBF00A8\n\t.word 0xAFB400A0\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8A620197\n\t.word 0x9A620194\n\t.word 0x8A63019B\n\t.word 0x9A630198\n\t.word 0xAA6200CF\n\t.word 0xBA6200CC\n\t.word 0xAA6300D3\n\t.word 0xBA6300D0\n\t.word 0x866301CA\n\t.word 0x8EA200D8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CC\n\t.word 0x8EA200DC\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CE\n\t.word 0x94630000\n\t.word 0x966400D0\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CE\n\t.word 0x8EA200E0\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x30420FFF\n\t.word 0x00832021\n\t.word 0xA66400D0\n\t.word 0x00801821\n\t.word 0xA66200CC\n\t.word 0x966200CE\n\t.word 0x30630FFF\n\t.word 0xA66300D0\n\t.word 0x30420FFF\n\t.word 0xA66200CE\n\t.word 0x8E6200DC\n\t.word 0x8E6300E0\n\t.word 0x8E6400E4\n\t.word 0x8E6500E8\n\t.word 0xAE62011C\n\t.word 0xAE630120\n\t.word 0xAE640124\n\t.word 0xAE650128\n\t.word 0x92A30027\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062006D\n\t.word 0x00000000\n\t.word 0x08069C2D\n\t.word 0x00000000\n\t.L801A6E10:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00008821\n\t.word 0x02608021\n\t.word 0x0220A021\n\t.word 0x02609021\n\t.L801A6E2C:\n\t.word 0x26620184\n\t.word 0x14400003\n\t.word 0x26620174\n\t.word 0x10400027\n\t.word 0x00000000\n\t.L801A6E40:\n\t.word 0x8E420174\n\t.word 0x8E430184\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420174\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00112880\n\t.word 0x24A50174\n\t.word 0x0C0699D5\n\t.word 0x02652821\n\t.L801A6E70:\n\t.word 0x00112140\n\t.word 0x2484000C\n\t.word 0x02642021\n\t.word 0x27A50050\n\t.word 0xAFA00050\n\t.word 0x8E420174\n\t.word 0x27A60060\n\t.word 0xAFA00058\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xAFA20054\n\t.word 0x8E02012C\n\t.word 0x8FA30060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8FA30064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020130\n\t.word 0x8E020134\n\t.word 0x8FA30068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020134\n\t.L801A6ED8:\n\t.word 0x8E020220\n\t.word 0x8E040260\n\t.word 0x8E030224\n\t.word 0x8E050264\n\t.word 0x00441021\n\t.word 0xAE020220\n\t.word 0x8E020228\n\t.word 0x8E040268\n\t.word 0x00651821\n\t.word 0xAE030224\n\t.word 0x8E0301E0\n\t.word 0x8E050220\n\t.word 0x00441021\n\t.word 0xAE020228\n\t.word 0x8E0201E4\n\t.word 0x8E040224\n\t.word 0x00651821\n\t.word 0xAE0301E0\n\t.word 0x8E0301E8\n\t.word 0x8E050228\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE0201E4\n\t.word 0xAE0301E8\n\t.word 0x8E6301DC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0201E4\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x268501E0\n\t.word 0x0C0699EC\n\t.word 0x02652821\n\t.L801A6F60:\n\t.word 0x26940010\n\t.word 0x26520004\n\t.word 0x26310001\n\t.word 0x8E02012C\n\t.word 0x8E0301E0\n\t.word 0x8E0401E4\n\t.word 0x8E0501E8\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8E030134\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE020130\n\t.word 0xAE030134\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFA0\n\t.word 0x26100010\n\t.word 0x08069C2D\n\t.word 0x00000000\n\t.L801A6FB8:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040003C\n\t.word 0x00008821\n\t.word 0x27B40070\n\t.word 0x2412012C\n\t.word 0x02608021\n\t.L801A6FD4:\n\t.word 0x866201CA\n\t.word 0x8EA3013C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE02012C\n\t.word 0x866201CA\n\t.word 0x8EA30140\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020130\n\t.word 0x866201CA\n\t.word 0x8EA30144\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020134\n\t.word 0x8E6601BC\n\t.word 0x00000000\n\t.word 0x10C00011\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A7084:\n\t.word 0x0C0682EE\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x02722821\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFC9\n\t.word 0x26100010\n\t.L801A70B4:\n\t.word 0x92A40026\n\t.word 0x24020001\n\t.word 0x148200A1\n\t.word 0x00000000\n\t.word 0x92A3001D\n\t.word 0x8E7001BC\n\t.word 0x10640035\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x27B10070\n\t.word 0x08069CBF\n\t.word 0x00000000\n\t.L801A70EC:\n\t.word 0x10620054\n\t.word 0x24020003\n\t.word 0x1062006B\n\t.word 0x3C02801E\n\t.word 0x08069CBF\n\t.word 0x00000000\n\t.L801A7104:\n\t.word 0x0C0682EE\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A7154:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683C3\n\t.word 0x02202021\n\t.L801A716C:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x02202021\n\t.L801A7184:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0005B\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02202021\n\t.word 0x08069CBF\n\t.word 0x00000000\n\t.L801A71A4:\n\t.word 0x27B10070\n\t.word 0x0C0682EE\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A71F8:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02202021\n\t.L801A7210:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x02202021\n\t.L801A7228:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x02202021\n\t.word 0x08069CBD\n\t.word 0x00000000\n\t.L801A7240:\n\t.word 0x3C02801E\n\t.word 0x27B00070\n\t.word 0x8C448848\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683C3\n\t.word 0x02002021\n\t.L801A726C:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x02002021\n\t.L801A7284:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02002021\n\t.word 0x08069CBF\n\t.word 0x00000000\n\t.L801A72A4:\n\t.word 0x27B00070\n\t.word 0x8C448848\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02002021\n\t.L801A72CC:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x02002021\n\t.L801A72E4:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A72F4:\n\t.word 0x0C0683C3\n\t.word 0x00000000\n\t.L801A72FC:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008821\n\t.word 0x27B20010\n\t.word 0x2410012C\n\t.L801A7314:\n\t.word 0x27A40070\n\t.word 0x02702821\n\t.word 0x0C00FF61\n\t.word 0x02403021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x26100010\n\t.word 0x08069CE5\n\t.word 0x00000000\n\t.L801A7344:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A735C:\n\t.word 0x8CC2012C\n\t.word 0x8CC30130\n\t.word 0x8CC40134\n\t.word 0x8CC50138\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.L801A7394:\n\t.word 0x92A30022\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x08069D29\n\t.word 0x00000000\n\t.L801A73B4:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A73CC:\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.word 0x08069D29\n\t.word 0x00000000\n\t.L801A740C:\n\t.word 0x8E6801BC\n\t.word 0x00000000\n\t.word 0x11000023\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A7434:\n\t.word 0x8D02004C\n\t.word 0x8D030050\n\t.word 0x8D040054\n\t.word 0x8D050058\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x8CC200DC\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC200DC\n\t.word 0x8CC200E0\n\t.word 0x8CE30004\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xACC200E0\n\t.word 0x8CC200E4\n\t.word 0x8CE30008\n\t.word 0x24E70010\n\t.word 0x00431021\n\t.word 0xACC200E4\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x24C60010\n\t.L801A74A4:\n\t.word 0x92A3001B\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00008821\n\t.word 0x02601821\n\t.L801A74C8:\n\t.word 0xAC6000E0\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFFB\n\t.word 0x24630010\n\t.L801A74E0:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x808 */

__asm__(".globl func_801A7508\nfunc_801A7508:\n\t.word 0x90A30016\n\t.word 0x24050001\n\t.word 0x1065002F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x08069D7D\n\t.word 0x00000000\n\t.L801A7530:\n\t.word 0x24020002\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x08069D7D\n\t.word 0x00000000\n\t.L801A7544:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.word 0x08069D7D\n\t.word 0xA08501D2\n\t.L801A7570:\n\t.word 0x908201D0\n\t.word 0x908301D4\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x908201D5\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2442FFFF\n\t.word 0x908301D3\n\t.word 0xA08201D5\n\t.word 0xA08301D0\n\t.L801A75AC:\n\t.word 0x908301D0\n\t.word 0x908201D1\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1040000D\n\t.word 0x24020001\n\t.word 0xA08001D0\n\t.word 0x08069D7D\n\t.word 0xA08201D2\n\t.L801A75D0:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.L801A75F4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AF154:\n\t.word .L801A76AC\n\t.word .L801A779C\n\t.word .L801A77BC\n\t.word .L801A76C8\n\t.word .L801A77F8\n\t.section .text\n\t.globl func_801A75FC\n\tfunc_801A75FC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400014\n\t.word 0x00808821\n\t.word 0x862301CA\n\t.word 0x8E62012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801E\n\t.word 0x8C638C48\n\t.word 0x90420000\n\t.word 0x8C63022C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE220170\n\t.word 0x92630016\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C069A1F\n\t.word 0x00000000\n\t.L801A767C:\n\t.word 0x9263001B\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x104000EE\n\t.word 0x3C02801B\n\t.word 0x2442F154\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A76AC:\n\t.word 0x3C02801E\n\t.word 0x2630008C\n\t.word 0x8C448848\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x08069E8B\n\t.word 0x00000000\n\t.L801A76C8:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x146000D7\n\t.word 0x00000000\n\t.word 0x10C00068\n\t.word 0x00000000\n\t.word 0x08069E12\n\t.word 0x00000000\n\t.L801A76FC:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08069DD5\n\t.word 0x00000000\n\t.L801A774C:\n\t.word 0x0C0682EE\n\t.word 0x2624008C\n\t.L801A7754:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x2624008C\n\t.L801A776C:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x2624008C\n\t.L801A7784:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A000AD\n\t.word 0x2624008C\n\t.word 0x08069E8F\n\t.word 0x00000000\n\t.L801A779C:\n\t.word 0x2630008C\n\t.word 0x0C0682EE\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C0682FC\n\t.word 0x24050400\n\t.word 0x08069E91\n\t.word 0x00000000\n\t.L801A77BC:\n\t.word 0x3C02801E\n\t.word 0x8C448848\n\t.word 0x0C068426\n\t.word 0x2632008C\n\t.word 0x02402021\n\t.word 0x0C0682EE\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x10A00098\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02402021\n\t.word 0x08069E91\n\t.word 0x00000000\n\t.L801A77F8:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620038\n\t.word 0x28620002\n\t.word 0x10400006\n\t.word 0x24020002\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08069E91\n\t.word 0x00000000\n\t.L801A7824:\n\t.word 0x24020002\n\t.L801A7828:\n\t.word 0x10620057\n\t.word 0x24020003\n\t.word 0x1062006E\n\t.word 0x3C02801E\n\t.word 0x08069E91\n\t.word 0x00000000\n\t.L801A7840:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.L801A7848:\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08069E26\n\t.word 0x00000000\n\t.L801A7890:\n\t.word 0x0C0682EE\n\t.word 0x2624008C\n\t.L801A7898:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683C3\n\t.word 0x2624008C\n\t.L801A78B0:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x2624008C\n\t.L801A78C8:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0005C\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x2624008C\n\t.word 0x08069E91\n\t.word 0x00000000\n\t.L801A78E8:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08069E50\n\t.word 0x00000000\n\t.L801A7938:\n\t.word 0x0C0682EE\n\t.word 0x2624008C\n\t.L801A7940:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x2624008C\n\t.L801A7958:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x2624008C\n\t.L801A7970:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x2624008C\n\t.word 0x08069E8F\n\t.word 0x00000000\n\t.L801A7988:\n\t.word 0x3C02801E\n\t.word 0x2630008C\n\t.word 0x8C448848\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683C3\n\t.word 0x02002021\n\t.L801A79B4:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x02002021\n\t.L801A79CC:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02002021\n\t.word 0x08069E91\n\t.word 0x00000000\n\t.L801A79EC:\n\t.word 0x2630008C\n\t.word 0x8C448848\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02002021\n\t.L801A7A14:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x02002021\n\t.L801A7A2C:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A7A3C:\n\t.word 0x0C0683C3\n\t.word 0x00000000\n\t.L801A7A44:\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400038\n\t.word 0x2624008C\n\t.word 0x862301CA\n\t.word 0x8E6200F0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016C\n\t.word 0x8E6200F4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016D\n\t.word 0x8E6200F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016E\n\t.word 0x00601021\n\t.word 0x8E6300FC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62201CE\n\t.word 0x862201CA\n\t.word 0x8E6300E4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D4\n\t.word 0x862201CA\n\t.word 0x8E6300E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D6\n\t.word 0x862201CA\n\t.word 0x8E6300EC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x862300D4\n\t.word 0xA62200D8\n\t.word 0xAFA30010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x862200D8\n\t.word 0x27A50010\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.L801A7B38:\n\t.word 0x922301D8\n\t.word 0x24020001\n\t.word 0x14620071\n\t.word 0x00000000\n\t.word 0x8E2300DC\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A7B5C:\n\t.word 0x8E2400E0\n\t.word 0x00031403\n\t.word 0x04810003\n\t.word 0xAE2200A0\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801A7B74:\n\t.word 0x8E2300E4\n\t.word 0x00041403\n\t.word 0x04610003\n\t.word 0xAE2200A4\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A7B8C:\n\t.word 0x00031403\n\t.word 0x3C03801E\n\t.word 0x24638848\n\t.word 0xAE2200A8\n\t.word 0x8C690000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x86630038\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08069FC7\n\t.word 0xAE2200C8\n\t.L801A7D08:\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x00003021\n\t.word 0x3407FFFF\n\t.word 0x3C02801E\n\t.word 0x24488848\n\t.word 0x02202021\n\t.word 0x02202821\n\t.L801A7D2C:\n\t.word 0x8CA200DC\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A7D40:\n\t.word 0x00021403\n\t.word 0xAE2200A0\n\t.word 0x8CA200E0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A7D5C:\n\t.word 0x00021403\n\t.word 0xAE2200A4\n\t.word 0x8CA200E4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A7D78:\n\t.word 0x00021403\n\t.word 0xAE2200A8\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x962200C0\n\t.word 0x00000000\n\t.word 0xA482019C\n\t.word 0x962200C4\n\t.word 0x00000000\n\t.word 0xA482019E\n\t.word 0x962200C8\n\t.word 0x24A50010\n\t.word 0xA48201A0\n\t.word 0x96630038\n\t.word 0x24C60001\n\t.word 0x00431021\n\t.word 0xA48201A0\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FF85\n\t.word 0x24840008\n\t.L801A7F1C:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9E8 + table */

extern s16 D_801D8C4E;
extern s32 D_801D8C44;
extern void *D_801D8C48__k10 __asm__("D_801D8C48");
extern void func_801AAB88(void *, u16);
void *func_801A7F3C(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801D8C4E;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801D8C44);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1C00((s32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801D8C48__k10 + 0x16))++;
            func_801AAB88(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x45) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x46) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x45) {
        var_s0 = 0;
    }
    D_801D8C4E = var_s0;
    return result;
}

s32 func_801A8CB4(s32, u8, u8);

void func_801A8058(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A8CB4((s32)arg0, arg1[0x31], arg0[0x1D9]);
    }
}

extern void func_801A8058(u8 *, u8 *);

s32 func_801A8090(u8 *particle, u8 *step) {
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
        func_801A8058(particle, step);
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
    func_801A8058(particle, step);
    return 1;
}


typedef struct {
    u8 pad000[0x16];
    u16 unk16;
    u8 pad018[0x224 - 0x18];
    void **steps;
} func_801A813C_bank;

typedef struct {
    u8 pad000[0x170];
    void *stream;
    u8 pad174[0x1CA - 0x174];
    s16 unk1CA;
    s16 unk1CC;
    u8 pad1CE[0x1D6 - 0x1CE];
    u8 unk1D6;
    u8 inUse;
} func_801A813C_arg0;

extern func_801A813C_bank *D_801D8C48__func_801A813C __asm__("D_801D8C48");
extern void func_801A7508__func_801A813C(func_801A813C_arg0 *, void *) __asm__("func_801A7508");
extern s32 func_801A8090__func_801A813C(func_801A813C_arg0 *, void *) __asm__("func_801A8090");
extern void func_801A6D00__func_801A813C(func_801A813C_arg0 *, void *) __asm__("func_801A6D00");
extern void func_801A75FC__func_801A813C(func_801A813C_arg0 *, void *) __asm__("func_801A75FC");
extern void func_801AABC4__func_801A813C(void *) __asm__("func_801AABC4");

void func_801A813C(func_801A813C_arg0 *p) {
    s16 phase = p->unk1CC;
    void *step = D_801D8C48__func_801A813C->steps[p->unk1D6];

    switch (phase) {
    case 0:
        func_801A7508__func_801A813C(p, step);
        if (func_801A8090__func_801A813C(p, step) == 0) {
            func_801A6D00__func_801A813C(p, step);
            func_801A75FC__func_801A813C(p, step);
            p->unk1CA++;
        } else {
            p->stream = NULL;
            p->unk1CC++;
        }
        break;
    case 1:
        func_801AABC4__func_801A813C(p);
        p->inUse = 0;
        D_801D8C48__func_801A813C->unk16--;
        break;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A8228(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

__asm__(".globl func_801A8240\nfunc_801A8240:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200169\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A82B4:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x0806A0CF\n\t.word 0xAE4000AC\n\t.L801A8304:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A833C:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0806A0EC\n\t.word 0xA642006C\n\t.L801A83A8:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A83B0:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A8674:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400057\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A8710:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x0441002D\n\t.word 0x00172080\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x0806A205\n\t.word 0xACA20000\n\t.L801A87D8:\n\t.word 0x00172080\n\t.L801A87DC:\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A8814:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FEA1\n\t.word 0xAFA90014\n\t.L801A8834:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x62C */

__asm__(".globl func_801A886C\nfunc_801A886C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A890C:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x0806A267\n\t.word 0x00822023\n\t.L801A8984:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A899C:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A89A4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A89C8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A89E4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A8A04:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A8A24:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A8A44:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A8A64:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x0806A2A1\n\t.word 0xAE0200B0\n\t.L801A8A80:\n\t.word 0xAE0000B0\n\t.L801A8A84:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C06A090\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A8AD4\nfunc_801A8AD4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E05884C\n\t.word 0x248200AC\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x24A3FF4C\n\t.word 0xAE03884C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C118010\n\t.word 0x8C820170\n\t.word 0x8E27A5F0\n\t.word 0xACA2FF4C\n\t.word 0x908201D0\n\t.word 0x24060002\n\t.word 0xA4620004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x00602021\n\t.word 0xA4600024\n\t.word 0x0C06A21B\n\t.word 0x24A50044\n\t.word 0x8E03884C\n\t.word 0xAE22A5F0\n\t.word 0x246300B4\n\t.word 0xAE03884C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A8B94\nfunc_801A8B94:\n\t.word 0x3C02801E\n\t.word 0x8C428C48\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C53002C\n\t.word 0x00000000\n\t.word 0x12600033\n\t.word 0x00000000\n\t.L801A8BC8:\n\t.word 0x86640008\n\t.word 0x24020001\n\t.word 0x1482002B\n\t.word 0x3C02801E\n\t.word 0x8C438C48\n\t.word 0x926201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C540000\n\t.word 0x00000000\n\t.word 0x92820016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040001F\n\t.word 0x02608821\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x14440005\n\t.word 0x02602021\n\t.word 0x0C06A2B5\n\t.word 0x02802821\n\t.word 0x0806A320\n\t.word 0x00000000\n\t.L801A8C38:\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x02608021\n\t.L801A8C44:\n\t.word 0x8602019C\n\t.word 0x02202021\n\t.word 0xAE2200C0\n\t.word 0x8602019E\n\t.word 0x02802821\n\t.word 0xAE2200C4\n\t.word 0x860201A0\n\t.word 0x26520001\n\t.word 0x0C06A2B5\n\t.word 0xAE2200C8\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.L801A8C80:\n\t.word 0x8E730004\n\t.word 0x00000000\n\t.word 0x1660FFCF\n\t.word 0x00000000\n\t.L801A8C90:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern s32 D_801D8C40;
extern s16 D_801D8C4C;

typedef struct {
    u8 unk00[0x5C];
    s32 unk5C;
    u8 unk60[9];
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
} Slot;

s32 func_801A8CB4(s32 arg0, u8 arg1, u8 arg2) {
    extern u8 *D_801D8C48__b4 __asm__("D_801D8C48");
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    Slot *temp_v1;
    Slot *var_s1;

    var_s1 = 0;
    var_s0 = D_801D8C4C;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0xA) {
        temp_v1 = (Slot *)(var_a0 + D_801D8C40);
        if (temp_v1->unk69 == 0) {
            var_s1 = temp_v1;
            func_801A1C00((s32 *)temp_v1, 0x6C);
            var_s1->unk69 = 1;
            var_s1->unk6A = arg1;
            var_s1->unk6B = arg2;
            var_s1->unk5C = arg0;
            *(u16 *)((u8 *)D_801D8C48__b4 + 0x14) = *(u16 *)((u8 *)D_801D8C48__b4 + 0x14) + 1;
            func_801AAB88(var_s1, 0);
            break;
        }
        var_s0++;
        var_a0 += 0x6C;
        if (var_s0 >= 0x9) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
    }
    var_s0++;
    if (var_s0 >= 0x9) {
        var_s0 = 0;
    }
    D_801D8C4C = var_s0;
    return (s32)var_s1;
}

__asm__(".globl func_801A8DD4\nfunc_801A8DD4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020064\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020064\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x0C06AAF1\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0xA2000069\n\t.word 0x8C438C48\n\t.word 0x00000000\n\t.word 0x94620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620014\n\t.L801A8E28:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A8E3C\nfunc_801A8E3C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801E\n\t.word 0x8C62884C\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62884C\n\t.word 0x92C5006A\n\t.word 0x0C069FCF\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801E\n\t.word 0x8C438C48\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C06A08A\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C0698A9\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801A8F18:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801A8F30:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L801A8F80:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C0682EE\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683C3\n\t.word 0x02202021\n\t.L801A8FD8:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x02202021\n\t.L801A8FF0:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02202021\n\t.L801A9008:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9094:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A90AC:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A90B8:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A90E8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9100:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A910C:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A913C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9154:\n\t.word 0x00001810\n\t.word 0x0806A46D\n\t.word 0xA623004C\n\t.L801A9160:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A91B4:\n\t.word 0x2402F000\n\t.L801A91B8:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x0806A568\n\t.word 0xAE22003C\n\t.L801A9268:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C0682EE\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683C3\n\t.word 0x02202021\n\t.L801A92AC:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x02202021\n\t.L801A92C4:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02202021\n\t.L801A92DC:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801A92F4:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9370:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9388:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A9394:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A93C4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A93DC:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A93E8:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9418:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9430:\n\t.word 0x00001810\n\t.word 0x0806A536\n\t.word 0xA623004C\n\t.L801A943C:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9498:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A94B0:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A94BC:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A94D8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L801A9500:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L801A95A0:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L801A95E8:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x0806A591\n\t.word 0x2442000C\n\t.L801A9608:\n\t.word 0x2665003C\n\t.word 0x0C0699AB\n\t.word 0x26660044\n\t.word 0x0806A590\n\t.word 0x00151140\n\t.L801A961C:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L801A9640:\n\t.word 0x2442000C\n\t.L801A9644:\n\t.word 0x02828021\n\t.word 0x0C0682EE\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683C3\n\t.word 0x02002021\n\t.L801A9668:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0682FC\n\t.word 0x02002021\n\t.L801A9680:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C068360\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L801A969C:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C0698CA\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C0698CA\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L801A97BC:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L801A97CC:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C0699AB\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C0698A9\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L801A9808:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C0698CA\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L801A983C:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C0698F3\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C0698F3\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C0698F3\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L801A9884:\n\t.word 0x02802021\n\t.L801A9888:\n\t.word 0x0C06ABB6\n\t.word 0x02602821\n\t.word 0x3C03801E\n\t.word 0x8C62884C\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62884C\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

typedef struct {
    u8 pad[0x224];
    void **unk224;
} func_801A98D8_bank;

typedef struct {
    u8 pad[0x60];
    s16 unk60;
    u8 pad62[0x6A - 0x62];
    u8 unk6A;
} func_801A98D8_arg0;

typedef struct {
    u8 pad[0x36];
    u8 unk36;
    u8 pad37[0xC8 - 0x37];
    u8 *unkC8;
} func_801A98D8_step;

extern func_801A98D8_bank *func_801A98D8_bank_ptr __asm__("D_801D8C48");
extern void func_801A8E3C(void *, void *, s32);

void func_801A98D8(func_801A98D8_arg0 *arg0) {
    func_801A98D8_step *step = func_801A98D8_bank_ptr->unk224[arg0->unk6A];

    if (arg0->unk60 < 0x28) {
        s32 v = *(step->unkC8 + arg0->unk60);

        if (v != 0) {
            s32 q = v / step->unk36;
            s32 r = v % step->unk36;
            s32 i;

            for (i = 0; i < q; i++) {
                func_801A8E3C(arg0, step, step->unk36);
            }
            if (r > 0) {
                func_801A8E3C(arg0, step, r);
            }
        }
    }
}

__asm__(".globl func_801A99D8\nfunc_801A99D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C06AB29\n\t.word 0x00000000\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020062\n\t.L801A9A10:\n\t.word 0x92030068\n\t.word 0x24020003\n\t.word 0x10620005\n\t.word 0x24020004\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x0806A692\n\t.word 0x00000000\n\t.L801A9A30:\n\t.word 0x0C06A7C2\n\t.word 0x02002021\n\t.word 0x0806A692\n\t.word 0x00000000\n\t.L801A9A40:\n\t.word 0x0C06A846\n\t.word 0x02002021\n\t.L801A9A48:\n\t.word 0x0C06A636\n\t.word 0x02002021\n\t.word 0x96020060\n\t.word 0x02002021\n\t.word 0x24420001\n\t.word 0x0C06A375\n\t.word 0xA4820060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A9A78\nfunc_801A9A78:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C448C48\n\t.word 0x90E2006A\n\t.word 0x8C830224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x00000000\n\t.word 0x91030025\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x27BDFFD0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x0806A6EF\n\t.word 0x00000000\n\t.L801A9AC8:\n\t.word 0x24020002\n\t.word 0x10620021\n\t.word 0x24020003\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x0806A6EF\n\t.word 0x00000000\n\t.L801A9AE4:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430094\n\t.word 0x8C440098\n\t.word 0x8C45009C\n\t.word 0x8C4600A0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806A6EF\n\t.word 0x00000000\n\t.L801A9B1C:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806A6EF\n\t.word 0x00000000\n\t.L801A9B54:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806A6EF\n\t.word 0x00000000\n\t.L801A9B8C:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.L801A9BBC:\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A9BD8:\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A9BF8:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A9C18:\n\t.word 0xA7A20004\n\t.word 0x8CE2002C\n\t.word 0x8CE30030\n\t.word 0x8CE40034\n\t.word 0x8CE50038\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CE2003C\n\t.word 0x8CE30040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A9D00\nfunc_801A9D00:\n\t.word 0x00804021\n\t.word 0x3C02801E\n\t.word 0x8C468C48\n\t.word 0x9102006A\n\t.word 0x8CC30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x90E30025\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x27BDFFF0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x0806A781\n\t.word 0x00000000\n\t.L801A9D50:\n\t.word 0x24020002\n\t.word 0x10620019\n\t.word 0x24020003\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x0806A781\n\t.word 0x00000000\n\t.L801A9D6C:\n\t.word 0x8CC201D4\n\t.word 0x8CC301D8\n\t.word 0x8CC401DC\n\t.word 0x8CC501E0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A781\n\t.word 0x00000000\n\t.L801A9D94:\n\t.word 0x8CC201E4\n\t.word 0x8CC301E8\n\t.word 0x8CC401EC\n\t.word 0x8CC501F0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A781\n\t.word 0x00000000\n\t.L801A9DBC:\n\t.word 0x8CC201F4\n\t.word 0x8CC301F8\n\t.word 0x8CC401FC\n\t.word 0x8CC50200\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A781\n\t.word 0x00000000\n\t.L801A9DE4:\n\t.word 0x8CC20204\n\t.word 0x8CC30208\n\t.word 0x8CC4020C\n\t.word 0x8CC50210\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.L801A9E04:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A9E20:\n\t.word 0xA7A20000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A9E40:\n\t.word 0xA7A20002\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A9E60:\n\t.word 0xA7A20004\n\t.word 0x2502002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8D03004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD03004C\n\t.word 0x87A2000A\n\t.word 0x8D030050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030050\n\t.word 0x87A2000C\n\t.word 0x8D030054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030054\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801A9F08\nfunc_801A9F08:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C438C48\n\t.word 0x90E2006A\n\t.word 0x8CE6005C\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x10C00077\n\t.word 0x27BDFFF0\n\t.word 0x91030035\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x8CC200DC\n\t.word 0x8CC3011C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE2004C\n\t.word 0x8CC200E0\n\t.word 0x8CC30120\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE20050\n\t.word 0x8CC200E4\n\t.word 0x8CC30124\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0806A7F2\n\t.word 0xACE20054\n\t.L801A9FA8:\n\t.word 0x8CC200DC\n\t.word 0x8CC300E0\n\t.word 0x8CC400E4\n\t.word 0x8CC500E8\n\t.word 0xACE2004C\n\t.word 0xACE30050\n\t.word 0xACE40054\n\t.word 0xACE50058\n\t.L801A9FC8:\n\t.word 0x9103001C\n\t.word 0x24020003\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xACE2002C\n\t.word 0xACE30030\n\t.word 0xACE40034\n\t.word 0xACE50038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xACE2003C\n\t.word 0xACE30040\n\t.word 0xACE40044\n\t.word 0xACE50048\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x24E4002C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AA030:\n\t.word 0x00031403\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA054:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA074:\n\t.word 0xA7A20004\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.L801AA10C:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801AA118\nfunc_801AA118:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C458C48\n\t.word 0x90E2006A\n\t.word 0x8CA30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x84E40060\n\t.word 0x8D020100\n\t.word 0x8D030108\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800006\n\t.word 0x27BDFFE0\n\t.word 0x24020001\n\t.word 0x1082008E\n\t.word 0x00000000\n\t.word 0x0806A946\n\t.word 0x00000000\n\t.L801AA170:\n\t.word 0x24020001\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x0806A946\n\t.word 0x00000000\n\t.L801AA194:\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x10620060\n\t.word 0x00000000\n\t.word 0x0806A946\n\t.word 0x00000000\n\t.L801AA1AC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA1D8:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA208:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43009C\n\t.word 0x0806A93F\n\t.word 0x00000000\n\t.L801AA228:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA254:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA284:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300DC\n\t.word 0x0806A93F\n\t.word 0x00000000\n\t.L801AA2A4:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA2D0:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA300:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43011C\n\t.word 0x0806A93F\n\t.word 0x00000000\n\t.L801AA320:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA34C:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA37C:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43015C\n\t.word 0x0806A93F\n\t.word 0x00000000\n\t.L801AA39C:\n\t.word 0x10640020\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x0806A946\n\t.word 0x00000000\n\t.L801AA3BC:\n\t.word 0x1062002B\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x00000000\n\t.word 0x0806A946\n\t.word 0x00000000\n\t.L801AA3D4:\n\t.word 0x8CA301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA3F0:\n\t.word 0xA7A20000\n\t.word 0x8CA301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA410:\n\t.word 0xA7A20002\n\t.word 0x8CA301DC\n\t.word 0x0806A93F\n\t.word 0x00000000\n\t.L801AA420:\n\t.word 0x8CA301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA43C:\n\t.word 0xA7A20000\n\t.word 0x8CA301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA45C:\n\t.word 0xA7A20002\n\t.word 0x8CA301EC\n\t.word 0x0806A93F\n\t.word 0x00000000\n\t.L801AA46C:\n\t.word 0x8CA301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA488:\n\t.word 0xA7A20000\n\t.word 0x8CA301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA4A8:\n\t.word 0xA7A20002\n\t.word 0x8CA301FC\n\t.word 0x0806A93F\n\t.word 0x00000000\n\t.L801AA4B8:\n\t.word 0x8CA30204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA4D4:\n\t.word 0xA7A20000\n\t.word 0x8CA30208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA4F4:\n\t.word 0xA7A20002\n\t.word 0x8CA3020C\n\t.L801AA4FC:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA514:\n\t.word 0xA7A20004\n\t.L801AA518:\n\t.word 0x84E20060\n\t.word 0x8D030110\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030114\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030118\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20000\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20000\n\t.word 0x97A20002\n\t.word 0x97A30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20002\n\t.word 0xA7A30004\n\t.word 0x84E40060\n\t.word 0x8D020104\n\t.word 0x8D03010C\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082008F\n\t.word 0x00000000\n\t.word 0x0806AA81\n\t.word 0x00000000\n\t.L801AA630:\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C03801E\n\t.word 0x0806AA81\n\t.word 0x00000000\n\t.L801AA650:\n\t.word 0x10620044\n\t.word 0x24020003\n\t.word 0x10620062\n\t.word 0x3C03801E\n\t.word 0x0806AA81\n\t.word 0x00000000\n\t.L801AA668:\n\t.word 0x90E2006B\n\t.word 0x8C648C48\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA694:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA6C4:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43009C\n\t.word 0x0806AA7A\n\t.word 0x00000000\n\t.L801AA6E4:\n\t.word 0x3C03801E\n\t.word 0x90E2006B\n\t.word 0x8C648C48\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA714:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA744:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300DC\n\t.word 0x0806AA7A\n\t.word 0x00000000\n\t.L801AA764:\n\t.word 0x3C03801E\n\t.word 0x90E2006B\n\t.word 0x8C648C48\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA794:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA7C4:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43011C\n\t.word 0x0806AA7A\n\t.word 0x00000000\n\t.L801AA7E4:\n\t.word 0x90E2006B\n\t.word 0x8C648C48\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA810:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA840:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43015C\n\t.word 0x0806AA7A\n\t.word 0x00000000\n\t.L801AA860:\n\t.word 0x10640022\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02801E\n\t.word 0x0806AA81\n\t.word 0x00000000\n\t.L801AA880:\n\t.word 0x10620030\n\t.word 0x24020003\n\t.word 0x10620044\n\t.word 0x3C02801E\n\t.word 0x0806AA81\n\t.word 0x00000000\n\t.L801AA898:\n\t.word 0x8C448C48\n\t.word 0x00000000\n\t.word 0x8C8301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA8BC:\n\t.word 0xA7A20008\n\t.word 0x8C8301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA8DC:\n\t.word 0xA7A2000A\n\t.word 0x8C8301DC\n\t.word 0x0806AA7A\n\t.word 0x00000000\n\t.L801AA8EC:\n\t.word 0x3C02801E\n\t.word 0x8C448C48\n\t.word 0x00000000\n\t.word 0x8C8301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA914:\n\t.word 0xA7A20008\n\t.word 0x8C8301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA934:\n\t.word 0xA7A2000A\n\t.word 0x8C8301EC\n\t.word 0x0806AA7A\n\t.word 0x00000000\n\t.L801AA944:\n\t.word 0x3C02801E\n\t.word 0x8C448C48\n\t.word 0x00000000\n\t.word 0x8C8301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA96C:\n\t.word 0xA7A20008\n\t.word 0x8C8301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA98C:\n\t.word 0xA7A2000A\n\t.word 0x8C8301FC\n\t.word 0x0806AA7A\n\t.word 0x00000000\n\t.L801AA99C:\n\t.word 0x8C448C48\n\t.word 0x00000000\n\t.word 0x8C830204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA9C0:\n\t.word 0xA7A20008\n\t.word 0x8C830208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AA9E0:\n\t.word 0xA7A2000A\n\t.word 0x8C83020C\n\t.L801AA9E8:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801AAA00:\n\t.word 0xA7A2000C\n\t.L801AAA04:\n\t.word 0x84E20060\n\t.word 0x8D03011C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030120\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030124\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A40008\n\t.word 0x97A20018\n\t.word 0x97A5001A\n\t.word 0x97A3000C\n\t.word 0x97A6001C\n\t.word 0x00822021\n\t.word 0x00661821\n\t.word 0xA7A40008\n\t.word 0x00042400\n\t.word 0x97A2000A\n\t.word 0x00042403\n\t.word 0xA7A3000C\n\t.word 0x00451021\n\t.word 0xA7A2000A\n\t.word 0x84E30060\n\t.word 0x8D020128\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x87A20000\n\t.word 0x84650000\n\t.word 0x00822023\n\t.word 0x00850018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE2004C\n\t.word 0x97A20002\n\t.word 0x87A3000A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20050\n\t.word 0x97A20004\n\t.word 0x87A3000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20054\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA70 */

void func_801AAB88(void *arg0, u16 arg1) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    extern S *D_801D8C48;
    S *sarg = (S *)arg0;
    S *d = D_801D8C48;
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

typedef struct S {
    struct S *unk0;
    struct S *unk4;
} S;

void func_801AABC4(S *arg0) {
    extern s16 *D_801D8C48;
    S *a = arg0->unk0;
    S *v = arg0->unk4;

    if (a == 0) {
        *(S **)((u8 *)D_801D8C48 + 0x2C) = v;
    } else {
        a->unk4 = v;
    }
    if (v == 0) {
        *(S **)((u8 *)D_801D8C48 + 0x30) = a;
    } else {
        v->unk0 = a;
    }
}

void func_801AAC04(void) {
    extern s16 * D_801D8C48;
    *(u32 *)((u8 *)D_801D8C48 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801D8C48 + 0x30) = 0;
}

__asm__(".globl func_801AAC1C\nfunc_801AAC1C:\n\t.word 0x3C02801E\n\t.word 0x8C428C48\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x12000013\n\t.word 0x24110001\n\t.L801AAC44:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x00000000\n\t.word 0x0806AB1F\n\t.word 0x00000000\n\t.L801AAC64:\n\t.word 0x0C06A676\n\t.word 0x02002021\n\t.word 0x0806AB1F\n\t.word 0x00000000\n\t.L801AAC74:\n\t.word 0x0C06A04F\n\t.word 0x02002021\n\t.L801AAC7C:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFEF\n\t.word 0x00000000\n\t.L801AAC8C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AACA4\nfunc_801AACA4:\n\t.word 0x3C02801E\n\t.word 0x8C438C48\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801B\n\t.word 0x2442F16C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C0682EE\n\t.word 0x2604002C\n\t.word 0x0806AB92\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0682EE\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C638C48\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x0806AB8D\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0682EE\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C638C48\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x0806AB8D\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x0806AB92\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0682EE\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x8C428C48\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L801AAE34:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C068360\n\t.word 0x00402821\n\t.L801AAE48:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801B\n\t.word 0x2442F184\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C06A69E\n\t.word 0x02002021\n\t.word 0x0806ABAC\n\t.word 0x00000000\n\t.word 0x0C06A740\n\t.word 0x02002021\n\t.word 0x0806ABAC\n\t.word 0x00000000\n\t.word 0x0C06A7C2\n\t.word 0x02002021\n\t.word 0x0806ABAC\n\t.word 0x00000000\n\t.word 0x0C06A846\n\t.word 0x02002021\n\t.L801AAEB0:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_801AAED8(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801A8CB4((s32)arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_801A8CB4((s32)arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_801A8CB4((s32)arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_801A8CB4((s32)arg0, arg1[0x2F], arg0[0x1D9]);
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
} func_801AAF8C_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801AAF8C_step;

extern func_801AAF8C_bank *D_801D8C48;
extern s32 func_801A8CB4__cue(void *, s16, s16) __asm__("func_801A8CB4");

void func_801AAF8C(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801AAF8C_step *step = D_801D8C48->unk224[source];

        if (step != NULL && !((D_801D8C48->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801D8C48->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801D8C48->unk1C; i++) {
                            func_801A8CB4__cue(NULL, source, i);
                        }
                    } else {
                        func_801A8CB4__cue(NULL, source, 0);
                    }
                }
            }
        }
    }
}

__asm__(".globl func_801AB0C8\nfunc_801AB0C8:\n\t.word 0x3C03801E\n\t.word 0x84820290\n\t.word 0x8C638C48\n\t.word 0x00021400\n\t.word 0xAC6201B4\n\t.word 0x84820292\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201B8\n\t.word 0x84820294\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201BC\n\t.word 0x8C6201B4\n\t.word 0x8C6401B8\n\t.word 0x8C6501BC\n\t.word 0x8C6601C0\n\t.word 0xAC620204\n\t.word 0xAC640208\n\t.word 0xAC65020C\n\t.word 0xAC660210\n\t.word 0x8C620204\n\t.word 0x8C640208\n\t.word 0x8C65020C\n\t.word 0x8C660210\n\t.word 0xAC6201F4\n\t.word 0xAC6401F8\n\t.word 0xAC6501FC\n\t.word 0xAC660200\n\t.word 0x8C6201F4\n\t.word 0x8C6401F8\n\t.word 0x8C6501FC\n\t.word 0x8C660200\n\t.word 0xAC6201E4\n\t.word 0xAC6401E8\n\t.word 0xAC6501EC\n\t.word 0xAC6601F0\n\t.word 0x8C6201E4\n\t.word 0x8C6401E8\n\t.word 0x8C6501EC\n\t.word 0x8C6601F0\n\t.word 0xAC6201D4\n\t.word 0xAC6401D8\n\t.word 0xAC6501DC\n\t.word 0xAC6601E0\n\t.word 0x8C6201D4\n\t.word 0x8C6401D8\n\t.word 0x8C6501DC\n\t.word 0x8C6601E0\n\t.word 0xAC6201C4\n\t.word 0xAC6401C8\n\t.word 0xAC6501CC\n\t.word 0xAC6601D0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801AB1A4\nfunc_801AB1A4:\n\t.word 0x3C02801E\n\t.word 0x8C448C48\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84830024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C42F23C\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806AC8D\n\t.word 0x00000000\n\t.L801AB224:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801AB234:\n\t.word 0x96020024\n\t.word 0x3C03801E\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8C638C48\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0xAC6401DC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C42F23C\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806ACB7\n\t.word 0x3C03801E\n\t.L801AB2C8:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801E\n\t.L801AB2DC:\n\t.word 0x87A20010\n\t.word 0x8C638C48\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201EC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C42F23C\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806ACD9\n\t.word 0x3C03801E\n\t.L801AB350:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801E\n\t.L801AB364:\n\t.word 0x87A20010\n\t.word 0x8C638C48\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801AB3BC\nfunc_801AB3BC:\n\t.word 0x3C03801E\n\t.word 0x8C628C48\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x00005021\n\t.word 0x00605821\n\t.L801AB3DC:\n\t.word 0x8D648C48\n\t.word 0x000A1100\n\t.word 0x00441821\n\t.word 0x00802821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC660054\n\t.word 0xAC670058\n\t.word 0xAC68005C\n\t.word 0xAC690060\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660094\n\t.word 0xAC670098\n\t.word 0xAC68009C\n\t.word 0xAC6900A0\n\t.word 0x8D648C48\n\t.word 0x8D658C48\n\t.word 0x00441821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC6600D4\n\t.word 0xAC6700D8\n\t.word 0xAC6800DC\n\t.word 0xAC6900E0\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660114\n\t.word 0xAC670118\n\t.word 0xAC68011C\n\t.word 0xAC690120\n\t.word 0x8D648C48\n\t.word 0x8D638C48\n\t.word 0x00441021\n\t.word 0x8C850194\n\t.word 0x8C860198\n\t.word 0x8C87019C\n\t.word 0x8C8801A0\n\t.word 0xAC450154\n\t.word 0xAC460158\n\t.word 0xAC47015C\n\t.word 0xAC480160\n\t.word 0x8462001C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L801AB4C0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801AB4C8\nfunc_801AB4C8:\n\t.word 0x3C03801E\n\t.word 0x8C628C48\n\t.word 0x00804821\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00004021\n\t.word 0x00605021\n\t.L801AB4E8:\n\t.word 0x85220288\n\t.word 0x8D438C48\n\t.word 0x00021400\n\t.word 0xAC6201A4\n\t.word 0x8522028A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201A8\n\t.word 0x8522028C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201AC\n\t.word 0x00081100\n\t.word 0x00431021\n\t.word 0x8C6401A4\n\t.word 0x8C6501A8\n\t.word 0x8C6601AC\n\t.word 0x8C6701B0\n\t.word 0xAC440154\n\t.word 0xAC450158\n\t.word 0xAC46015C\n\t.word 0xAC470160\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xAC430114\n\t.word 0xAC440118\n\t.word 0xAC45011C\n\t.word 0xAC460120\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xAC4300D4\n\t.word 0xAC4400D8\n\t.word 0xAC4500DC\n\t.word 0xAC4600E0\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xAC430094\n\t.word 0xAC440098\n\t.word 0xAC45009C\n\t.word 0xAC4600A0\n\t.word 0x8D438C48\n\t.word 0x8C440094\n\t.word 0x8C450098\n\t.word 0x8C46009C\n\t.word 0x8C4700A0\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0xAC470060\n\t.word 0x8462001C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L801AB5D8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_801AB5E0\nfunc_801AB5E0:\n\t.word 0x3C06801E\n\t.word 0x8CC28C48\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x18400086\n\t.word 0x00008021\n\t.word 0x24150002\n\t.word 0x3C14801B\n\t.word 0x00C09821\n\t.word 0x02009021\n\t.L801AB628:\n\t.word 0x8CC48C48\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x1495000D\n\t.word 0x00438821\n\t.word 0x8E82F23C\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806ADA9\n\t.word 0x00000000\n\t.L801AB690:\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801AB6A4:\n\t.word 0x96220024\n\t.word 0x8E658C48\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E82F23C\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806ADD1\n\t.word 0x00000000\n\t.L801AB734:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801AB744:\n\t.word 0x8E648C48\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E82F23C\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806ADF2\n\t.word 0x00000000\n\t.L801AB7B8:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801AB7C8:\n\t.word 0x8E658C48\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0x26100001\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0x02603021\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FF80\n\t.word 0x26520010\n\t.L801AB82C:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801E\n\t.word 0x8C438C48\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L801AB85C:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x0806AE33\n\t.word 0x00A04021\n\t.L801AB87C:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x0806AE29\n\t.word 0x00603821\n\t.L801AB898:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L801AB8A4:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x0806AE33\n\t.word 0x00604021\n\t.L801AB8C0:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801AB8CC:\n\t.word 0x25290001\n\t.word 0x3C02801E\n\t.word 0x8C428C48\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L801AB8F0:\n\t.word 0x3C04801E\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C848C48\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_801AB94C\nfunc_801AB94C:\n\t.word 0x3C02801E\n\t.word 0x8C428C48\n\t.word 0x00003021\n\t.word 0x8C430224\n\t.L801AB95C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801AB974:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C428C48\n\t.word 0x00003021\n\t.word 0x8C430228\n\t.L801AB994:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801AB9AC:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C428C48\n\t.word 0x00003021\n\t.word 0x8C43022C\n\t.L801AB9CC:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801AB9E4:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C428C48\n\t.word 0x00003021\n\t.word 0x8C430230\n\t.L801ABA04:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801ABA1C:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x00003021\n\t.L801ABA30:\n\t.word 0x3C02801E\n\t.word 0x8C428C48\n\t.word 0x00000000\n\t.word 0x8C430224\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x10A00061\n\t.word 0x00000000\n\t.word 0x8CA200C8\n\t.word 0x8CA300D0\n\t.word 0x00441021\n\t.word 0xACA200C8\n\t.word 0x8CA200CC\n\t.word 0x00641821\n\t.word 0xACA300D0\n\t.word 0x8CA300D8\n\t.word 0x00441021\n\t.word 0xACA200CC\n\t.word 0x8CA200D4\n\t.word 0x00641821\n\t.word 0xACA300D8\n\t.word 0x8CA300E0\n\t.word 0x00441021\n\t.word 0xACA200D4\n\t.word 0x8CA200DC\n\t.word 0x00641821\n\t.word 0xACA300E0\n\t.word 0x8CA300E8\n\t.word 0x00441021\n\t.word 0xACA200DC\n\t.word 0x8CA200E4\n\t.word 0x00641821\n\t.word 0xACA300E8\n\t.word 0x8CA300F0\n\t.word 0x00441021\n\t.word 0xACA200E4\n\t.word 0x8CA200EC\n\t.word 0x00641821\n\t.word 0xACA300F0\n\t.word 0x8CA300F8\n\t.word 0x00441021\n\t.word 0xACA200EC\n\t.word 0x8CA200F4\n\t.word 0x00641821\n\t.word 0xACA300F8\n\t.word 0x8CA30100\n\t.word 0x00441021\n\t.word 0xACA200F4\n\t.word 0x8CA200FC\n\t.word 0x00641821\n\t.word 0xACA30100\n\t.word 0x8CA30108\n\t.word 0x00441021\n\t.word 0xACA200FC\n\t.word 0x8CA20104\n\t.word 0x00641821\n\t.word 0x00441021\n\t.word 0xACA20104\n\t.word 0xACA30108\n\t.word 0x8CA2010C\n\t.word 0x8CA30114\n\t.word 0x00441021\n\t.word 0xACA2010C\n\t.word 0x8CA20110\n\t.word 0x00641821\n\t.word 0xACA30114\n\t.word 0x8CA3011C\n\t.word 0x00441021\n\t.word 0xACA20110\n\t.word 0x8CA20118\n\t.word 0x00641821\n\t.word 0xACA3011C\n\t.word 0x8CA30124\n\t.word 0x00441021\n\t.word 0xACA20118\n\t.word 0x8CA20120\n\t.word 0x00641821\n\t.word 0xACA30124\n\t.word 0x8CA3012C\n\t.word 0x00441021\n\t.word 0xACA20120\n\t.word 0x8CA20128\n\t.word 0x00641821\n\t.word 0xACA3012C\n\t.word 0x8CA30134\n\t.word 0x00441021\n\t.word 0xACA20128\n\t.word 0x8CA20130\n\t.word 0x00641821\n\t.word 0xACA30134\n\t.word 0x8CA3013C\n\t.word 0x00441021\n\t.word 0xACA20130\n\t.word 0x8CA20138\n\t.word 0x00641821\n\t.word 0xACA3013C\n\t.word 0x8CA30144\n\t.word 0x00441021\n\t.word 0xACA20138\n\t.word 0x8CA20140\n\t.word 0x00641821\n\t.word 0xACA30144\n\t.word 0x00441021\n\t.word 0xACA20140\n\t.L801ABBD8:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_801ABBF0\nfunc_801ABBF0:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0x3C04801E\n\t.word 0x24848F10\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240602A4\n\t.word 0xAFB00010\n\t.word 0x8FB0003C\n\t.word 0xAFBF0020\n\t.word 0x0C06843C\n\t.word 0x00403821\n\t.word 0xAC520030\n\t.word 0xA4530298\n\t.word 0xA450029C\n\t.word 0xA451029E\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */


extern s32 D_801D8C40;
extern s32 D_801D8C44;
extern s16 D_801D8C4C;
extern s16 D_801D8C4E;
extern s16 D_801D8C54;
extern s16 D_801D8C56;

void func_801ABC60(void) {
    func_801A1C00(D_801D8C40, 0x438);
    func_801A1C00(D_801D8C44, 0xB7C0);
    D_801D8C4C = 0;
    D_801D8C4E = 0;
    D_801D8C54 = 0;
    D_801D8C56 = 0;
}

__asm__(".globl func_801ABCB4\nfunc_801ABCB4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801E\n\t.word 0x14400005\n\t.word 0xAE438C48\n\t.word 0x0C06AE53\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L801ABD34:\n\t.word 0x8E438C48\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L801ABD64:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L801ABDAC:\n\t.word 0x3C10801E\n\t.word 0x8E038C48\n\t.word 0x9622029E\n\t.word 0x0C06AC69\n\t.word 0xA462001A\n\t.word 0x8E028C48\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06AC32\n\t.word 0x02202021\n\t.L801ABDE0:\n\t.word 0x0C06AD78\n\t.word 0x02202021\n\t.word 0x8E028C48\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06ACEF\n\t.word 0x02202021\n\t.L801ABE08:\n\t.word 0x8E028C48\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06AD32\n\t.word 0x02202021\n\t.L801ABE28:\n\t.word 0x8E028C48\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E038C48\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E038C48\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} func_801ABF5C_arg0;

extern func_801ABF5C_arg0 *D_801D8C48__801ABF5C __asm__("D_801D8C48");
extern u16 D_801D8C50;
extern u16 D_801D8C52;
extern void func_801AAF8C(void);
extern void func_801AAC1C(void);
extern void func_801A8B94(void);
extern void func_801A6C48(void);

s32 func_801ABF5C(u8 *arg0) {
    func_801ABF5C_arg0 *ptr;
    s16 v1;
    u16 a1;
    s16 s1;
    u16 v0;

    s1 = 0;
    D_801D8C48__801ABF5C = (func_801ABF5C_arg0 *)(arg0 + 0x34);
    ptr = D_801D8C48__801ABF5C;
    v1 = ptr->unk20;
    a1 = D_801D8C48__801ABF5C->unk20;
    switch (v1) {
    case 0:
        ptr->unk20 = a1 + 1;
        break;
    case 1:
        func_801AAF8C();
        func_801AAC1C();
        func_801A8B94();
        func_801A6C48();
        v0 = D_801D8C48__801ABF5C->unk18 + 1;
        D_801D8C48__801ABF5C->unk18 = v0;
        if ((s16)v0 >= D_801D8C48__801ABF5C->unk1A) {
            if (*(s32 *)&D_801D8C48__801ABF5C->unk14 == 0) {
                D_801D8C48__801ABF5C->unk20 = D_801D8C48__801ABF5C->unk20 + 1;
            }
        }
        break;
    case 2:
        s1 = 1;
        break;
    }
    D_801D8C50 += D_801D8C48__801ABF5C->unk14;
    D_801D8C52 += D_801D8C48__801ABF5C->unk16;
    return s1;
}

__asm__(".globl func_801AC084\nfunc_801AC084:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x0806B03E\n\t.word 0x24044000\n\t.L801AC0EC:\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x24040400\n\t.L801AC0F8:\n\t.word 0x3C02801E\n\t.L801AC0FC:\n\t.word 0x00041C00\n\t.word 0x8C428C48\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

__asm__(".globl func_801AC118\nfunc_801AC118:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x86020024\n\t.word 0x86030298\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400023\n\t.word 0x3C05800F\n\t.word 0x9203002C\n\t.word 0x24A5F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA50017\n\t.word 0xBBA50014\n\t.word 0x2402FD00\n\t.word 0xA7A20012\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020293\n\t.word 0xBA020290\n\t.word 0xAA030297\n\t.word 0xBA030294\n\t.word 0x0C06AF2D\n\t.word 0x00000000\n\t.word 0x0C06AFD7\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AC1C8:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

void func_801AC1DC(u8 *a) {
    extern s32 func_801ABF5C(u8 *arg0);
    if (func_801ABF5C(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801AC224(void) {
}

__asm__(".globl func_801AC22C\nfunc_801AC22C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446F198\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068432\n\t.word 0x02002021\n\t.word 0x0806B0AE\n\t.word 0x24020002\n\t.L801AC2B4:\n\t.word 0x00001021\n\t.L801AC2B8:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

typedef struct {
    u8 pad0[3];
    u8 code;
    u8 r, g, b;
    u8 semi;
    s16 x0, y0, x1, y1;
} TilePrim;

void func_801AC2CC(SVECTOR *a0) {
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
void func_801AC494(void *arg0) {
    s32 pad;
    u16 v;

    pad = GetPressedButtons(0, 0);
    if (pad & 0x1000) {
        v = (u16)D_801D8834 + 1;
        D_801D8834 = v;
        if ((s16)v >= 0x3F) {
            D_801D8834 = 0x3E;
        }
    }
    if (pad & 0x4000) {
        v = (u16)D_801D8834 - 1;
        D_801D8834 = v;
        if ((s16)v < 0) {
            D_801D8834 = 0;
        }
    }
    if (pad & 0x2000) {
        v = (u16)D_801D8836 + 0x100;
        D_801D8836 = v;
        if ((s16)v >= 0x1001) {
            D_801D8836 = 0x1000;
        }
    }
    if (pad & 0x8000) {
        v = (u16)D_801D8836 - 0x100;
        D_801D8836 = v;
        if ((s16)v < 0) {
            D_801D8836 = 0;
        }
    }
    func_801AC45C(arg0, D_801D8834, D_801D8836);
    func_801A1C00(D_801AF23C, 0x54);
    *(SVECTOR *)((u8 *)D_801AF23C + 8) = D_800EF2D0[arg0[0x2D]].pos;
    *(SVECTOR *)D_801AF23C = D_800EF2D0[arg0[0x2C]].pos;
    sp.vx = ((View *)D_801AF23C)->unk8 - ((View *)D_801AF23C)->unk0;
    sp.vz = ((View *)D_801AF23C)->unkC - ((View *)D_801AF23C)->unk4;
    ((View *)D_801AF23C)->unk4A = (ratan2(sp.vx, sp.vz) + 0x800) & 0xFFF;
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

typedef struct { s16 x, y, z; s16 pad; } B5S_func_801AC45C_SV;
    func_801A1C00(D_801AF23C, 0x54);
    *(SVECTOR *)((u8 *)D_801AF23C + 8) = D_800EF2D0[arg0[0x2D]].pos;
    *(SVECTOR *)D_801AF23C = D_800EF2D0[arg0[0x2C]].pos;
    sp.vx = ((View *)D_801AF23C)->unk8 - ((View *)D_801AF23C)->unk0;
    sp.vz = ((View *)D_801AF23C)->unkC - ((View *)D_801AF23C)->unk4;
    ((View *)D_801AF23C)->unk4A = (ratan2(sp.vx, sp.vz) + 0x800) & 0xFFF;
}


void func_801AC45C(void *arg0, s16 arg1, s16 arg2) {
    B5S_func_801AC45C_SV sp;
    func_800B3960(arg0, arg1, arg2, &sp);
    func_801AC2CC(&sp);
}

extern s16 D_801D8834;
extern s16 D_801D8836 __asm__("D_801D8834+2");

void func_801AC494(void *arg0) {
    s32 pad;
    u16 v;

    pad = GetPressedButtons(0, 0);
    if (pad & 0x1000) {
        v = (u16)D_801D8834 + 1;
        D_801D8834 = v;
        if ((s16)v >= 0x3F) {
            D_801D8834 = 0x3E;
        }
    }
    if (pad & 0x4000) {
        v = (u16)D_801D8834 - 1;
        D_801D8834 = v;
        if ((s16)v < 0) {
            D_801D8834 = 0;
        }
    }
    if (pad & 0x2000) {
        v = (u16)D_801D8836 + 0x100;
        D_801D8836 = v;
        if ((s16)v >= 0x1001) {
            D_801D8836 = 0x1000;
        }
    }
    if (pad & 0x8000) {
        v = (u16)D_801D8836 - 0x100;
        D_801D8836 = v;
        if ((s16)v < 0) {
            D_801D8836 = 0;
        }
    }
    func_801AC45C(arg0, D_801D8834, D_801D8836);
}

void func_801AC5A8(u8 *arg0) {
    typedef struct {
        u16 unk0;
        u8 pad2[2];
        u16 unk4;
        u8 pad6[2];
        u16 unk8;
        u16 unkA;
        u16 unkC;
        u8 padE[0x3C];
        u16 unk4A;
    } View;
    SVECTOR sp;

    func_801A1C00(D_801AF23C, 0x54);
    *(SVECTOR *)((u8 *)D_801AF23C + 8) = D_800EF2D0[arg0[0x2D]].pos;
    *(SVECTOR *)D_801AF23C = D_800EF2D0[arg0[0x2C]].pos;
    sp.vx = ((View *)D_801AF23C)->unk8 - ((View *)D_801AF23C)->unk0;
    sp.vz = ((View *)D_801AF23C)->unkC - ((View *)D_801AF23C)->unk4;
    ((View *)D_801AF23C)->unk4A = (ratan2(sp.vx, sp.vz) + 0x800) & 0xFFF;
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

extern u8 D_801AF34C[];
void func_801AC6C0(u8 *arg0) {
    u8 v;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801AF34C;
    *(s16 *)(arg0 + 0x56) = -0x10;
    v = *(u8 *)(arg0 + 0x29);
    *(u16 *)(arg0 + 0x52) = 0x9;
    *(u8 *)(arg0 + 0x29) = v + 1;
}

__asm__(".globl func_801AC6EC\nfunc_801AC6EC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C069832\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801AC720:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801AC734(void) {
}

__asm__(".globl func_801AC73C\nfunc_801AC73C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF0030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x2446F1A4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00009821\n\t.word 0x02208021\n\t.word 0x02209021\n\t.L801AC7A0:\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x0C069615\n\t.word 0x02202021\n\t.word 0x9602008E\n\t.word 0x964300AC\n\t.word 0x8604008C\n\t.word 0x9605008C\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840003\n\t.L801AC7E8:\n\t.word 0x00041083\n\t.word 0x00A21023\n\t.word 0x8603008E\n\t.word 0x9605008E\n\t.word 0x04610002\n\t.word 0xA602008C\n\t.word 0x24630003\n\t.L801AC804:\n\t.word 0x00031083\n\t.word 0x00A21023\n\t.word 0x86040090\n\t.word 0x96050090\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840003\n\t.L801AC820:\n\t.word 0x00041083\n\t.word 0x8603008C\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA6020090\n\t.word 0x2463000F\n\t.L801AC838:\n\t.word 0x00031903\n\t.word 0x9602006C\n\t.word 0x8604008E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602006C\n\t.word 0x2484000F\n\t.L801AC854:\n\t.word 0x00041903\n\t.word 0x9602006E\n\t.word 0x86050090\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA602006E\n\t.word 0x24A5000F\n\t.L801AC870:\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x96020070\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0xA6020070\n\t.word 0x2A620004\n\t.word 0x1440FFC4\n\t.word 0x26100008\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068432\n\t.word 0x02202021\n\t.word 0x0806B234\n\t.word 0x24020002\n\t.L801AC8CC:\n\t.word 0x00001021\n\t.L801AC8D0:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 D_801AF45C[];
void func_801AC8F0(u8 *arg0) {
    u8 v;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801AF45C;
    *(s16 *)(arg0 + 0x56) = -0x10;
    v = *(u8 *)(arg0 + 0x29);
    *(u16 *)(arg0 + 0x52) = 0xB;
    *(u8 *)(arg0 + 0x29) = v + 1;
}

__asm__(".globl func_801AC91C\nfunc_801AC91C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C069832\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801AC950:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801AC964(void) {
}

__asm__(".globl func_801AC96C\nfunc_801AC96C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF0030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x2446F1B0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00009821\n\t.word 0x02208021\n\t.word 0x02209021\n\t.L801AC9D0:\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x0C069615\n\t.word 0x02202021\n\t.word 0x9602008E\n\t.word 0x964300AC\n\t.word 0x8604008C\n\t.word 0x9605008C\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840003\n\t.L801ACA18:\n\t.word 0x00041083\n\t.word 0x00A21023\n\t.word 0x8603008E\n\t.word 0x9605008E\n\t.word 0x04610002\n\t.word 0xA602008C\n\t.word 0x24630003\n\t.L801ACA34:\n\t.word 0x00031083\n\t.word 0x00A21023\n\t.word 0x86040090\n\t.word 0x96050090\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840003\n\t.L801ACA50:\n\t.word 0x00041083\n\t.word 0x8603008C\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA6020090\n\t.word 0x2463000F\n\t.L801ACA68:\n\t.word 0x00031903\n\t.word 0x9602006C\n\t.word 0x8604008E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602006C\n\t.word 0x2484000F\n\t.L801ACA84:\n\t.word 0x00041903\n\t.word 0x9602006E\n\t.word 0x86050090\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA602006E\n\t.word 0x24A5000F\n\t.L801ACAA0:\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x96020070\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0xA6020070\n\t.word 0x2A620004\n\t.word 0x1440FFC4\n\t.word 0x26100008\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068432\n\t.word 0x02202021\n\t.word 0x0806B2C0\n\t.word 0x24020002\n\t.L801ACAFC:\n\t.word 0x00001021\n\t.L801ACB00:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_801ACB20\nfunc_801ACB20:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x3C04801E\n\t.word 0x2484B580\n\t.word 0x3C05801B\n\t.word 0x24A5C96C\n\t.word 0x240600B8\n\t.word 0x02C03821\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06843C\n\t.word 0xAFB00010\n\t.word 0x0000A821\n\t.word 0x0040A021\n\t.word 0x02809021\n\t.L801ACB70:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C038008\n\t.word 0x34630081\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00004010\n\t.word 0x01101821\n\t.word 0x00031AC3\n\t.word 0x00621823\n\t.word 0x00031300\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0x02028023\n\t.word 0x305100FF\n\t.word 0x0C011F3D\n\t.word 0x26310040\n\t.word 0x8AC3001F\n\t.word 0x9AC3001C\n\t.word 0x8AC40023\n\t.word 0x9AC40020\n\t.word 0xAA43006F\n\t.word 0xBA43006C\n\t.word 0xAA440073\n\t.word 0xBA440070\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x30420FFF\n\t.word 0x0C00FB59\n\t.word 0x24530100\n\t.word 0x00510018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02002021\n\t.word 0x24630FFF\n\t.L801ACC04:\n\t.word 0x9642006C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA642006C\n\t.word 0x00510018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02002021\n\t.word 0x24630FFF\n\t.L801ACC2C:\n\t.word 0x96420070\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA6420070\n\t.word 0x02608821\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ACC58:\n\t.word 0x00021303\n\t.word 0xA642008C\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ACC7C:\n\t.word 0x00021303\n\t.word 0x0C011F3D\n\t.word 0xA6420090\n\t.word 0x3042001F\n\t.word 0x00021023\n\t.word 0x2442FFD0\n\t.word 0xA68200AC\n\t.word 0x26940002\n\t.word 0x26B50001\n\t.word 0x2AA20004\n\t.word 0x1440FFB2\n\t.word 0x26520008\n\t.word 0x3C04801E\n\t.word 0x2484B580\n\t.word 0x3C05801B\n\t.word 0x24A5C73C\n\t.word 0x240600B8\n\t.word 0x0C06843C\n\t.word 0x02C03821\n\t.word 0x0000A821\n\t.word 0x00409021\n\t.word 0x0240A021\n\t.L801ACCD4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C038008\n\t.word 0x34630081\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00004010\n\t.word 0x01101821\n\t.word 0x00031AC3\n\t.word 0x00621823\n\t.word 0x00031300\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0x02028023\n\t.word 0x305100FF\n\t.word 0x0C011F3D\n\t.word 0x26310080\n\t.word 0x8AC3001F\n\t.word 0x9AC3001C\n\t.word 0x8AC40023\n\t.word 0x9AC40020\n\t.word 0xAA43006F\n\t.word 0xBA43006C\n\t.word 0xAA440073\n\t.word 0xBA440070\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x30420FFF\n\t.word 0x0C00FB59\n\t.word 0x24530800\n\t.word 0x00510018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02002021\n\t.word 0x24630FFF\n\t.L801ACD68:\n\t.word 0x9642006C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA642006C\n\t.word 0x00510018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02002021\n\t.word 0x24630FFF\n\t.L801ACD90:\n\t.word 0x96420070\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA6420070\n\t.word 0x02608821\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ACDBC:\n\t.word 0x00021303\n\t.word 0xA642008C\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801ACDE0:\n\t.word 0x00021303\n\t.word 0x0C011F3D\n\t.word 0xA6420090\n\t.word 0x30420FFF\n\t.word 0x00021023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA642008E\n\t.word 0x3042007F\n\t.word 0x244200F0\n\t.word 0xA68200AC\n\t.word 0x26940002\n\t.word 0x26B50001\n\t.word 0x2AA20004\n\t.word 0x1440FFAE\n\t.word 0x26520008\n\t.word 0x86C200B6\n\t.word 0x86C30024\n\t.word 0x2442FFFF\n\t.word 0x0062182A\n\t.word 0x14600007\n\t.word 0x00000000\n\t.word 0x96C20026\n\t.word 0x92C30029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6C20026\n\t.word 0xA2C30029\n\t.L801ACE50:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x35C */

void func_801ACE7C(void) {
}

__asm__(".globl func_801ACE84\nfunc_801ACE84:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x3C02801B\n\t.word 0x2442CB20\n\t.word 0xAFA20010\n\t.word 0x3C02801B\n\t.word 0x2442CE7C\n\t.word 0xAFA20014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068432\n\t.word 0x02002021\n\t.word 0x0806B3C2\n\t.word 0x24020002\n\t.L801ACF04:\n\t.word 0x00001021\n\t.L801ACF08:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801ACF1C\nfunc_801ACF1C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB50024\n\t.word 0x00E0A821\n\t.word 0xAFB3001C\n\t.word 0x8FB30040\n\t.word 0xAFB40020\n\t.word 0x8FB40044\n\t.word 0xAFBF0028\n\t.word 0x0C068700\n\t.word 0x240500C4\n\t.word 0x3C028010\n\t.word 0x2442A5F0\n\t.word 0xAE02006C\n\t.word 0xAE020070\n\t.word 0x24020140\n\t.word 0xAE120060\n\t.word 0xAE110064\n\t.word 0xAE130068\n\t.word 0xA61400AC\n\t.word 0xA6220018\n\t.word 0x24020080\n\t.word 0xA222001C\n\t.word 0xA222001D\n\t.word 0xA222001E\n\t.word 0x2402FFFF\n\t.word 0xAE350004\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA620001A\n\t.word 0xAE220020\n\t.word 0xA6200024\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

s32 func_801ACFD8(s32 a) {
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


__asm__(".globl func_801AD038\nfunc_801AD038:\n\t.word 0x27BDFFA0\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0xAFA40060\n\t.word 0xAFA50064\n\t.word 0xAFA60068\n\t.word 0xAFA7006C\n\t.word 0x8CE2006C\n\t.word 0x8FAF0060\n\t.word 0x8FB80060\n\t.word 0x8DEF0004\n\t.word 0x00000000\n\t.word 0xAFAF001C\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8F020000\n\t.word 0x8CE30064\n\t.word 0x24420010\n\t.word 0xAFA20018\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0xAFA30014\n\t.word 0x8DF90000\n\t.word 0x00000000\n\t.word 0xAFB90020\n\t.word 0x8CF00068\n\t.word 0x0C02CDA6\n\t.word 0x240400A8\n\t.word 0x8FAF006C\n\t.word 0x00408821\n\t.word 0x95E300A4\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xA623009E\n\t.word 0xA622009C\n\t.word 0x89E20077\n\t.word 0x99E20074\n\t.word 0x89E3007B\n\t.word 0x99E30078\n\t.word 0xAA22005F\n\t.word 0xBA22005C\n\t.word 0xAA230063\n\t.word 0xBA230060\n\t.word 0x95E200A6\n\t.word 0x00000000\n\t.word 0xA62200A0\n\t.word 0x95E200A8\n\t.word 0x00000000\n\t.word 0xA62200A2\n\t.word 0x95E200AA\n\t.word 0x00000000\n\t.word 0xA62200A4\n\t.word 0x8E02007C\n\t.word 0x3C0300FF\n\t.word 0xAE220098\n\t.word 0x8E020028\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0xAE220090\n\t.word 0x00431025\n\t.word 0xAE220094\n\t.word 0x8E220090\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAE220090\n\t.word 0x8DE20000\n\t.word 0x8DE30004\n\t.word 0x8DE40008\n\t.word 0x8DE5000C\n\t.word 0xAE220000\n\t.word 0xAE230004\n\t.word 0xAE240008\n\t.word 0xAE25000C\n\t.word 0x8DE20010\n\t.word 0x8DE30014\n\t.word 0x8DE40018\n\t.word 0x8DE5001C\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8FB8001C\n\t.word 0x85E5009C\n\t.word 0x27180004\n\t.word 0x10A00003\n\t.word 0xAFB8001C\n\t.word 0x0C0682FC\n\t.word 0x02202021\n\t.L801AD1C0:\n\t.word 0x8FB9006C\n\t.word 0x00000000\n\t.word 0x872500A0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0683C3\n\t.word 0x02202021\n\t.L801AD1E0:\n\t.word 0x8FAF006C\n\t.word 0x00000000\n\t.word 0x85E5009E\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068360\n\t.word 0x02202021\n\t.L801AD200:\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC8000\n\t.word 0x48CD8800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC9000\n\t.word 0x48CD9800\n\t.word 0x48CEA000\n\t.word 0x8FB8006C\n\t.word 0x00000000\n\t.word 0x27020040\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FB90020\n\t.word 0x00000000\n\t.word 0x1B200220\n\t.word 0xAFA00034\n\t.word 0x2636004C\n\t.word 0x262F0054\n\t.word 0xAFAF0030\n\t.word 0x3C1E00FF\n\t.word 0x37DEFFFF\n\t.L801AD298:\n\t.word 0x8FB30014\n\t.word 0x8FB80060\n\t.word 0x8FB9001C\n\t.word 0x8FAF0034\n\t.word 0x8F030004\n\t.word 0x8F220000\n\t.word 0x27390004\n\t.word 0xAFB9001C\n\t.word 0x00628021\n\t.word 0x8E220098\n\t.word 0x00000000\n\t.word 0x01E21006\n\t.word 0x30420001\n\t.word 0x10400206\n\t.word 0xAFB00024\n\t.word 0x86170000\n\t.word 0x26100002\n\t.word 0x1AE000AA\n\t.word 0x0000A821\n\t.L801AD2E4:\n\t.word 0x86030000\n\t.word 0x26100002\n\t.word 0x8FB80018\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C590014\n\t.word 0x8C4F0018\n\t.word 0x8C58001C\n\t.word 0x48D96800\n\t.word 0x48CF7000\n\t.word 0x48D87800\n\t.word 0x86140000\n\t.word 0x26100002\n\t.word 0x1A80008A\n\t.word 0x00009021\n\t.L801AD354:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA622004C\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA622004E\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6220050\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6CC0000\n\t.word 0xA6CD0002\n\t.word 0xA6CE0004\n\t.word 0x02C02021\n\t.word 0x9622004C\n\t.word 0x9623005C\n\t.word 0x9626005E\n\t.word 0x96270060\n\t.word 0x00431023\n\t.word 0xA622004C\n\t.word 0x9622004E\n\t.word 0x96230050\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA622004E\n\t.word 0xA6230050\n\t.word 0x8A22004F\n\t.word 0x9A22004C\n\t.word 0x8A230053\n\t.word 0x9A230050\n\t.word 0xAA220057\n\t.word 0xBA220054\n\t.word 0xAA23005B\n\t.word 0xBA230058\n\t.word 0x0C00FD81\n\t.word 0x02C02821\n\t.word 0x8623004C\n\t.word 0x862200A0\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840FFF\n\t.L801AD420:\n\t.word 0x8623004E\n\t.word 0x862200A2\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00041303\n\t.word 0x00002812\n\t.word 0x04A10002\n\t.word 0xA622004C\n\t.word 0x24A50FFF\n\t.L801AD444:\n\t.word 0x86230050\n\t.word 0x862200A4\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051303\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA622004E\n\t.word 0x24630FFF\n\t.L801AD468:\n\t.word 0x962F009C\n\t.word 0x00031303\n\t.word 0xA6220050\n\t.word 0x488F4000\n\t.word 0x8FB80030\n\t.word 0x00000000\n\t.word 0x970C0000\n\t.word 0x970D0002\n\t.word 0x970E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9639009E\n\t.word 0x00000000\n\t.word 0x48994000\n\t.word 0x96CC0000\n\t.word 0x96CD0002\n\t.word 0x96CE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6CC0000\n\t.word 0xA6CD0002\n\t.word 0xA6CE0004\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4C6012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6CC0000\n\t.word 0xA6CD0002\n\t.word 0xA6CE0004\n\t.word 0x26520001\n\t.word 0x9622004C\n\t.word 0x9623005C\n\t.word 0x9624005E\n\t.word 0x96250060\n\t.word 0x00431021\n\t.word 0xA622004C\n\t.word 0x9622004E\n\t.word 0x96230050\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA622004E\n\t.word 0xA6230050\n\t.word 0x8A22004F\n\t.word 0x9A22004C\n\t.word 0x8A230053\n\t.word 0x9A230050\n\t.word 0xAA620003\n\t.word 0xBA620000\n\t.word 0xAA630007\n\t.word 0xBA630004\n\t.word 0x0254102A\n\t.word 0x1440FF78\n\t.word 0x26730014\n\t.L801AD578:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FF58\n\t.word 0x00000000\n\t.L801AD588:\n\t.word 0x0000A821\n\t.word 0x8FB00024\n\t.word 0x8FB30014\n\t.word 0x86170000\n\t.word 0x00000000\n\t.word 0x1AE00022\n\t.word 0x26100002\n\t.word 0x26260034\n\t.word 0x26100002\n\t.L801AD5AC:\n\t.word 0x86140000\n\t.word 0x26100002\n\t.word 0x1A800017\n\t.word 0x00009021\n\t.L801AD5BC:\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xAA220037\n\t.word 0xBA220034\n\t.word 0xAA23003B\n\t.word 0xBA230038\n\t.word 0x26100006\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26620008\n\t.word 0xE84E0000\n\t.word 0x2662000C\n\t.word 0xE8530000\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FFEB\n\t.word 0x26730014\n\t.L801AD614:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFE3\n\t.word 0x26100002\n\t.word 0x2610FFFE\n\t.L801AD628:\n\t.word 0x26030003\n\t.word 0x2402FFFC\n\t.word 0x00628024\n\t.word 0x860C0000\n\t.word 0x26100002\n\t.word 0x260B000A\n\t.word 0x8FB30014\n\t.word 0x8FAA0010\n\t.word 0x860E0000\n\t.word 0x19800087\n\t.word 0x0000A821\n\t.word 0x26280024\n\t.word 0x3C0DFF00\n\t.word 0x2569000E\n\t.word 0x25470007\n\t.L801AD664:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220080\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220084\n\t.word 0x9522FFF6\n\t.word 0x8E230080\n\t.word 0x30420FFF\n\t.word 0xAE220088\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x8E230084\n\t.word 0xAE220024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x8D0F0000\n\t.word 0xAD020004\n\t.word 0x8E230088\n\t.word 0x8D180004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x488F6000\n\t.word 0x48827000\n\t.word 0x48986800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622007C\n\t.word 0xE8580000\n\t.word 0x8E22007C\n\t.word 0x00000000\n\t.word 0x1840004F\n\t.word 0x3C020700\n\t.word 0xAD420000\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0xACE20001\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0xACE20009\n\t.word 0x8D020008\n\t.word 0x00000000\n\t.word 0xACE20011\n\t.word 0x8D22FFFA\n\t.word 0x00000000\n\t.word 0xACE20005\n\t.word 0x8D22FFFE\n\t.word 0x00000000\n\t.word 0xACE2000D\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0xA4E20015\n\t.word 0x8E220090\n\t.word 0x00000000\n\t.word 0xACE2FFFD\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x3C065555\n\t.word 0x90E20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0E20000\n\t.L801AD79C:\n\t.word 0x8E220080\n\t.word 0x34C65556\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x8E220084\n\t.word 0x00B32821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x00932021\n\t.word 0x8E220088\n\t.word 0x8C84000C\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8CA2000C\n\t.word 0x8C63000C\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x00460018\n\t.word 0x24E70020\n\t.word 0x8FAF0068\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03221023\n\t.word 0x01E21007\n\t.word 0xAE220078\n\t.word 0x00021080\n\t.word 0x8FB80064\n\t.word 0x8D430000\n\t.word 0x00581021\n\t.word 0x8C420000\n\t.word 0x006D1824\n\t.word 0x005E1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8E230078\n\t.word 0x015E2024\n\t.word 0x00031880\n\t.word 0x00781821\n\t.word 0x8C620000\n\t.word 0x254A0020\n\t.word 0x004D1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801AD858:\n\t.word 0x25290010\n\t.word 0x26B50001\n\t.word 0x02AC102A\n\t.word 0x1440FF7F\n\t.word 0x256B0010\n\t.L801AD86C:\n\t.word 0x01404821\n\t.word 0x19C0009C\n\t.word 0x0000A821\n\t.word 0x26280024\n\t.word 0x3C0AFF00\n\t.word 0x2567000E\n\t.word 0x25260007\n\t.L801AD888:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220080\n\t.word 0x94E2FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220084\n\t.word 0x94E2FFF6\n\t.word 0x8E230080\n\t.word 0x30420FFF\n\t.word 0xAE220088\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x8E230084\n\t.word 0xAE220024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x8D190000\n\t.word 0xAD020004\n\t.word 0x8E230088\n\t.word 0x8D0F0004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x48996000\n\t.word 0x48827000\n\t.word 0x488F6800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622007C\n\t.word 0xE8580000\n\t.word 0x8E22007C\n\t.word 0x00000000\n\t.word 0x18400064\n\t.word 0x00000000\n\t.word 0x94E3FFF8\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0xAE23008C\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x3C020900\n\t.word 0xAD220000\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0xACC20001\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0xACC20009\n\t.word 0x8D020008\n\t.word 0x00000000\n\t.word 0xACC20011\n\t.word 0x8D02000C\n\t.word 0x00000000\n\t.word 0xACC20019\n\t.word 0x8CE2FFFA\n\t.word 0x00000000\n\t.word 0xACC20005\n\t.word 0x8CE2FFFE\n\t.word 0x00000000\n\t.word 0xACC2000D\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4C20015\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0xA4C2001D\n\t.word 0x8E220094\n\t.word 0x00000000\n\t.word 0xACC2FFFD\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0C20000\n\t.L801ADA08:\n\t.word 0x24C60028\n\t.word 0x8E220080\n\t.word 0x8E240084\n\t.word 0x8E25008C\n\t.word 0x8FB80068\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C64000C\n\t.word 0x8C43000C\n\t.word 0x8E220088\n\t.word 0x00832021\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C63000C\n\t.word 0x8C42000C\n\t.word 0x00832021\n\t.word 0x00822021\n\t.word 0x27020002\n\t.word 0x00442007\n\t.word 0xAE240078\n\t.word 0x00042080\n\t.word 0x8FB90064\n\t.word 0x8D220000\n\t.word 0x00992021\n\t.word 0x8C830000\n\t.word 0x004A1024\n\t.word 0x007E1824\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8E230078\n\t.word 0x013E2024\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x25290028\n\t.word 0x004A1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801ADAD0:\n\t.word 0x24E70014\n\t.word 0x26B50001\n\t.word 0x02AE102A\n\t.word 0x1440FF6A\n\t.word 0x256B0014\n\t.L801ADAE4:\n\t.word 0xAFA90010\n\t.L801ADAE8:\n\t.word 0x8FAF0034\n\t.word 0x8FB80020\n\t.word 0x25EF0001\n\t.word 0x01F8102A\n\t.word 0x1440FDE7\n\t.word 0xAFAF0034\n\t.L801ADB00:\n\t.word 0x8FB9006C\n\t.word 0x8FAF0010\n\t.word 0x8F22006C\n\t.word 0x240400A8\n\t.word 0x0C02CDAE\n\t.word 0xAC4F0000\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB14 */

__asm__(".globl func_801ADB4C\nfunc_801ADB4C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x864200AC\n\t.word 0x26510020\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAE420020\n\t.word 0xAE430024\n\t.word 0xAE440028\n\t.word 0xAE45002C\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAE420030\n\t.word 0xAE430034\n\t.word 0xAE440038\n\t.word 0xAE45003C\n\t.word 0x26130060\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420040\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420022\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420042\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420024\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420044\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420034\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26420054\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02002021\n\t.word 0x24060010\n\t.word 0x3C118010\n\t.word 0x8E42006C\n\t.word 0x8E25A5E8\n\t.word 0x8C470000\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x24060004\n\t.word 0x8E43006C\n\t.word 0x02403821\n\t.word 0xAC620000\n\t.word 0x8E25A5E8\n\t.word 0x8E040064\n\t.word 0x0C06B40E\n\t.word 0x24A50044\n\t.word 0x8E020078\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x24060004\n\t.word 0x02403821\n\t.word 0x8E25A5E8\n\t.word 0x8C440004\n\t.word 0x0C06B40E\n\t.word 0x24A50044\n\t.L801ADD90:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x26C */

__asm__(".globl func_801ADDB8\nfunc_801ADDB8:\n\t.word 0x27BDFFE0\n\t.word 0x00803821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x26102340\n\t.word 0x3C04801E\n\t.word 0x3C05801B\n\t.word 0x2484B580\n\t.word 0x24A5CE84\n\t.word 0xAFBF0018\n\t.word 0x0C06843C\n\t.word 0x240600B8\n\t.word 0xA45100B6\n\t.word 0x8A03007F\n\t.word 0x9A03007C\n\t.word 0x8A040083\n\t.word 0x9A040080\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0xA440001E\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801ADE30\nfunc_801ADE30:\n\t.word 0x27BDFFB8\n\t.word 0xAFBF0040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x9082002C\n\t.word 0x00A08821\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAFA20028\n\t.word 0xAFA3002C\n\t.word 0xAFA40030\n\t.word 0xAFA50034\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x26040040\n\t.word 0xA600001C\n\t.word 0xA600001E\n\t.word 0x0C0682EE\n\t.word 0xA6000020\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26270074\n\t.word 0x96220074\n\t.word 0x9603001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220074\n\t.word 0x96220076\n\t.word 0x9603001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220076\n\t.word 0x96220078\n\t.word 0x96030020\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220078\n\t.word 0x8FA20018\n\t.word 0x8FA3001C\n\t.word 0x8FA40020\n\t.word 0x8FA50024\n\t.word 0xAE020040\n\t.word 0xAE030044\n\t.word 0xAE040048\n\t.word 0xAE05004C\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x8FA40030\n\t.word 0x8FA50034\n\t.word 0xAE020050\n\t.word 0xAE030054\n\t.word 0xAE040058\n\t.word 0xAE05005C\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x8FBF0040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

typedef struct {
    u8 pad[0xB0];
    u8 unkB0[8];
    u8 unkB8[8];
} Unk2340;
extern Unk2340 D_801E2340;
extern u8 D_801DD500[];
extern u8 D_801DB590[];
extern u8 D_801DB5C0[];
extern void func_801ACF1C(void *, void *, void *, void *, void *, s32);

void func_801ADFA4(EffectEntity *arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0->unk02C];

    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}


    func_801ACF1C(&D_801E2340, &D_801DD500, &D_801DB590, &D_801DB5C0, slot, arg0->unk02C);
    memcpy(D_801E2340.unkB0, &slot->pos, 8);
    memcpy(D_801E2340.unkB8, &slot->unkC, 8);
    slot->facing = *(u16 *)((u8 *)D_801AF23C + 0x4A);
    arg0->pc++;
}

void func_801AE094(u8 *a0) {
    extern void func_800C4764__b3alias(u8 *, s32, s32) __asm__("func_800C4764");
    extern u8 D_801AF240__b3alias[] __asm__("D_801AF240");
    if (*(s16 *)(a0 + 0x24) >= 0x1C) {
        func_800C4764__b3alias(D_801AF240__b3alias, 0, 0x80);
        a0[0x29]++;
    }
}


__asm__(".globl func_801AE0EC\nfunc_801AE0EC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x3C13800F\n\t.word 0x2673F2D0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x26312340\n\t.word 0xAFBF0020\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x9243002C\n\t.word 0x34420008\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02038023\n\t.word 0x00108080\n\t.word 0x02138021\n\t.word 0xA6420026\n\t.word 0x96020000\n\t.word 0x02202821\n\t.word 0x34420004\n\t.word 0x0C06B78C\n\t.word 0xA6020000\n\t.word 0x02202021\n\t.word 0x240201C0\n\t.word 0xA62200A8\n\t.word 0xA62200AA\n\t.word 0x0C0682EE\n\t.word 0xA62200A6\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA22007F\n\t.word 0xBA22007C\n\t.word 0xAA230083\n\t.word 0xBA230080\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x9622007E\n\t.word 0x96230076\n\t.word 0x26270084\n\t.word 0x00431021\n\t.word 0xA622007E\n\t.word 0x9242002D\n\t.word 0x8A23007F\n\t.word 0x9A23007C\n\t.word 0x8A240083\n\t.word 0x9A240080\n\t.word 0xAA23008F\n\t.word 0xBA23008C\n\t.word 0xAA240093\n\t.word 0xBA240090\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00932021\n\t.word 0x02402021\n\t.word 0x24050002\n\t.word 0x2402FE80\n\t.word 0xA6220096\n\t.word 0x0C06B76E\n\t.word 0xA62000C2\n\t.word 0x3C04801E\n\t.word 0x24848C30\n\t.word 0x3C05801A\n\t.word 0x24A522A0\n\t.word 0x24060040\n\t.word 0x0C06843C\n\t.word 0x02403821\n\t.word 0x3C03801E\n\t.word 0x24638838\n\t.word 0xAC430034\n\t.word 0x24030009\n\t.word 0xA4430038\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801AE260\nfunc_801AE260:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801E\n\t.word 0xAFB00010\n\t.word 0x24502340\n\t.word 0xAFBF0018\n\t.word 0x0C06B78C\n\t.word 0x02002821\n\t.word 0x960200A4\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0xA60200A4\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400002\n\t.word 0x24021000\n\t.word 0xA60200A4\n\t.L801AE2AC:\n\t.word 0x9602009C\n\t.word 0x960300A0\n\t.word 0x24420200\n\t.word 0xA602009C\n\t.word 0x960200C0\n\t.word 0x30630FFF\n\t.word 0xA60300A0\n\t.word 0x24420200\n\t.word 0xA60200C0\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x1440000C\n\t.word 0x24021000\n\t.word 0xA60200C0\n\t.word 0x3C02801B\n\t.word 0x8C43F23C\n\t.word 0x24020001\n\t.word 0xA4620048\n\t.word 0x2402FDA0\n\t.word 0xA6020096\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801AE310:\n\t.word 0x86020084\n\t.word 0x8603008C\n\t.word 0x860600C0\n\t.word 0x00431023\n\t.word 0x00460018\n\t.word 0x9605008C\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840FFF\n\t.L801AE338:\n\t.word 0x86020088\n\t.word 0x86030090\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00460018\n\t.word 0x00041303\n\t.word 0x96040090\n\t.word 0x00A21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA602007C\n\t.word 0x24630FFF\n\t.L801AE368:\n\t.word 0x00031303\n\t.word 0x96030096\n\t.word 0x00821021\n\t.word 0xA6020080\n\t.word 0x9602007E\n\t.word 0x24630080\n\t.word 0x00431021\n\t.word 0xA602007E\n\t.word 0x00021400\n\t.word 0xA6030096\n\t.word 0x86030076\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x96030076\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x860200C2\n\t.word 0xA603007E\n\t.word 0x960300C2\n\t.word 0x14400003\n\t.word 0x02202021\n\t.word 0x24620001\n\t.word 0xA60200C2\n\t.L801AE3C4:\n\t.word 0x0C06B76E\n\t.word 0x24050001\n\t.L801AE3CC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_801AE3E4\nfunc_801AE3E4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801E\n\t.word 0xAFB00010\n\t.word 0x24502340\n\t.word 0xAFBF0018\n\t.word 0x0C06B78C\n\t.word 0x02002821\n\t.word 0x9602009C\n\t.word 0x960300C0\n\t.word 0x2442FE00\n\t.word 0xA602009C\n\t.word 0x960200A0\n\t.word 0x2463FF00\n\t.word 0xA60300C0\n\t.word 0x00031C00\n\t.word 0x30420FFF\n\t.word 0x1C600006\n\t.word 0xA60200A0\n\t.word 0xA60000C0\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801AE448:\n\t.word 0x86020084\n\t.word 0x8603008C\n\t.word 0x860600C0\n\t.word 0x00431023\n\t.word 0x00460018\n\t.word 0x9605008C\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840FFF\n\t.L801AE470:\n\t.word 0x86020088\n\t.word 0x86030090\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00460018\n\t.word 0x00041303\n\t.word 0x96040090\n\t.word 0x00A21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA602007C\n\t.word 0x24630FFF\n\t.L801AE4A0:\n\t.word 0x00031303\n\t.word 0x96030096\n\t.word 0x00821021\n\t.word 0xA6020080\n\t.word 0x9602007E\n\t.word 0x24630080\n\t.word 0x00431021\n\t.word 0xA602007E\n\t.word 0x00021400\n\t.word 0xA6030096\n\t.word 0x86030076\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x96030076\n\t.word 0x14400014\n\t.word 0x24020001\n\t.word 0x860400C2\n\t.word 0xA603007E\n\t.word 0x960300C2\n\t.word 0x14820008\n\t.word 0x24020002\n\t.word 0x02202021\n\t.word 0x24050004\n\t.word 0x24620001\n\t.word 0xA60200C2\n\t.word 0x2402FE80\n\t.word 0x0806B949\n\t.word 0xA6020096\n\t.L801AE510:\n\t.word 0x14820003\n\t.word 0x02202021\n\t.word 0x24620001\n\t.word 0xA60200C2\n\t.L801AE520:\n\t.word 0x24050001\n\t.L801AE524:\n\t.word 0x0C06B76E\n\t.word 0x00000000\n\t.L801AE52C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801AE544\nfunc_801AE544:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801E\n\t.word 0xAFB00010\n\t.word 0x24502340\n\t.word 0xAFBF0018\n\t.word 0x0C06B78C\n\t.word 0x02002821\n\t.word 0x960200A4\n\t.word 0x00000000\n\t.word 0x2442FD00\n\t.word 0xA60200A4\n\t.word 0x00021400\n\t.word 0x1C400006\n\t.word 0x00000000\n\t.word 0xA60000A4\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801AE598:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801AE5B0\nfunc_801AE5B0:\n\t.word 0x94820026\n\t.word 0x9083002C\n\t.word 0x3042FFF7\n\t.word 0xA4820026\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x94430000\n\t.word 0x94450024\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x3C03801E\n\t.word 0x24632340\n\t.word 0xA445001E\n\t.word 0x886500B3\n\t.word 0x986500B0\n\t.word 0x886600B7\n\t.word 0x986600B4\n\t.word 0xA845001F\n\t.word 0xB845001C\n\t.word 0xA8460023\n\t.word 0xB8460020\n\t.word 0x90820029\n\t.word 0x24030008\n\t.word 0xA48300B4\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x84 */

__asm__(".globl func_801AE634\nfunc_801AE634:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x24482340\n\t.word 0x94E400B4\n\t.word 0x90E3002C\n\t.word 0x2484FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0xA4E400B4\n\t.word 0x00042400\n\t.word 0x1C80000D\n\t.word 0x00433021\n\t.word 0x890200BB\n\t.word 0x990200B8\n\t.word 0x890300BF\n\t.word 0x990300BC\n\t.word 0xA8C2000F\n\t.word 0xB8C2000C\n\t.word 0xA8C30013\n\t.word 0xB8C30010\n\t.word 0x90E20029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0E20029\n\t.L801AE6A8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801AE6B0(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AE6CC(void) {
}

__asm__(".globl func_801AE6D4\nfunc_801AE6D4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00808821\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446F1BC\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.word 0xAFB20040\n\t.word 0xAFB00038\n\t.L801AE6FC:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x24502340\n\t.word 0x92220029\n\t.word 0x3C03800F\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x2472F2D0\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x9222002C\n\t.word 0x96040074\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x9602007C\n\t.word 0x00721821\n\t.word 0x00441023\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC620054\n\t.word 0x9602007E\n\t.word 0x96040076\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA462001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC620058\n\t.word 0x96020080\n\t.word 0x96050078\n\t.word 0x02002021\n\t.word 0x00451023\n\t.word 0xA4620020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0C06B6D3\n\t.word 0xAC62005C\n\t.L801AE7F4:\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068432\n\t.word 0x02202021\n\t.word 0x0806BA0C\n\t.word 0x24020002\n\t.L801AE82C:\n\t.word 0x00001021\n\t.L801AE830:\n\t.word 0x8FBF0044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AE84C(s32 a) {
    if (func_801A0224(0x1)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801AE890(s32 a) {
    if (func_801A02EC(0x1)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern void * D_801AF23C;

void func_801AE8D4(u8 *arg0) {
    if (*(s16 *)(((u8 *)D_801AF23C) + 0x46) < 0x4) return;
    arg0[0x29]++;
}


void func_801AE90C(u8 *arg0) {
    if (*(s16 *)(((u8 *)D_801AF23C) + 0x46) < 0x2E) return;
    arg0[0x29]++;
}

void func_801AE944(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AE960(void) {
}

typedef void (*OpFn6)(u8 *);
typedef struct { OpFn6 f0, f1, f2, f3, f4, f5; } OpTable6;
extern void func_801A0268(u8 *);
extern OpTable6 D_801AF1E4;

s32 func_801AE968(u8 *arg0) {
    OpTable6 t = D_801AF1E4;
    func_801A0268(arg0);
    ((OpFn6 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A10C8(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801AEA28(void) {
}

__asm__(".globl func_801AEA30\nfunc_801AEA30:\n\t.word 0x3C02801B\n\t.word 0x8C42F23C\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x84430040\n\t.word 0x24020001\n\t.word 0x14620035\n\t.word 0x00808021\n\t.word 0x3C05801B\n\t.word 0x24A5C22C\n\t.word 0x3C06801E\n\t.word 0x24C62404\n\t.word 0x2407001C\n\t.word 0x24020004\n\t.word 0xAFA00010\n\t.word 0x0C06AEFC\n\t.word 0xAFA20014\n\t.word 0x3C04801E\n\t.word 0x2484B580\n\t.word 0x3C05801B\n\t.word 0x24A5E6D4\n\t.word 0x240600B8\n\t.word 0x02003821\n\t.word 0x9203002C\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0C06843C\n\t.word 0x00508821\n\t.word 0x00402821\n\t.word 0x00002021\n\t.word 0x24060070\n\t.L801AEAC8:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x92020004\n\t.word 0x00000000\n\t.word 0x1446000C\n\t.word 0x00000000\n\t.word 0x8E03001C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0x86030020\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0xA0A4002C\n\t.L801AEB18:\n\t.word 0x24840001\n\t.word 0x28820007\n\t.word 0x1440FFE9\n\t.word 0x2610009C\n\t.L801AEB28:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern void func_801AC5A8(u8*);
extern s32 func_801AE968(u8 *);
extern void func_801A10F0(u8*, void*, s32, u8*);
extern u8 D_801D89A0;
void func_801AEB40(u8 *arg0) {
    func_801AC5A8(arg0);
    func_801A10F0(&D_801D89A0, func_801AE968, 0x48, arg0);
    arg0[0x29]++;
}
; /* 0x54 */

__asm__(".globl func_801AEB94\nfunc_801AEB94:\n\t.word 0x3C02801B\n\t.word 0x8C42F23C\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x84430048\n\t.word 0x24020001\n\t.word 0x14620013\n\t.word 0x00808021\n\t.word 0x9203002A\n\t.word 0x9205002B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E03000C\n\t.word 0x00052040\n\t.word 0x8C630004\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AEC00:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801AEC14(u8 *arg0) {
    extern void *D_801AF23C;

    if ((arg0[0x28] == 0) || (*(s16 *)((u8 *)D_801AF23C + 0x4C) == 1)) {
        arg0[0x29]++;
    }
}

void func_801AEC54(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801AEC7C(void) {
}

typedef void (*H_func_801AEC84)(u8 *);
typedef struct { H_func_801AEC84 f[5]; } T_func_801AEC84;
extern T_func_801AEC84 D_801AF1FC;
extern void func_801A127C(EffectEntity *);
extern void func_801A160C(u8 *);
extern void func_801A10C8(u8 *);

s32 func_801AEC84(u8 *arg0) {
    T_func_801AEC84 t;

    t = D_801AF1FC;
    func_801A127C(arg0);
    func_801A160C(arg0);
    t.f[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A10C8(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801AED44(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AED58(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801AED6C\nfunc_801AED6C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x3C04801E\n\t.word 0x8C828850\n\t.word 0x3C03801E\n\t.word 0xAC628C40\n\t.word 0x24420438\n\t.word 0x3C03801E\n\t.word 0xAC628C44\n\t.word 0x3403B7C0\n\t.word 0xAC828850\n\t.word 0x00431021\n\t.word 0x0C06AF18\n\t.word 0xAC828850\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AEDC8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801D9180__b3alias[] __asm__("D_801D9180");
extern void func_801AEC84__b3alias(void) __asm__("func_801AEC84");
extern s32 func_801A10F0__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A10F0");

void func_801AEDDC(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A10F0__b3alias(D_801D9180__b3alias, func_801AEC84__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


__asm__(".globl func_801AEE34\nfunc_801AEE34:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806BBA3\n\t.word 0xA0830029\n\t.L801AEE7C:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801AEE8C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801AEE94(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801AEEA8(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801AEED0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AEEE4(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}
void func_801AEEF8(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AEF14(void) {
}

__asm__(".globl func_801AEF1C\nfunc_801AEF1C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446F210\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801AEF3C:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801E\n\t.word 0xAC44884C\n\t.word 0x9602005C\n\t.word 0x3C03801E\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC648848\n\t.word 0x3C02801E\n\t.word 0x8C438F28\n\t.word 0x3C02801E\n\t.word 0xAC438F20\n\t.word 0x3C02801E\n\t.word 0x8C438F30\n\t.word 0x0806BC0A\n\t.word 0x3C02801E\n\t.L801AF00C:\n\t.word 0x3C02801E\n\t.word 0x8C438F2C\n\t.word 0x3C02801E\n\t.word 0xAC438F20\n\t.word 0x3C02801E\n\t.word 0x8C438F34\n\t.word 0x3C02801E\n\t.L801AF028:\n\t.word 0xAC438F24\n\t.word 0x0C068510\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801E\n\t.word 0x24849180\n\t.word 0x3C02801E\n\t.word 0xA4408C50\n\t.word 0x3C02801E\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA4408C52\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x248489A0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24848F10\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484B580\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24848C30\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068432\n\t.word 0x02002021\n\t.word 0x0806BC4A\n\t.word 0x24020002\n\t.L801AF124:\n\t.word 0x00001021\n\t.L801AF128:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */
