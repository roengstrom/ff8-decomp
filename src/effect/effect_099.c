/**
 * @file effect_099.c
 * @brief ChocoMeteor
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "effect/lib/emit_rotquad.h"
#include "effect/lib/count6_comp6.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x2451EAC8\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A5E9F8\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801D\n\t.word 0xAC40DBC8\n\t.word 0x3C02801D\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40DBCC\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A53230\n\t.word 0x24060064\n\t.word 0x0C064497\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L80190114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x24844930\n\t.L80190130:\n\t.word 0x3C04801D\n\t.word 0x2484EC38\n\t.word 0x3C05801D\n\t.word 0x24A5EAD8\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C09801D\n\t.word 0x3C02801A\n\t.word 0x24424930\n\t.word 0x3C03801D\n\t.word 0x24481000\n\t.word 0xAC62E9E0\n\t.word 0x3C03801D\n\t.word 0xAC68E9E8\n\t.word 0x3C03801D\n\t.word 0xAD22DBD8\n\t.word 0x24422000\n\t.word 0xAC68E9E4\n\t.word 0x3C03801D\n\t.word 0xAD28DBD8\n\t.word 0xAD22DBD8\n\t.word 0x0C02CA80\n\t.word 0xAC62E9EC\n\t.word 0x3C04801D\n\t.word 0x2484DF18\n\t.word 0x3C05801D\n\t.word 0x24A5DE38\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801D\n\t.word 0x2484E9C8\n\t.word 0x3C05801D\n\t.word 0x24A5E1D8\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801D\n\t.word 0x248463E8\n\t.word 0x3C05801D\n\t.word 0x24A54438\n\t.word 0x24060548\n\t.word 0x0C02CA80\n\t.word 0x24070006\n\t.word 0x3C04801D\n\t.word 0x24843AA8\n\t.word 0x3C05801D\n\t.word 0x24A503A8\n\t.word 0x240600B0\n\t.word 0x0C02CA80\n\t.word 0x24070050\n\t.word 0x3C04801D\n\t.word 0x24844198\n\t.word 0x3C05801D\n\t.word 0x24A53AB8\n\t.word 0x24060058\n\t.word 0x0C02CA80\n\t.word 0x24070014\n\t.word 0x3C04801D\n\t.word 0x2484E1A8\n\t.word 0x3C05801D\n\t.word 0x24A5DF28\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801D\n\t.word 0x24844428\n\t.word 0x3C05801D\n\t.word 0x24A541A8\n\t.word 0x24060140\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x3C04801D\n\t.word 0x2484DDC8\n\t.word 0x3C05801D\n\t.word 0x24A5DD68\n\t.word 0x24060030\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

s32 func_80190288(s32 a) {
    extern void *D_801A3774;
    s32 r = 0;
    if (*(s16 *)(D_801A3774 + 0x44) == *(s16 *)(D_801A3774 + 0x40)) {
        if (*(s16 *)(D_801A3774 + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801A3774 + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_801902CC\nfunc_801902CC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E053774\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C068AA2\n\t.word 0xA4A00046\n\t.L80190310:\n\t.word 0x8E043774\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C068AA0\n\t.word 0x02202021\n\t.L80190338:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern void *D_801A3774;

s32 func_80190350(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A3774) + (0x40))) < arg0) ^ 1;
}

extern void *D_801A3774;

s32 func_80190370(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A3774) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_80190390(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801903C4(void) {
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
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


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
    extern void *D_801A3774;


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_801A3774);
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
    u8 *q = D_801A3774;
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

__asm__(".globl func_801904C0\nfunc_801904C0:\n\t.word 0x24050003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801A\n\t.word 0x8C633774\n\t.word 0x244401D4\n\t.word 0x2463000C\n\t.L801904DC:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.L8019050C:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF0\n\t.word 0x24630004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_80190528\nfunc_80190528:\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801A\n\t.word 0x8C633774\n\t.word 0x244401D4\n\t.word 0x2465000C\n\t.L80190544:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4830000\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L80190570:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF1\n\t.word 0x24A50004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_8019058C(void) {
    extern void *D_801A3774;


    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = ((u8 *)D_800EF2D0);
    q = ((u8 *)D_801A3774);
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
    u8 *q = D_801A3774;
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

__asm__(".globl func_80190648\nfunc_80190648:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801A\n\t.word 0x8C463774\n\t.L80190664:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L8019069C:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801906B8\nfunc_801906B8:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801A\n\t.word 0x8C473774\n\t.L801906D4:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L80190708:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_80190724\nfunc_80190724:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801A\n\t.word 0x8C463774\n\t.L80190740:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L80190778:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_80190794\nfunc_80190794:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801A\n\t.word 0x8C473774\n\t.L801907B0:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801907E4:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20003\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_80190800\nfunc_80190800:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801D\n\t.word 0xA20263F8\n\t.word 0x0C0083E1\n\t.word 0x261063F8\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801D\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC62640C\n\t.word 0x3C03801D\n\t.word 0x24020014\n\t.word 0xAC626410\n\t.word 0x3C03801D\n\t.word 0x24020003\n\t.word 0xAC626414\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 D_801D63F8[];
extern s32 D_801D640C;
extern s32 D_801D6410;
extern s32 D_801D6414;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);

void func_80190950(u32 arg0) {
    u32 *ot = (u32 *)((u8 *)D_800FA5E8 + 0x14);
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801D63F8[arg0 & 0xF];
        arg0 >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = (s32)func_8002C56C(ot, (void *)D_800FA5F0, D_801D640C, D_801D6410, text, D_801D6414);
    D_801D640C += 0x48;
}

void func_801909FC(void) {
    D_801D640C = 0xA;
    D_801D6410 += 0xA;
}

void func_80190A1C(void) {
}

extern void *D_801CE9D8;

void func_80190A24(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801CE9D8;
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
    D_801CE9D8 = p;
}

void func_80190B20(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801CE9D8;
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
    D_801CE9D8 = p;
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
s32 func_801910FC(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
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
    memcpy(arg1, p + 0x30, 8);
}

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_8019154C(u8 *arg0, u8 *arg1) {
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
    memcpy(arg1, p + 0x38, 8);
}

void func_8019154C(u8 *arg0, u8 *arg1) {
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

void func_8019157C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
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
    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_80191BAC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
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
void func_80191DA4(u16 *arg0) {
void func_80191FD4(SVECTOR *out) {
    s16 n = 0, maxZ = 0, minZ = 0, maxX = 0, minX = 0;
    s32 i;
    for (i = 0; i < n / 4; i++) {
        *dst++ = 0;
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

typedef struct { volatile u16 unk0; u8 pad02[0x1C - 0x02]; volatile s16 unk1C; s16 unk1E; volatile s16 unk20; u8 pad22[0x9C - 0x22]; } func_80191ED4_slot;
void func_80191ED4(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_80191ED4_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_80191ED4_slot *)(base + 0x1D4);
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

void func_80192100(u8 *a) {
    u16 v = *(u16 *)(a + 0x38);
    v -= 0x1;
    *(u16 *)(a + 0x38) = v;
    if ((s16)v <= 0) {
        a[0x29]++;
        *(u16 *)(a + 0x38) = 0;
    }
}


















































void func_80192134(u8 *a) {
    s16 *tbl = *(s16 **)(a + 0x34);
    s16 idx = *(s16 *)(a + 0x38);
    if (tbl[idx] == 0x7F) {
        *(u16 *)(a + 0x26) |= 1;
        a[0x29]++;
    } else {
        D_800F02C2 = (u16)tbl[idx];
    }
    *(u16 *)(a + 0x38) = *(u16 *)(a + 0x38) + 1;
}

void func_80192190(void) {
}

__asm__(".section .rodata\n\tD_801A34B0:\n\t.word func_80192100\n\t.word func_80192134\n\t.word func_80192190\n\t.section .text\n\t.globl func_80192198\n\tfunc_80192198:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x244634B0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08064889\n\t.word 0x24020002\n\t.L80192220:\n\t.word 0x00001021\n\t.L80192224:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

extern s32 D_801CDBC8;
s32 func_80192238(u8 *a) {
    u16 v; s32 x; s32 b;
    if (D_801CDBC8) return D_801CDBC8;
    v=*(u16*)(a+0x38)-1; *(u16*)(a+0x38)=v;
    x=(s32)(v<<16);
    if (x>0) return x;
    b=*(u8*)(a+0x29)+1; *(u16*)(a+0x38)=0; *(u8*)(a+0x29)=b; return b;
}

__asm__(".globl func_80192280\nfunc_80192280:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x080648E9\n\t.word 0xA7C20026\n\t.L801922F8:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801D\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C42DBC8\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x080648EA\n\t.word 0x24020001\n\t.L80192368:\n\t.word 0x87C2003A\n\t.word 0x8C63DBC8\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801923A4:\n\t.word 0x24020001\n\t.L801923A8:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L80192508:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_8019253C(void) {
}

__asm__(".section .rodata\n\tD_801A34BC:\n\t.word func_80192238\n\t.word func_80192280\n\t.word func_8019253C\n\t.section .text\n");

typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2; } Handlers3;

extern Handlers3 D_801A34BC;
extern s32 D_801CDBC8;
extern void func_80191234(u8 *);

s32 func_80192544(u8 *arg0) {
    Handlers3 t = D_801A34BC;

    ((Handler *)&t)[arg0[0x29]](arg0);

    if (D_801CDBC8 == 0) {
        *(u16 *)(arg0 + 0x3C) = *(u16 *)(arg0 + 0x3C) + 1;
    }

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_80192608\nfunc_80192608:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x080649CB\n\t.word 0xA7C20026\n\t.L80192680:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801D\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C42DBC8\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x080649CC\n\t.word 0x24020001\n\t.L801926F0:\n\t.word 0x87C2003A\n\t.word 0x8C63DBC8\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L8019272C:\n\t.word 0x24020001\n\t.L80192730:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L80192890:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801928C4(u8 *arg0) {
    u16 v;
    v = *(u16 *)(arg0 + 0x38) - 1;
    *(u16 *)(arg0 + 0x38) = v;
    if ((s16)v > 0) return;
    *(u16 *)(arg0 + 0x38) = 0;
    func_80192608();
    arg0[0x29] = arg0[0x29] + 1;
}

s32 func_80192608();                                  /* extern */

void func_8019291C(void) {
    func_80192608();
}

void func_8019293C(void) {
}

__asm__(".section .rodata\n\tD_801A34C8:\n\t.word func_801928C4\n\t.word func_8019291C\n\t.word func_8019293C\n\t.section .text\n");

extern Handlers3 D_801A34C8;

s32 func_80192944(u8 *arg0) {
    Handlers3 t = D_801A34C8;

    ((Handler *)&t)[arg0[0x29]](arg0);

    if (D_801CDBC8 == 0) {
        *(u16 *)(arg0 + 0x3C) = *(u16 *)(arg0 + 0x3C) + 1;
    }

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

void func_80192A08(u8 *arg0) {
    MATRIX m;
    BattleEffectPrim *prim;

    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    func_80190C1C((u16 *)&m);
    func_80190DE4(&m, *(s16 *)(arg0 + 0x46));
    func_80190C54(&m, *(s16 *)(arg0 + 0x44));
    func_80190F70(&m, *(s16 *)(arg0 + 0x48));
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
    prim->flags = 0x30;
    prim->depth = *(s16 *)(arg0 + 0x50);
    prim->flags |= 0xC0;
    D_800FA5F0 = func_800CBC68(prim, D_800FA5E8->ot, 2, D_800FA5F0);
    func_800B36B8(0x58);
}

DEFINE_COUNT6_COMP6(func_80192B28);

__asm__(".globl func_8019311C\nfunc_8019311C:\n\t.word 0x27BDFFE0\n\t.word 0x00803821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00A05821\n\t.word 0x24420003\n\t.L80193138:\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x00004821\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x00000000\n\t.word 0x19400048\n\t.word 0x24E70004\n\t.word 0x2408FF00\n\t.word 0x24E60008\n\t.L80193190:\n\t.word 0x3C05FF00\n\t.word 0x8CC40004\n\t.word 0x34A5FFFF\n\t.word 0x00881024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC30008\n\t.word 0x008B2021\n\t.word 0x00681024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B1821\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA30014\n\t.word 0x00452824\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA20018\n\t.word 0x10800006\n\t.word 0xAFA50018\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80193218:\n\t.word 0x8FA20010\n\t.word 0x8FA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20014\n\t.word 0x2463FFC0\n\t.word 0xAFA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20014\n\t.L8019323C:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA30018\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0x3063007F\n\t.word 0xAFA20014\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA30018\n\t.word 0x00441025\n\t.word 0xACC20004\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x24E70014\n\t.word 0x00431025\n\t.word 0xACC20008\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFBC\n\t.word 0x24C60014\n\t.L801932A4:\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x19400057\n\t.word 0x00004821\n\t.word 0x240CFF00\n\t.word 0x24E60014\n\t.L801932BC:\n\t.word 0x3C05FF00\n\t.word 0x8CC4FFF8\n\t.word 0x34A5FF00\n\t.word 0x008C1024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC3FFFC\n\t.word 0x008B2021\n\t.word 0x006C1024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B4021\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA80014\n\t.word 0x00452824\n\t.word 0x3043007F\n\t.word 0xAFA2001C\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA30018\n\t.word 0x006B1821\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA2001C\n\t.word 0xAFA30018\n\t.word 0x10800008\n\t.word 0xAFA5001C\n\t.word 0x2D020080\n\t.word 0x10400005\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.L80193360:\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20018\n\t.word 0x2463FFC0\n\t.word 0xAFA30014\n\t.word 0x8FA3001C\n\t.word 0x2442FFC0\n\t.word 0x2463FFC0\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.L80193390:\n\t.word 0x24E70018\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA3001C\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0xAFA20014\n\t.word 0x8FA20018\n\t.word 0x3063007F\n\t.word 0x3042007F\n\t.word 0xAFA20018\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA3001C\n\t.word 0x00441025\n\t.word 0xACC2FFF8\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC2FFFC\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFAD\n\t.word 0x24C60018\n\t.L8019340C:\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x00004821\n\t.word 0x000A1080\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x000210C0\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x00000000\n\t.word 0x19400048\n\t.word 0x24E70004\n\t.word 0x2408FF00\n\t.word 0x24E60008\n\t.L80193458:\n\t.word 0x3C05FF00\n\t.word 0x8CC40004\n\t.word 0x34A5FFFF\n\t.word 0x00881024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC30008\n\t.word 0x008B2021\n\t.word 0x00681024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B1821\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA30014\n\t.word 0x00452824\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA20018\n\t.word 0x10800006\n\t.word 0xAFA50018\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801934E0:\n\t.word 0x8FA20010\n\t.word 0x8FA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20014\n\t.word 0x2463FFC0\n\t.word 0xAFA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20014\n\t.L80193504:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA30018\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0x3063007F\n\t.word 0xAFA20014\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA30018\n\t.word 0x00441025\n\t.word 0xACC20004\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x24E7001C\n\t.word 0x00431025\n\t.word 0xACC20008\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFBC\n\t.word 0x24C6001C\n\t.L8019356C:\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x19400056\n\t.word 0x00004821\n\t.word 0x2408FF00\n\t.word 0x24E60014\n\t.L80193584:\n\t.word 0x3C05FF00\n\t.word 0x8CC4FFF8\n\t.word 0x34A5FF00\n\t.word 0x00881024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC3FFFC\n\t.word 0x008B2021\n\t.word 0x00681024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B3821\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA70014\n\t.word 0x00452824\n\t.word 0x3043007F\n\t.word 0xAFA2001C\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA30018\n\t.word 0x006B1821\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA2001C\n\t.word 0xAFA30018\n\t.word 0x10800008\n\t.word 0xAFA5001C\n\t.word 0x2CE20080\n\t.word 0x10400005\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.L80193628:\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20018\n\t.word 0x2463FFC0\n\t.word 0xAFA30014\n\t.word 0x8FA3001C\n\t.word 0x2442FFC0\n\t.word 0x2463FFC0\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.L80193658:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA3001C\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0xAFA20014\n\t.word 0x8FA20018\n\t.word 0x3063007F\n\t.word 0x3042007F\n\t.word 0xAFA20018\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA3001C\n\t.word 0x00441025\n\t.word 0xACC2FFF8\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC2FFFC\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFAE\n\t.word 0x24C60024\n\t.L801936D0:\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

void func_801936DC(void *arg0, s16 arg1) {
    typedef struct {
        u8 pad0[0x26];
        u16 flags;
        u8 pad28[0x4C - 0x28];
        s32 unk4C;
        u16 unk50;
        u16 pad52;
        s16 unk54;
    } Effect;
    typedef struct {
        s32 anim;
        u16 frame;
        u8 pad6[0x24 - 0x6];
        u16 flags;
    } Prim;
    Effect *e = arg0;
    Prim *prim;
    void *head;

    if (!(e->flags & 4)) {
        func_800C96E4((u8 *)e + 0x1C, arg1, e->unk54);
        prim = func_800B3698(0xB4);
        prim->anim = e->unk4C;
        prim->frame = e->unk50;
        prim->flags = 0;
        head = D_800FA5F0;
        D_800FA5F0 = func_800C9E10(prim, D_800FA5E8->ot, 2, head);
        func_800B36B8(0xB4);
    }
}

__asm__(".globl func_80193774\nfunc_80193774:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C108010\n\t.word 0x8E22004C\n\t.word 0x8E07A5F0\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801937F8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

s32 func_80193810(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


void func_80193858(u8 *arg0, u8 *arg1) {
    u16 *counter = (u16 *)(arg0 + 0x50);
    s32 limit = *(s16 *)(arg0 + 0x52);

    (*counter)++;
    if (limit < (s16)*counter) {
        *counter = 0;
    }
}

__asm__(".globl func_80193888\nfunc_80193888:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x08064E7E\n\t.word 0xA7A30014\n\t.L801938EC:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L8019392C:\n\t.word 0x00101040\n\t.L80193930:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801D\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08064E5C\n\t.word 0xA462D754\n\t.L80193968:\n\t.word 0x3C02801D\n\t.word 0xA440D754\n\t.L80193970:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801D\n\t.word 0x2484D750\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L801939F8:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_80193A1C\nfunc_80193A1C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x08064EA2\n\t.word 0x02201021\n\t.L80193A3C:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193A54:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193A6C:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x08064EA1\n\t.word 0x00711821\n\t.L80193A80:\n\t.word 0x02231823\n\t.L80193A84:\n\t.word 0x00601021\n\t.L80193A88:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

s32 func_80193AA0(s32 arg0, s32 arg1) {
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

__asm__(".globl func_80193B44\nfunc_80193B44:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C064EA8\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C064EA8\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C064EA8\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_80193BBC(s32 *arg0, MATRIX *m) {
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
    func_80190C1C((u16 *)m);
    if (rot[2]) {
        func_80190F70(m, rot[2]);
    }
    if (rot[0]) {
        func_80190C54(m, rot[0]);
    }
    if (rot[1]) {
        func_80190DE4(m, rot[1]);
    }
}

__asm__(".globl func_80193C88\nfunc_80193C88:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C064EA8\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L80193CD8:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x08064F42\n\t.word 0x00601021\n\t.L80193CF0:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L80193CF8:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L80193D04:\n\t.word 0x00601021\n\t.L80193D08:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80193D1C\nfunc_80193D1C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C064F22\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C064F22\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C064F22\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_80193D94\nfunc_80193D94:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00051400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0xAFBF0014\n\t.word 0x0C064E87\n\t.word 0x00052023\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00501821\n\t.word 0x0460000C\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x28621000\n\t.word 0x1440000C\n\t.word 0x00601021\n\t.word 0x2463F000\n\t.L80193DE8:\n\t.word 0x28621000\n\t.word 0x1040FFFE\n\t.word 0x2463F000\n\t.word 0x24631000\n\t.word 0x08064F84\n\t.word 0x00601021\n\t.L80193E00:\n\t.word 0x1860FFFF\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x00601021\n\t.L80193E10:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_80193E24\nfunc_80193E24:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x86240000\n\t.word 0x86450000\n\t.word 0x0C064F65\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x86240002\n\t.word 0x86450002\n\t.word 0x0C064F65\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x86240004\n\t.word 0x86450004\n\t.word 0x0C064F65\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_80193E9C(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_80193ECC(s32 arg0, s32 *arg1) {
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

void func_80193F28(s32 arg0, s32 *arg1) {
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

__asm__(".globl func_80193FF4\nfunc_80193FF4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x868201CA\n\t.word 0x8E63012C\n\t.word 0x8E650130\n\t.word 0x8E660134\n\t.word 0x00621821\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x3C02801D\n\t.word 0x90640000\n\t.word 0x8C47E1C0\n\t.word 0x90A30000\n\t.word 0x00042080\n\t.word 0x00031880\n\t.word 0x8CE2022C\n\t.word 0x8CE50230\n\t.word 0x00822021\n\t.word 0x00651821\n\t.word 0x90C20000\n\t.word 0x8C920000\n\t.word 0x8C700000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C510000\n\t.word 0x1200003B\n\t.word 0x00000000\n\t.word 0x12200039\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x26490008\n\t.word 0x26080008\n\t.word 0x26270008\n\t.word 0x00002821\n\t.word 0x00403021\n\t.word 0x24021000\n\t.word 0x868301CA\n\t.word 0x8E640138\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x84630000\n\t.word 0x8E440004\n\t.word 0x00431023\n\t.word 0xACC30004\n\t.word 0x18800025\n\t.word 0xACC20000\n\t.L801940CC:\n\t.word 0x8CCA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25080008\n\t.word 0x8CCA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFDD\n\t.word 0x25290008\n\t.L8019415C:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.L80194164:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

#include "effect/lib/emit_flat.h"

DEFINE_FLAT_TRI(func_80194188)

DEFINE_FLAT_QUAD(func_80194454)

__asm__(".globl func_80194778\nfunc_80194778:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000CC\n\t.word 0xAD4E0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801947CC:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80194840:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80194864:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400083\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08065241\n\t.word 0x00431021\n\t.L801948F4:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80194904:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L8019490C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08065250\n\t.word 0x00431021\n\t.L80194930:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80194940:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L8019494C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400056\n\t.word 0x00000000\n\t.L80194978:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801949B0:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801949C8:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801949E0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801949F8:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80194A10:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L80194A2C:\n\t.word 0x10460027\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80194A78:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80194ACC:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF3C\n\t.word 0x25CE0014\n\t.L80194AE0:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_80194B00\nfunc_80194B00:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000E6\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L80194B48:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80194BC0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80194BE4:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x00021402\n\t.word 0xAD220020\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08065324\n\t.word 0x00431021\n\t.L80194C80:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80194C90:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L80194C98:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08065333\n\t.word 0x00431021\n\t.L80194CBC:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80194CCC:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L80194CD8:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L80194D04:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80194D54:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80194D6C:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80194D84:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80194D9C:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80194DB4:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L80194DCC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80194DF4:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80194E10:\n\t.word 0x2402000F\n\t.word 0x10620027\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80194E60:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80194EB4:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF21\n\t.word 0x25CE0018\n\t.L80194EC8:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

__asm__(".globl func_80194EE4\nfunc_80194EE4:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000AF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E90014\n\t.L80194F2C:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L80194FA4:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L80194FC8:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400075\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L80195028:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80195060:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80195078:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80195090:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801950A8:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801950C0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801950DC:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x0806545B\n\t.word 0x2529001C\n\t.L80195150:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x2529001C\n\t.L8019516C:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801951BC:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF58\n\t.word 0x25AD0014\n\t.L801951D0:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_801951EC\nfunc_801951EC:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000CF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E9001C\n\t.L80195234:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801952AC:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801952D0:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400095\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L80195330:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80195380:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80195398:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801953B0:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801953C8:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801953E0:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801953F8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80195420:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L8019543C:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806553D\n\t.word 0x25290024\n\t.L801954CC:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290024\n\t.L801954F4:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80195544:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF38\n\t.word 0x25AD0018\n\t.L80195558:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_80195574\nfunc_80195574:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000DC\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E9001C\n\t.L801955BC:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L80195634:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L80195658:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400093\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95430010\n\t.word 0x080655BE\n\t.word 0x00431021\n\t.L801956E8:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801956F8:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L80195700:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430014\n\t.word 0x080655CD\n\t.word 0x00431021\n\t.L80195724:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80195734:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00004021\n\t.L80195740:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L8019576C:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801957A4:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801957BC:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801957D4:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801957EC:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80195804:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80195820:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x0806562C\n\t.word 0x25290028\n\t.L80195894:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290028\n\t.L801958B0:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80195900:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF2B\n\t.word 0x25AD001C\n\t.L80195914:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_80195930\nfunc_80195930:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000FF\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90028\n\t.L80195978:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801959F0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L80195A14:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B3\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x080656B0\n\t.word 0x00431021\n\t.L80195AB0:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80195AC0:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L80195AC8:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x080656BF\n\t.word 0x00431021\n\t.L80195AEC:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80195AFC:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L80195B08:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L80195B34:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80195B84:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80195B9C:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80195BB4:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80195BCC:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80195BE4:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L80195BFC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80195C24:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80195C40:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806573E\n\t.word 0x25290034\n\t.L80195CD0:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290034\n\t.L80195CF8:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80195D48:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF08\n\t.word 0x25AD0024\n\t.L80195D5C:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

__asm__(".globl func_80195D78\nfunc_80195D78:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L80195DB8:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L80195DD8:\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065062\n\t.word 0x02403021\n\t.word 0x0806578C\n\t.word 0x00403821\n\t.L80195E28:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195E30:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065115\n\t.word 0x02403021\n\t.word 0x08065799\n\t.word 0x00403821\n\t.L80195E5C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195E64:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0651DE\n\t.word 0x02403021\n\t.word 0x080657A6\n\t.word 0x00403821\n\t.L80195E90:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195E98:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0652C0\n\t.word 0x02403021\n\t.word 0x080657B3\n\t.word 0x00403821\n\t.L80195EC4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195ECC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0653B9\n\t.word 0x02403021\n\t.word 0x080657C0\n\t.word 0x00403821\n\t.L80195EF8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195F00:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06547B\n\t.word 0x02403021\n\t.word 0x080657CD\n\t.word 0x00403821\n\t.L80195F2C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195F34:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06555D\n\t.word 0x02403021\n\t.word 0x080657DA\n\t.word 0x00403821\n\t.L80195F60:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195F68:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06564C\n\t.word 0x02403021\n\t.word 0x080657E7\n\t.word 0x00403821\n\t.L80195F94:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195F9C:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_80195FBC\nfunc_80195FBC:\n\t.word 0x3C03801D\n\t.word 0x8C66DBD4\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420170\n\t.word 0x00000000\n\t.word 0xACC2FFA8\n\t.word 0x24C2FFA8\n\t.word 0x00409821\n\t.word 0xAE60001C\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC73DBD4\n\t.word 0x24020030\n\t.word 0xAE62001C\n\t.L80196018:\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8A42016F\n\t.word 0x9A42016C\n\t.word 0x00000000\n\t.word 0xA8C2FFB3\n\t.word 0xB8C2FFB0\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.L80196058:\n\t.word 0x924301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x264200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C06575E\n\t.word 0x24A50044\n\t.word 0x08065862\n\t.word 0xAE02A5F0\n\t.L801960D0:\n\t.word 0x924201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00008821\n\t.word 0x265400AC\n\t.word 0x3C158010\n\t.word 0x02408021\n\t.L801960EC:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE4200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE4200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE4200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C06575E\n\t.word 0x24A50044\n\t.word 0xAEA2A5F0\n\t.word 0x924201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L80196188:\n\t.word 0x3C03801D\n\t.word 0x8C62DBD4\n\t.word 0x00000000\n\t.word 0x24420058\n\t.word 0xAC62DBD4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801961C4\nfunc_801961C4:\n\t.word 0x3C03801D\n\t.word 0x8C62E1C0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x1200001D\n\t.word 0x24120001\n\t.word 0x00608821\n\t.L801961F4:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x14520014\n\t.word 0x00000000\n\t.word 0x8E23E1C0\n\t.word 0x920201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E020170\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C0657EF\n\t.word 0x02002021\n\t.L80196250:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFE6\n\t.word 0x00000000\n\t.L80196260:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_8019627C\nfunc_8019627C:\n\t.word 0x27BDFF50\n\t.word 0xAFB3009C\n\t.word 0x00809821\n\t.word 0xAFB500A4\n\t.word 0x00A0A821\n\t.word 0xAFBF00A8\n\t.word 0xAFB400A0\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8A620197\n\t.word 0x9A620194\n\t.word 0x8A63019B\n\t.word 0x9A630198\n\t.word 0xAA6200CF\n\t.word 0xBA6200CC\n\t.word 0xAA6300D3\n\t.word 0xBA6300D0\n\t.word 0x866301CA\n\t.word 0x8EA200D8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CC\n\t.word 0x8EA200DC\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CE\n\t.word 0x94630000\n\t.word 0x966400D0\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CE\n\t.word 0x8EA200E0\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x30420FFF\n\t.word 0x00832021\n\t.word 0xA66400D0\n\t.word 0x00801821\n\t.word 0xA66200CC\n\t.word 0x966200CE\n\t.word 0x30630FFF\n\t.word 0xA66300D0\n\t.word 0x30420FFF\n\t.word 0xA66200CE\n\t.word 0x8E6200DC\n\t.word 0x8E6300E0\n\t.word 0x8E6400E4\n\t.word 0x8E6500E8\n\t.word 0xAE62011C\n\t.word 0xAE630120\n\t.word 0xAE640124\n\t.word 0xAE650128\n\t.word 0x92A30027\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062006D\n\t.word 0x00000000\n\t.word 0x0806598C\n\t.word 0x00000000\n\t.L8019638C:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00008821\n\t.word 0x02608021\n\t.word 0x0220A021\n\t.word 0x02609021\n\t.L801963A8:\n\t.word 0x26620184\n\t.word 0x14400003\n\t.word 0x26620174\n\t.word 0x10400027\n\t.word 0x00000000\n\t.L801963BC:\n\t.word 0x8E420174\n\t.word 0x8E430184\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420174\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00112880\n\t.word 0x24A50174\n\t.word 0x0C064FB3\n\t.word 0x02652821\n\t.L801963EC:\n\t.word 0x00112140\n\t.word 0x2484000C\n\t.word 0x02642021\n\t.word 0x27A50050\n\t.word 0xAFA00050\n\t.word 0x8E420174\n\t.word 0x27A60060\n\t.word 0xAFA00058\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xAFA20054\n\t.word 0x8E02012C\n\t.word 0x8FA30060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8FA30064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020130\n\t.word 0x8E020134\n\t.word 0x8FA30068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020134\n\t.L80196454:\n\t.word 0x8E020220\n\t.word 0x8E040260\n\t.word 0x8E030224\n\t.word 0x8E050264\n\t.word 0x00441021\n\t.word 0xAE020220\n\t.word 0x8E020228\n\t.word 0x8E040268\n\t.word 0x00651821\n\t.word 0xAE030224\n\t.word 0x8E0301E0\n\t.word 0x8E050220\n\t.word 0x00441021\n\t.word 0xAE020228\n\t.word 0x8E0201E4\n\t.word 0x8E040224\n\t.word 0x00651821\n\t.word 0xAE0301E0\n\t.word 0x8E0301E8\n\t.word 0x8E050228\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE0201E4\n\t.word 0xAE0301E8\n\t.word 0x8E6301DC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0201E4\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x268501E0\n\t.word 0x0C064FCA\n\t.word 0x02652821\n\t.L801964DC:\n\t.word 0x26940010\n\t.word 0x26520004\n\t.word 0x26310001\n\t.word 0x8E02012C\n\t.word 0x8E0301E0\n\t.word 0x8E0401E4\n\t.word 0x8E0501E8\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8E030134\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE020130\n\t.word 0xAE030134\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFA0\n\t.word 0x26100010\n\t.word 0x0806598C\n\t.word 0x00000000\n\t.L80196534:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040003C\n\t.word 0x00008821\n\t.word 0x27B40070\n\t.word 0x2412012C\n\t.word 0x02608021\n\t.L80196550:\n\t.word 0x866201CA\n\t.word 0x8EA3013C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE02012C\n\t.word 0x866201CA\n\t.word 0x8EA30140\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020130\n\t.word 0x866201CA\n\t.word 0x8EA30144\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020134\n\t.word 0x8E6601BC\n\t.word 0x00000000\n\t.word 0x10C00011\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L80196600:\n\t.word 0x0C064307\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x02722821\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFC9\n\t.word 0x26100010\n\t.L80196630:\n\t.word 0x92A40026\n\t.word 0x24020001\n\t.word 0x148200A1\n\t.word 0x00000000\n\t.word 0x92A3001D\n\t.word 0x8E7001BC\n\t.word 0x10640035\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x27B10070\n\t.word 0x08065A1E\n\t.word 0x00000000\n\t.L80196668:\n\t.word 0x10620054\n\t.word 0x24020003\n\t.word 0x1062006B\n\t.word 0x3C02801D\n\t.word 0x08065A1E\n\t.word 0x00000000\n\t.L80196680:\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801966D0:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02202021\n\t.L801966E8:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02202021\n\t.L80196700:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0005B\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02202021\n\t.word 0x08065A1E\n\t.word 0x00000000\n\t.L80196720:\n\t.word 0x27B10070\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L80196774:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02202021\n\t.L8019678C:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02202021\n\t.L801967A4:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x02202021\n\t.word 0x08065A1C\n\t.word 0x00000000\n\t.L801967BC:\n\t.word 0x3C02801D\n\t.word 0x27B00070\n\t.word 0x8C44DBD0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02002021\n\t.L801967E8:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80196800:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.word 0x08065A1E\n\t.word 0x00000000\n\t.L80196820:\n\t.word 0x27B00070\n\t.word 0x8C44DBD0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.L80196848:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80196860:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L80196870:\n\t.word 0x0C0643DC\n\t.word 0x00000000\n\t.L80196878:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008821\n\t.word 0x27B20010\n\t.word 0x2410012C\n\t.L80196890:\n\t.word 0x27A40070\n\t.word 0x02702821\n\t.word 0x0C00FF61\n\t.word 0x02403021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x26100010\n\t.word 0x08065A44\n\t.word 0x00000000\n\t.L801968C0:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801968D8:\n\t.word 0x8CC2012C\n\t.word 0x8CC30130\n\t.word 0x8CC40134\n\t.word 0x8CC50138\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.L80196910:\n\t.word 0x92A30022\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x08065A88\n\t.word 0x00000000\n\t.L80196930:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L80196948:\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.word 0x08065A88\n\t.word 0x00000000\n\t.L80196988:\n\t.word 0x8E6801BC\n\t.word 0x00000000\n\t.word 0x11000023\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801969B0:\n\t.word 0x8D02004C\n\t.word 0x8D030050\n\t.word 0x8D040054\n\t.word 0x8D050058\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x8CC200DC\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC200DC\n\t.word 0x8CC200E0\n\t.word 0x8CE30004\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xACC200E0\n\t.word 0x8CC200E4\n\t.word 0x8CE30008\n\t.word 0x24E70010\n\t.word 0x00431021\n\t.word 0xACC200E4\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x24C60010\n\t.L80196A20:\n\t.word 0x92A3001B\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00008821\n\t.word 0x02601821\n\t.L80196A44:\n\t.word 0xAC6000E0\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFFB\n\t.word 0x24630010\n\t.L80196A5C:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x808 */

__asm__(".globl func_80196A84\nfunc_80196A84:\n\t.word 0x90A30016\n\t.word 0x24050001\n\t.word 0x1065002F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x08065ADC\n\t.word 0x00000000\n\t.L80196AAC:\n\t.word 0x24020002\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x08065ADC\n\t.word 0x00000000\n\t.L80196AC0:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.word 0x08065ADC\n\t.word 0xA08501D2\n\t.L80196AEC:\n\t.word 0x908201D0\n\t.word 0x908301D4\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x908201D5\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2442FFFF\n\t.word 0x908301D3\n\t.word 0xA08201D5\n\t.word 0xA08301D0\n\t.L80196B28:\n\t.word 0x908301D0\n\t.word 0x908201D1\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1040000D\n\t.word 0x24020001\n\t.word 0xA08001D0\n\t.word 0x08065ADC\n\t.word 0xA08201D2\n\t.L80196B4C:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.L80196B70:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".globl func_80196B78\nfunc_80196B78:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400014\n\t.word 0x00808821\n\t.word 0x862301CA\n\t.word 0x8E62012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801D\n\t.word 0x8C63E1C0\n\t.word 0x90420000\n\t.word 0x8C63022C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE220170\n\t.word 0x92630016\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C064FFD\n\t.word 0x00000000\n\t.L80196BF8:\n\t.word 0x9263001B\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x104000EE\n\t.word 0x3C02801A\n\t.word 0x244234D8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x2630008C\n\t.word 0x8C44DBD0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x08065BEA\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x146000D7\n\t.word 0x00000000\n\t.word 0x10C00068\n\t.word 0x00000000\n\t.word 0x08065B71\n\t.word 0x00000000\n\t.L80196C78:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08065B34\n\t.word 0x00000000\n\t.L80196CC8:\n\t.word 0x0C064307\n\t.word 0x2624008C\n\t.L80196CD0:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x2624008C\n\t.L80196CE8:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x2624008C\n\t.L80196D00:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A000AD\n\t.word 0x2624008C\n\t.word 0x08065BEE\n\t.word 0x00000000\n\t.word 0x2630008C\n\t.word 0x0C064307\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C064315\n\t.word 0x24050400\n\t.word 0x08065BF0\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C44DBD0\n\t.word 0x0C06443F\n\t.word 0x2632008C\n\t.word 0x02402021\n\t.word 0x0C064307\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x10A00098\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02402021\n\t.word 0x08065BF0\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620038\n\t.word 0x28620002\n\t.word 0x10400006\n\t.word 0x24020002\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08065BF0\n\t.word 0x00000000\n\t.L80196DA0:\n\t.word 0x24020002\n\t.L80196DA4:\n\t.word 0x10620057\n\t.word 0x24020003\n\t.word 0x1062006E\n\t.word 0x3C02801D\n\t.word 0x08065BF0\n\t.word 0x00000000\n\t.L80196DBC:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.L80196DC4:\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08065B85\n\t.word 0x00000000\n\t.L80196E0C:\n\t.word 0x0C064307\n\t.word 0x2624008C\n\t.L80196E14:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x2624008C\n\t.L80196E2C:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x2624008C\n\t.L80196E44:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0005C\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x2624008C\n\t.word 0x08065BF0\n\t.word 0x00000000\n\t.L80196E64:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08065BAF\n\t.word 0x00000000\n\t.L80196EB4:\n\t.word 0x0C064307\n\t.word 0x2624008C\n\t.L80196EBC:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x2624008C\n\t.L80196ED4:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x2624008C\n\t.L80196EEC:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x2624008C\n\t.word 0x08065BEE\n\t.word 0x00000000\n\t.L80196F04:\n\t.word 0x3C02801D\n\t.word 0x2630008C\n\t.word 0x8C44DBD0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02002021\n\t.L80196F30:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80196F48:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.word 0x08065BF0\n\t.word 0x00000000\n\t.L80196F68:\n\t.word 0x2630008C\n\t.word 0x8C44DBD0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.L80196F90:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80196FA8:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L80196FB8:\n\t.word 0x0C0643DC\n\t.word 0x00000000\n\t.L80196FC0:\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400038\n\t.word 0x2624008C\n\t.word 0x862301CA\n\t.word 0x8E6200F0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016C\n\t.word 0x8E6200F4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016D\n\t.word 0x8E6200F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016E\n\t.word 0x00601021\n\t.word 0x8E6300FC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62201CE\n\t.word 0x862201CA\n\t.word 0x8E6300E4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D4\n\t.word 0x862201CA\n\t.word 0x8E6300E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D6\n\t.word 0x862201CA\n\t.word 0x8E6300EC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x862300D4\n\t.word 0xA62200D8\n\t.word 0xAFA30010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x862200D8\n\t.word 0x27A50010\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.L801970B4:\n\t.word 0x922301D8\n\t.word 0x24020001\n\t.word 0x14620071\n\t.word 0x00000000\n\t.word 0x8E2300DC\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801970D8:\n\t.word 0x8E2400E0\n\t.word 0x00031403\n\t.word 0x04810003\n\t.word 0xAE2200A0\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801970F0:\n\t.word 0x8E2300E4\n\t.word 0x00041403\n\t.word 0x04610003\n\t.word 0xAE2200A4\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L80197108:\n\t.word 0x00031403\n\t.word 0x3C03801D\n\t.word 0x2463DBD0\n\t.word 0xAE2200A8\n\t.word 0x8C690000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x86630038\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08065D26\n\t.word 0xAE2200C8\n\t.L80197284:\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x00003021\n\t.word 0x3407FFFF\n\t.word 0x3C02801D\n\t.word 0x2448DBD0\n\t.word 0x02202021\n\t.word 0x02202821\n\t.L801972A8:\n\t.word 0x8CA200DC\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801972BC:\n\t.word 0x00021403\n\t.word 0xAE2200A0\n\t.word 0x8CA200E0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801972D8:\n\t.word 0x00021403\n\t.word 0xAE2200A4\n\t.word 0x8CA200E4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801972F4:\n\t.word 0x00021403\n\t.word 0xAE2200A8\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x962200C0\n\t.word 0x00000000\n\t.word 0xA482019C\n\t.word 0x962200C4\n\t.word 0x00000000\n\t.word 0xA482019E\n\t.word 0x962200C8\n\t.word 0x24A50010\n\t.word 0xA48201A0\n\t.word 0x96630038\n\t.word 0x24C60001\n\t.word 0x00431021\n\t.word 0xA48201A0\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FF85\n\t.word 0x24840008\n\t.L80197498:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x940 */

void *func_801974B8(void *arg0, s32 arg1) {
    extern s32 D_801CE1BC;
    extern s16 D_801CE1C6;
    extern void *D_801CE1C0;
    extern void func_80191D6C(s32 *, s32);
    extern void func_8019A104(void *, s16);
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801CE1C6;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801CE1BC);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_80191D6C((s32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801CE1C0 + 0x16))++;
            func_8019A104(p, 1);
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
    D_801CE1C6 = var_s0;
    return result;
}

}

}

}

void func_801976B8(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE1C0__b6099 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80196A84__b6099(arg0, step);
        if (func_8019760C__b6099(arg0, step) == 0) {
            func_8019627C__b6099(arg0, step);
            func_80196B78__b6099(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_8019A140__b6099(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE1C0__b6099 + 0x16) = *(u16 *)(D_801CE1C0__b6099 + 0x16) - 1;
        return;
    }
}

void func_801976B8(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE1C0__b6099 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80196A84__b6099(arg0, step);
        if (func_8019760C__b6099(arg0, step) == 0) {
            func_8019627C__b6099(arg0, step);
            func_80196B78__b6099(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_8019A140__b6099(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE1C0__b6099 + 0x16) = *(u16 *)(D_801CE1C0__b6099 + 0x16) - 1;
        return;
    }
}

void func_801976B8(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE1C0__b6099 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80196A84__b6099(arg0, step);
        if (func_8019760C__b6099(arg0, step) == 0) {
            func_8019627C__b6099(arg0, step);
            func_80196B78__b6099(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_8019A140__b6099(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE1C0__b6099 + 0x16) = *(u16 *)(D_801CE1C0__b6099 + 0x16) - 1;
        return;
    }
}

void func_801976B8(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE1C0__b6099 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80196A84__b6099(arg0, step);
        if (func_8019760C__b6099(arg0, step) == 0) {
            func_8019627C__b6099(arg0, step);
            func_80196B78__b6099(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_8019A140__b6099(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE1C0__b6099 + 0x16) = *(u16 *)(D_801CE1C0__b6099 + 0x16) - 1;
        return;
    }
}

void func_801976B8(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE1C0__b6099 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80196A84__b6099(arg0, step);
        if (func_8019760C__b6099(arg0, step) == 0) {
            func_8019627C__b6099(arg0, step);
            func_80196B78__b6099(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_8019A140__b6099(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE1C0__b6099 + 0x16) = *(u16 *)(D_801CE1C0__b6099 + 0x16) - 1;
        return;
    }
}

void func_801976B8(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE1C0__b6099 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80196A84__b6099(arg0, step);
        if (func_8019760C__b6099(arg0, step) == 0) {
            func_8019627C__b6099(arg0, step);
            func_80196B78__b6099(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_8019A140__b6099(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE1C0__b6099 + 0x16) = *(u16 *)(D_801CE1C0__b6099 + 0x16) - 1;
        return;
    }
}

void func_801976B8(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE1C0__b6099 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80196A84__b6099(arg0, step);
        if (func_8019760C__b6099(arg0, step) == 0) {
            func_8019627C__b6099(arg0, step);
            func_80196B78__b6099(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_8019A140__b6099(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE1C0__b6099 + 0x16) = *(u16 *)(D_801CE1C0__b6099 + 0x16) - 1;
        return;
    }
}

}

}

}

}

}

}

extern void func_80198230(u8 *, u8, u8);
void func_801975D4(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1)
        func_80198230(arg0, arg1[0x31], arg0[0x1D9]);
}

typedef struct { u8 pad[0x1E]; u8 kind; } Step;
typedef struct { u8 pad[0x1C8]; s16 counter; u8 pad2[8]; u8 flag; } Particle__B12_59;
extern void func_801975D4__b12(Particle__B12_59 *, Step *) __asm__("func_801975D4");


s32 func_8019760C(Particle__B12_59 *particle, Step *step) {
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
        func_801975D4__b12(particle, step);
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
    func_801975D4__b12(particle, step);
    return 1;
}


extern u8 *D_801CE1C0__b6099 __asm__("D_801CE1C0");
extern void func_80196A84__b6099(u8 *, u8 *) __asm__("func_80196A84");
extern s32 func_8019760C__b6099(u8 *, u8 *) __asm__("func_8019760C");
extern void func_8019627C__b6099(u8 *, u8 *) __asm__("func_8019627C");
extern void func_80196B78__b6099(u8 *, u8 *) __asm__("func_80196B78");
extern void func_8019A140__b6099(u8 *) __asm__("func_8019A140");

void func_801976B8(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE1C0__b6099 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80196A84__b6099(arg0, step);
        if (func_8019760C__b6099(arg0, step) == 0) {
            func_8019627C__b6099(arg0, step);
            func_80196B78__b6099(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_8019A140__b6099(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE1C0__b6099 + 0x16) = *(u16 *)(D_801CE1C0__b6099 + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801977A4(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

__asm__(".globl func_801977BC\nfunc_801977BC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200169\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L80197830:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x08065E2E\n\t.word 0xAE4000AC\n\t.L80197880:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801978B8:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x08065E4B\n\t.word 0xA642006C\n\t.L80197924:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L8019792C:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L80197BF0:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400057\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L80197C8C:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x0441002D\n\t.word 0x00172080\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x08065F64\n\t.word 0xACA20000\n\t.L80197D54:\n\t.word 0x00172080\n\t.L80197D58:\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L80197D90:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FEA1\n\t.word 0xAFA90014\n\t.L80197DB0:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x62C */

__asm__(".globl func_80197DE8\nfunc_80197DE8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L80197E88:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x08065FC6\n\t.word 0x00822023\n\t.L80197F00:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L80197F18:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L80197F20:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L80197F44:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L80197F60:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L80197F80:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L80197FA0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L80197FC0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L80197FE0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08066000\n\t.word 0xAE0200B0\n\t.L80197FFC:\n\t.word 0xAE0000B0\n\t.L80198000:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C065DEF\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

typedef struct { s32 unk0; u16 unk4; u8 pad[0x1E]; u16 unk24; u8 pad2[0x8E]; } func_80198050_arg0;

s32 func_80197DE8(void *, void *, s32, s32);
extern func_80198050_arg0 *D_801CDBD4;

void func_80198050(u8 *arg0) {
    func_80198050_arg0 *temp_a1;
    func_80198050_arg0 *temp_v1;

    temp_a1 = D_801CDBD4;
    temp_v1 = temp_a1 - 1;
    D_801CDBD4 = temp_v1;
    gte_SetRotMatrix((MATRIX *)(arg0 + 0xAC));
    gte_SetTransMatrix((MATRIX *)(arg0 + 0xAC));
    temp_a1[-1].unk0 = *(s32 *)(arg0 + 0x170);
    temp_v1->unk4 = *(u8 *)(arg0 + 0x1D0);
    temp_v1->unk24 = 0;
    D_800FA5F0 = func_80197DE8(temp_v1, D_800FA5E8->ot, 2, D_800FA5F0);
    D_801CDBD4 = D_801CDBD4 + 1;
}

__asm__(".globl func_80198110\nfunc_80198110:\n\t.word 0x3C02801D\n\t.word 0x8C42E1C0\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C53002C\n\t.word 0x00000000\n\t.word 0x12600033\n\t.word 0x00000000\n\t.L80198144:\n\t.word 0x86640008\n\t.word 0x24020001\n\t.word 0x1482002B\n\t.word 0x3C02801D\n\t.word 0x8C43E1C0\n\t.word 0x926201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C540000\n\t.word 0x00000000\n\t.word 0x92820016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040001F\n\t.word 0x02608821\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x14440005\n\t.word 0x02602021\n\t.word 0x0C066014\n\t.word 0x02802821\n\t.word 0x0806607F\n\t.word 0x00000000\n\t.L801981B4:\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x02608021\n\t.L801981C0:\n\t.word 0x8602019C\n\t.word 0x02202021\n\t.word 0xAE2200C0\n\t.word 0x8602019E\n\t.word 0x02802821\n\t.word 0xAE2200C4\n\t.word 0x860201A0\n\t.word 0x26520001\n\t.word 0x0C066014\n\t.word 0xAE2200C8\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.L801981FC:\n\t.word 0x8E730004\n\t.word 0x00000000\n\t.word 0x1660FFCF\n\t.word 0x00000000\n\t.L8019820C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

s32 func_80198230__alloc(void *owner, s16 source, s16 index) __asm__("func_80198230");
s32 func_80198230__alloc(void *owner, s16 source, s16 index) {
    typedef struct {
        u8 pad00[0x5C];
        void *owner;
        u8 pad60[0x9];
        u8 inUse;
        u8 unk06A;
        u8 unk06B;
    } Emitter;

    typedef struct {
        u8 pad00[0x14];
        u16 count;
    } DrawList;

    typedef struct EllOther EllOther;

    extern Emitter *emitterBank__x __asm__("D_801CE1B8");
    extern s16 emitterCursor__x __asm__("D_801CE1C4");
    extern DrawList *drawList__x __asm__("D_801CE1C0");

    extern void zeroWords__x(void *dst, s32 size) __asm__("func_80191D6C");
    extern void listAppend__x(EllOther *particle, s16 value) __asm__("func_8019A104");

    Emitter *found = NULL;
    s32 i = emitterCursor__x;
    s32 n;

    for (n = 0; n < 39 + 1; n++) {
        if (emitterBank__x[i].inUse == 0) {
            Emitter *emitter = &emitterBank__x[i];

            found = emitter;
            zeroWords__x(emitter, sizeof(Emitter));
            emitter->inUse = 1;
            emitter->unk06A = source;
            emitter->unk06B = index;
            emitter->owner = owner;
            drawList__x->count++;
            listAppend__x((EllOther *)emitter, 0);
            break;
        }
        i++;
        if (i >= 39) {
            i = 0;
        }
    }
    i++;
    if (i >= 39) {
        i = 0;
    }
    emitterCursor__x = i;
    return (s32)found;
}

__asm__(".globl func_80198350\nfunc_80198350:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020064\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020064\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x0C066850\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0xA2000069\n\t.word 0x8C43E1C0\n\t.word 0x00000000\n\t.word 0x94620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620014\n\t.L801983A4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801983B8\nfunc_801983B8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801D\n\t.word 0x8C62DBD4\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62DBD4\n\t.word 0x92C5006A\n\t.word 0x0C065D2E\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801D\n\t.word 0x8C43E1C0\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C065DE9\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C064E87\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L80198494:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801984AC:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L801984FC:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C064307\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02202021\n\t.L80198554:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02202021\n\t.L8019856C:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02202021\n\t.L80198584:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198610:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198628:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L80198634:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198664:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019867C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L80198688:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801986B8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801986D0:\n\t.word 0x00001810\n\t.word 0x080661CC\n\t.word 0xA623004C\n\t.L801986DC:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L80198730:\n\t.word 0x2402F000\n\t.L80198734:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x080662C7\n\t.word 0xAE22003C\n\t.L801987E4:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C064307\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02202021\n\t.L80198828:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02202021\n\t.L80198840:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x02202021\n\t.L80198858:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L80198870:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801988EC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198904:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L80198910:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198940:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198958:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L80198964:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198994:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801989AC:\n\t.word 0x00001810\n\t.word 0x08066295\n\t.word 0xA623004C\n\t.L801989B8:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198A14:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198A2C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L80198A38:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L80198A54:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L80198A7C:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L80198B1C:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L80198B64:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x080662F0\n\t.word 0x2442000C\n\t.L80198B84:\n\t.word 0x2665003C\n\t.word 0x0C064F89\n\t.word 0x26660044\n\t.word 0x080662EF\n\t.word 0x00151140\n\t.L80198B98:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L80198BBC:\n\t.word 0x2442000C\n\t.L80198BC0:\n\t.word 0x02828021\n\t.word 0x0C064307\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0643DC\n\t.word 0x02002021\n\t.L80198BE4:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x02002021\n\t.L80198BFC:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C064379\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L80198C18:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C064EA8\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C064EA8\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L80198D38:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L80198D48:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C064F89\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C064E87\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L80198D84:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C064EA8\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L80198DB8:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C064ED1\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C064ED1\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C064ED1\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L80198E00:\n\t.word 0x02802021\n\t.L80198E04:\n\t.word 0x0C066915\n\t.word 0x02602821\n\t.word 0x3C03801D\n\t.word 0x8C62DBD4\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62DBD4\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

typedef struct {
    u8 pad000[0x60];
    s16 unk60;
    u8 pad062[8];
    u8 unk6A;
} func_80198E54_arg0;

typedef struct {
    u8 pad000[0x36];
    u8 unk36;
    u8 pad037[0xC8 - 0x37];
    u8 *unkC8;
} func_80198E54_step;

typedef struct {
    u8 pad000[0x224];
    func_80198E54_step **unk224;
} func_80198E54_bank;

void func_801983B8(void *, void *, u8);

extern func_80198E54_bank *bank_80198E54 __asm__("D_801CE1C0");

void func_80198E54(func_80198E54_arg0 *arg0) {
    s16 index;
    func_80198E54_step *step;
    s32 count;
    s32 value;
    s32 quotient;
    s32 remainder;
    s32 i;

    index = arg0->unk60;
    step = bank_80198E54->unk224[arg0->unk6A];
    if (index < 0x28) {
        value = step->unkC8[index];
        if (value != 0) {
            count = step->unk36;
            remainder = value % count;
            quotient = value / count;
            for (i = 0; i < quotient; i++) {
                func_801983B8(arg0, step, step->unk36);
            }
            if (remainder > 0) {
                func_801983B8(arg0, step, remainder);
            }
        }
    }
}

__asm__(".globl func_80198F54\nfunc_80198F54:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C066888\n\t.word 0x00000000\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020062\n\t.L80198F8C:\n\t.word 0x92030068\n\t.word 0x24020003\n\t.word 0x10620005\n\t.word 0x24020004\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x080663F1\n\t.word 0x00000000\n\t.L80198FAC:\n\t.word 0x0C066521\n\t.word 0x02002021\n\t.word 0x080663F1\n\t.word 0x00000000\n\t.L80198FBC:\n\t.word 0x0C0665A5\n\t.word 0x02002021\n\t.L80198FC4:\n\t.word 0x0C066395\n\t.word 0x02002021\n\t.word 0x96020060\n\t.word 0x02002021\n\t.word 0x24420001\n\t.word 0x0C0660D4\n\t.word 0xA4820060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_80198FF4\nfunc_80198FF4:\n\t.word 0x00803821\n\t.word 0x3C02801D\n\t.word 0x8C44E1C0\n\t.word 0x90E2006A\n\t.word 0x8C830224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x00000000\n\t.word 0x91030025\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x27BDFFD0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x0806644E\n\t.word 0x00000000\n\t.L80199044:\n\t.word 0x24020002\n\t.word 0x10620021\n\t.word 0x24020003\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x0806644E\n\t.word 0x00000000\n\t.L80199060:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430094\n\t.word 0x8C440098\n\t.word 0x8C45009C\n\t.word 0x8C4600A0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806644E\n\t.word 0x00000000\n\t.L80199098:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806644E\n\t.word 0x00000000\n\t.L801990D0:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x0806644E\n\t.word 0x00000000\n\t.L80199108:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.L80199138:\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199154:\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199174:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199194:\n\t.word 0xA7A20004\n\t.word 0x8CE2002C\n\t.word 0x8CE30030\n\t.word 0x8CE40034\n\t.word 0x8CE50038\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CE2003C\n\t.word 0x8CE30040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_8019927C\nfunc_8019927C:\n\t.word 0x00804021\n\t.word 0x3C02801D\n\t.word 0x8C46E1C0\n\t.word 0x9102006A\n\t.word 0x8CC30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x90E30025\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x27BDFFF0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x080664E0\n\t.word 0x00000000\n\t.L801992CC:\n\t.word 0x24020002\n\t.word 0x10620019\n\t.word 0x24020003\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x080664E0\n\t.word 0x00000000\n\t.L801992E8:\n\t.word 0x8CC201D4\n\t.word 0x8CC301D8\n\t.word 0x8CC401DC\n\t.word 0x8CC501E0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x080664E0\n\t.word 0x00000000\n\t.L80199310:\n\t.word 0x8CC201E4\n\t.word 0x8CC301E8\n\t.word 0x8CC401EC\n\t.word 0x8CC501F0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x080664E0\n\t.word 0x00000000\n\t.L80199338:\n\t.word 0x8CC201F4\n\t.word 0x8CC301F8\n\t.word 0x8CC401FC\n\t.word 0x8CC50200\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x080664E0\n\t.word 0x00000000\n\t.L80199360:\n\t.word 0x8CC20204\n\t.word 0x8CC30208\n\t.word 0x8CC4020C\n\t.word 0x8CC50210\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.L80199380:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019939C:\n\t.word 0xA7A20000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801993BC:\n\t.word 0xA7A20002\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801993DC:\n\t.word 0xA7A20004\n\t.word 0x2502002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8D03004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD03004C\n\t.word 0x87A2000A\n\t.word 0x8D030050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030050\n\t.word 0x87A2000C\n\t.word 0x8D030054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030054\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_80199484\nfunc_80199484:\n\t.word 0x00803821\n\t.word 0x3C02801D\n\t.word 0x8C43E1C0\n\t.word 0x90E2006A\n\t.word 0x8CE6005C\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x10C00077\n\t.word 0x27BDFFF0\n\t.word 0x91030035\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x8CC200DC\n\t.word 0x8CC3011C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE2004C\n\t.word 0x8CC200E0\n\t.word 0x8CC30120\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE20050\n\t.word 0x8CC200E4\n\t.word 0x8CC30124\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x08066551\n\t.word 0xACE20054\n\t.L80199524:\n\t.word 0x8CC200DC\n\t.word 0x8CC300E0\n\t.word 0x8CC400E4\n\t.word 0x8CC500E8\n\t.word 0xACE2004C\n\t.word 0xACE30050\n\t.word 0xACE40054\n\t.word 0xACE50058\n\t.L80199544:\n\t.word 0x9103001C\n\t.word 0x24020003\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xACE2002C\n\t.word 0xACE30030\n\t.word 0xACE40034\n\t.word 0xACE50038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xACE2003C\n\t.word 0xACE30040\n\t.word 0xACE40044\n\t.word 0xACE50048\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x24E4002C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801995AC:\n\t.word 0x00031403\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801995D0:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801995F0:\n\t.word 0xA7A20004\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.L80199688:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_80199694\nfunc_80199694:\n\t.word 0x00803821\n\t.word 0x3C02801D\n\t.word 0x8C45E1C0\n\t.word 0x90E2006A\n\t.word 0x8CA30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x84E40060\n\t.word 0x8D020100\n\t.word 0x8D030108\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800006\n\t.word 0x27BDFFE0\n\t.word 0x24020001\n\t.word 0x1082008E\n\t.word 0x00000000\n\t.word 0x080666A5\n\t.word 0x00000000\n\t.L801996EC:\n\t.word 0x24020001\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x080666A5\n\t.word 0x00000000\n\t.L80199710:\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x10620060\n\t.word 0x00000000\n\t.word 0x080666A5\n\t.word 0x00000000\n\t.L80199728:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199754:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199784:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43009C\n\t.word 0x0806669E\n\t.word 0x00000000\n\t.L801997A4:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801997D0:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199800:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300DC\n\t.word 0x0806669E\n\t.word 0x00000000\n\t.L80199820:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019984C:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019987C:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43011C\n\t.word 0x0806669E\n\t.word 0x00000000\n\t.L8019989C:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801998C8:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801998F8:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43015C\n\t.word 0x0806669E\n\t.word 0x00000000\n\t.L80199918:\n\t.word 0x10640020\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x080666A5\n\t.word 0x00000000\n\t.L80199938:\n\t.word 0x1062002B\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x00000000\n\t.word 0x080666A5\n\t.word 0x00000000\n\t.L80199950:\n\t.word 0x8CA301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019996C:\n\t.word 0xA7A20000\n\t.word 0x8CA301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019998C:\n\t.word 0xA7A20002\n\t.word 0x8CA301DC\n\t.word 0x0806669E\n\t.word 0x00000000\n\t.L8019999C:\n\t.word 0x8CA301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801999B8:\n\t.word 0xA7A20000\n\t.word 0x8CA301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801999D8:\n\t.word 0xA7A20002\n\t.word 0x8CA301EC\n\t.word 0x0806669E\n\t.word 0x00000000\n\t.L801999E8:\n\t.word 0x8CA301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199A04:\n\t.word 0xA7A20000\n\t.word 0x8CA301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199A24:\n\t.word 0xA7A20002\n\t.word 0x8CA301FC\n\t.word 0x0806669E\n\t.word 0x00000000\n\t.L80199A34:\n\t.word 0x8CA30204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199A50:\n\t.word 0xA7A20000\n\t.word 0x8CA30208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199A70:\n\t.word 0xA7A20002\n\t.word 0x8CA3020C\n\t.L80199A78:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199A90:\n\t.word 0xA7A20004\n\t.L80199A94:\n\t.word 0x84E20060\n\t.word 0x8D030110\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030114\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030118\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20000\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20000\n\t.word 0x97A20002\n\t.word 0x97A30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20002\n\t.word 0xA7A30004\n\t.word 0x84E40060\n\t.word 0x8D020104\n\t.word 0x8D03010C\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082008F\n\t.word 0x00000000\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199BAC:\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C03801D\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199BCC:\n\t.word 0x10620044\n\t.word 0x24020003\n\t.word 0x10620062\n\t.word 0x3C03801D\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199BE4:\n\t.word 0x90E2006B\n\t.word 0x8C64E1C0\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199C10:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199C40:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43009C\n\t.word 0x080667D9\n\t.word 0x00000000\n\t.L80199C60:\n\t.word 0x3C03801D\n\t.word 0x90E2006B\n\t.word 0x8C64E1C0\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199C90:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199CC0:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300DC\n\t.word 0x080667D9\n\t.word 0x00000000\n\t.L80199CE0:\n\t.word 0x3C03801D\n\t.word 0x90E2006B\n\t.word 0x8C64E1C0\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199D10:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199D40:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43011C\n\t.word 0x080667D9\n\t.word 0x00000000\n\t.L80199D60:\n\t.word 0x90E2006B\n\t.word 0x8C64E1C0\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199D8C:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199DBC:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43015C\n\t.word 0x080667D9\n\t.word 0x00000000\n\t.L80199DDC:\n\t.word 0x10640022\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02801D\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199DFC:\n\t.word 0x10620030\n\t.word 0x24020003\n\t.word 0x10620044\n\t.word 0x3C02801D\n\t.word 0x080667E0\n\t.word 0x00000000\n\t.L80199E14:\n\t.word 0x8C44E1C0\n\t.word 0x00000000\n\t.word 0x8C8301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199E38:\n\t.word 0xA7A20008\n\t.word 0x8C8301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199E58:\n\t.word 0xA7A2000A\n\t.word 0x8C8301DC\n\t.word 0x080667D9\n\t.word 0x00000000\n\t.L80199E68:\n\t.word 0x3C02801D\n\t.word 0x8C44E1C0\n\t.word 0x00000000\n\t.word 0x8C8301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199E90:\n\t.word 0xA7A20008\n\t.word 0x8C8301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199EB0:\n\t.word 0xA7A2000A\n\t.word 0x8C8301EC\n\t.word 0x080667D9\n\t.word 0x00000000\n\t.L80199EC0:\n\t.word 0x3C02801D\n\t.word 0x8C44E1C0\n\t.word 0x00000000\n\t.word 0x8C8301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199EE8:\n\t.word 0xA7A20008\n\t.word 0x8C8301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199F08:\n\t.word 0xA7A2000A\n\t.word 0x8C8301FC\n\t.word 0x080667D9\n\t.word 0x00000000\n\t.L80199F18:\n\t.word 0x8C44E1C0\n\t.word 0x00000000\n\t.word 0x8C830204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199F3C:\n\t.word 0xA7A20008\n\t.word 0x8C830208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199F5C:\n\t.word 0xA7A2000A\n\t.word 0x8C83020C\n\t.L80199F64:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80199F7C:\n\t.word 0xA7A2000C\n\t.L80199F80:\n\t.word 0x84E20060\n\t.word 0x8D03011C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030120\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030124\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A40008\n\t.word 0x97A20018\n\t.word 0x97A5001A\n\t.word 0x97A3000C\n\t.word 0x97A6001C\n\t.word 0x00822021\n\t.word 0x00661821\n\t.word 0xA7A40008\n\t.word 0x00042400\n\t.word 0x97A2000A\n\t.word 0x00042403\n\t.word 0xA7A3000C\n\t.word 0x00451021\n\t.word 0xA7A2000A\n\t.word 0x84E30060\n\t.word 0x8D020128\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x87A20000\n\t.word 0x84650000\n\t.word 0x00822023\n\t.word 0x00850018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE2004C\n\t.word 0x97A20002\n\t.word 0x87A3000A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20050\n\t.word 0x97A20004\n\t.word 0x87A3000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20054\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA70 */

void func_8019A104(u8 *arg0, s16 arg1) {
    extern s16 *D_801CE1C0;
    u8 *g = (u8 *)D_801CE1C0;
    *(u16 *)(arg0 + 8) = arg1;
    if (*(u32 *)(g + 0x2C) == 0) {
        *(u32 *)(g + 0x2C) = (u32)arg0;
    } else {
        u8 *v = *(u8 **)(g + 0x30);
        *(u32 *)(v + 4) = (u32)arg0;
        *(u32 *)arg0 = (u32)v;
    }
    *(u32 *)(g + 0x30) = (u32)arg0;
}

extern u8 *D_801CE1C0;

void func_8019A140(u8 *arg0) {
    u8 *prev = *(u8 **)(arg0 + 0);
    u8 *next = *(u8 **)(arg0 + 4);

    if (prev == 0) {
        *(u8 **)(D_801CE1C0 + 0x2C) = next;
    } else {
        *(u8 **)(prev + 4) = next;
    }
    if (next == 0) {
        *(u8 **)(D_801CE1C0 + 0x30) = prev;
    } else {
        *(u8 **)(next + 0) = prev;
    }
}

void func_8019A180(void) {
    extern u8 * D_801CE1C0;
    *(u32 *)((u8 *)D_801CE1C0 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801CE1C0 + 0x30) = 0;
}

__asm__(".globl func_8019A198\nfunc_8019A198:\n\t.word 0x3C02801D\n\t.word 0x8C42E1C0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x12000013\n\t.word 0x24110001\n\t.L8019A1C0:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x00000000\n\t.word 0x0806687E\n\t.word 0x00000000\n\t.L8019A1E0:\n\t.word 0x0C0663D5\n\t.word 0x02002021\n\t.word 0x0806687E\n\t.word 0x00000000\n\t.L8019A1F0:\n\t.word 0x0C065DAE\n\t.word 0x02002021\n\t.L8019A1F8:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFEF\n\t.word 0x00000000\n\t.L8019A208:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019A220\nfunc_8019A220:\n\t.word 0x3C02801D\n\t.word 0x8C43E1C0\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801A\n\t.word 0x244234F0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C064307\n\t.word 0x2604002C\n\t.word 0x080668F1\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x3C03801D\n\t.word 0x9202006B\n\t.word 0x8C63E1C0\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x080668EC\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x3C03801D\n\t.word 0x9202006B\n\t.word 0x8C63E1C0\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x080668EC\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x080668F1\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C064307\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C42E1C0\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L8019A3B0:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C064379\n\t.word 0x00402821\n\t.L8019A3C4:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801A\n\t.word 0x24423508\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C0663FD\n\t.word 0x02002021\n\t.word 0x0806690B\n\t.word 0x00000000\n\t.word 0x0C06649F\n\t.word 0x02002021\n\t.word 0x0806690B\n\t.word 0x00000000\n\t.word 0x0C066521\n\t.word 0x02002021\n\t.word 0x0806690B\n\t.word 0x00000000\n\t.word 0x0C0665A5\n\t.word 0x02002021\n\t.L8019A42C:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_8019A454(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_80198230(arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_80198230(arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_80198230(arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_80198230(arg0, arg1[0x2F], arg0[0x1D9]);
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
} func_8019A508_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_8019A508_step;

extern func_8019A508_bank *bank__x __asm__("D_801CE1C0");

void func_8019A508(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_8019A508_step *step = bank__x->unk224[source];

        if (step != NULL && !((bank__x->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == bank__x->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < bank__x->unk1C; i++) {
                            func_80198230__alloc(NULL, source, i);
                        }
                    } else {
                        func_80198230__alloc(NULL, source, 0);
                    }
                }
            }
        }
    }
}

__asm__(".globl func_8019A644\nfunc_8019A644:\n\t.word 0x3C03801D\n\t.word 0x84820290\n\t.word 0x8C63E1C0\n\t.word 0x00021400\n\t.word 0xAC6201B4\n\t.word 0x84820292\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201B8\n\t.word 0x84820294\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201BC\n\t.word 0x8C6201B4\n\t.word 0x8C6401B8\n\t.word 0x8C6501BC\n\t.word 0x8C6601C0\n\t.word 0xAC620204\n\t.word 0xAC640208\n\t.word 0xAC65020C\n\t.word 0xAC660210\n\t.word 0x8C620204\n\t.word 0x8C640208\n\t.word 0x8C65020C\n\t.word 0x8C660210\n\t.word 0xAC6201F4\n\t.word 0xAC6401F8\n\t.word 0xAC6501FC\n\t.word 0xAC660200\n\t.word 0x8C6201F4\n\t.word 0x8C6401F8\n\t.word 0x8C6501FC\n\t.word 0x8C660200\n\t.word 0xAC6201E4\n\t.word 0xAC6401E8\n\t.word 0xAC6501EC\n\t.word 0xAC6601F0\n\t.word 0x8C6201E4\n\t.word 0x8C6401E8\n\t.word 0x8C6501EC\n\t.word 0x8C6601F0\n\t.word 0xAC6201D4\n\t.word 0xAC6401D8\n\t.word 0xAC6501DC\n\t.word 0xAC6601E0\n\t.word 0x8C6201D4\n\t.word 0x8C6401D8\n\t.word 0x8C6501DC\n\t.word 0x8C6601E0\n\t.word 0xAC6201C4\n\t.word 0xAC6401C8\n\t.word 0xAC6501CC\n\t.word 0xAC6601D0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_8019A720\nfunc_8019A720:\n\t.word 0x3C02801D\n\t.word 0x8C44E1C0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84830024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C423774\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x080669EC\n\t.word 0x00000000\n\t.L8019A7A0:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019A7B0:\n\t.word 0x96020024\n\t.word 0x3C03801D\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8C63E1C0\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0xAC6401DC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C423774\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066A16\n\t.word 0x3C03801D\n\t.L8019A844:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801D\n\t.L8019A858:\n\t.word 0x87A20010\n\t.word 0x8C63E1C0\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201EC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C423774\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066A38\n\t.word 0x3C03801D\n\t.L8019A8CC:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801D\n\t.L8019A8E0:\n\t.word 0x87A20010\n\t.word 0x8C63E1C0\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_8019A938\nfunc_8019A938:\n\t.word 0x3C03801D\n\t.word 0x8C62E1C0\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x00005021\n\t.word 0x00605821\n\t.L8019A958:\n\t.word 0x8D64E1C0\n\t.word 0x000A1100\n\t.word 0x00441821\n\t.word 0x00802821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC660054\n\t.word 0xAC670058\n\t.word 0xAC68005C\n\t.word 0xAC690060\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660094\n\t.word 0xAC670098\n\t.word 0xAC68009C\n\t.word 0xAC6900A0\n\t.word 0x8D64E1C0\n\t.word 0x8D65E1C0\n\t.word 0x00441821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC6600D4\n\t.word 0xAC6700D8\n\t.word 0xAC6800DC\n\t.word 0xAC6900E0\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660114\n\t.word 0xAC670118\n\t.word 0xAC68011C\n\t.word 0xAC690120\n\t.word 0x8D64E1C0\n\t.word 0x8D63E1C0\n\t.word 0x00441021\n\t.word 0x8C850194\n\t.word 0x8C860198\n\t.word 0x8C87019C\n\t.word 0x8C8801A0\n\t.word 0xAC450154\n\t.word 0xAC460158\n\t.word 0xAC47015C\n\t.word 0xAC480160\n\t.word 0x8462001C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L8019AA3C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_8019AA44\nfunc_8019AA44:\n\t.word 0x3C03801D\n\t.word 0x8C62E1C0\n\t.word 0x00804821\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00004021\n\t.word 0x00605021\n\t.L8019AA64:\n\t.word 0x85220288\n\t.word 0x8D43E1C0\n\t.word 0x00021400\n\t.word 0xAC6201A4\n\t.word 0x8522028A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201A8\n\t.word 0x8522028C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201AC\n\t.word 0x00081100\n\t.word 0x00431021\n\t.word 0x8C6401A4\n\t.word 0x8C6501A8\n\t.word 0x8C6601AC\n\t.word 0x8C6701B0\n\t.word 0xAC440154\n\t.word 0xAC450158\n\t.word 0xAC46015C\n\t.word 0xAC470160\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xAC430114\n\t.word 0xAC440118\n\t.word 0xAC45011C\n\t.word 0xAC460120\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xAC4300D4\n\t.word 0xAC4400D8\n\t.word 0xAC4500DC\n\t.word 0xAC4600E0\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xAC430094\n\t.word 0xAC440098\n\t.word 0xAC45009C\n\t.word 0xAC4600A0\n\t.word 0x8D43E1C0\n\t.word 0x8C440094\n\t.word 0x8C450098\n\t.word 0x8C46009C\n\t.word 0x8C4700A0\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0xAC470060\n\t.word 0x8462001C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L8019AB54:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_8019AB5C\nfunc_8019AB5C:\n\t.word 0x3C06801D\n\t.word 0x8CC2E1C0\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x18400086\n\t.word 0x00008021\n\t.word 0x24150002\n\t.word 0x3C14801A\n\t.word 0x00C09821\n\t.word 0x02009021\n\t.L8019ABA4:\n\t.word 0x8CC4E1C0\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x1495000D\n\t.word 0x00438821\n\t.word 0x8E823774\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066B08\n\t.word 0x00000000\n\t.L8019AC0C:\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019AC20:\n\t.word 0x96220024\n\t.word 0x8E65E1C0\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E823774\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066B30\n\t.word 0x00000000\n\t.L8019ACB0:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019ACC0:\n\t.word 0x8E64E1C0\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E823774\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066B51\n\t.word 0x00000000\n\t.L8019AD34:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019AD44:\n\t.word 0x8E65E1C0\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0x26100001\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0x02603021\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FF80\n\t.word 0x26520010\n\t.L8019ADA8:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801D\n\t.word 0x8C43E1C0\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L8019ADD8:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x08066B92\n\t.word 0x00A04021\n\t.L8019ADF8:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x08066B88\n\t.word 0x00603821\n\t.L8019AE14:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L8019AE20:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x08066B92\n\t.word 0x00604021\n\t.L8019AE3C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L8019AE48:\n\t.word 0x25290001\n\t.word 0x3C02801D\n\t.word 0x8C42E1C0\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L8019AE6C:\n\t.word 0x3C04801D\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C84E1C0\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_8019AEC8\nfunc_8019AEC8:\n\t.word 0x3C02801D\n\t.word 0x8C42E1C0\n\t.word 0x00003021\n\t.word 0x8C430224\n\t.L8019AED8:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019AEF0:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801D\n\t.word 0x8C42E1C0\n\t.word 0x00003021\n\t.word 0x8C430228\n\t.L8019AF10:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019AF28:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801D\n\t.word 0x8C42E1C0\n\t.word 0x00003021\n\t.word 0x8C43022C\n\t.L8019AF48:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019AF60:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801D\n\t.word 0x8C42E1C0\n\t.word 0x00003021\n\t.word 0x8C430230\n\t.L8019AF80:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019AF98:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x00003021\n\t.L8019AFAC:\n\t.word 0x3C02801D\n\t.word 0x8C42E1C0\n\t.word 0x00000000\n\t.word 0x8C430224\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x10A00061\n\t.word 0x00000000\n\t.word 0x8CA200C8\n\t.word 0x8CA300D0\n\t.word 0x00441021\n\t.word 0xACA200C8\n\t.word 0x8CA200CC\n\t.word 0x00641821\n\t.word 0xACA300D0\n\t.word 0x8CA300D8\n\t.word 0x00441021\n\t.word 0xACA200CC\n\t.word 0x8CA200D4\n\t.word 0x00641821\n\t.word 0xACA300D8\n\t.word 0x8CA300E0\n\t.word 0x00441021\n\t.word 0xACA200D4\n\t.word 0x8CA200DC\n\t.word 0x00641821\n\t.word 0xACA300E0\n\t.word 0x8CA300E8\n\t.word 0x00441021\n\t.word 0xACA200DC\n\t.word 0x8CA200E4\n\t.word 0x00641821\n\t.word 0xACA300E8\n\t.word 0x8CA300F0\n\t.word 0x00441021\n\t.word 0xACA200E4\n\t.word 0x8CA200EC\n\t.word 0x00641821\n\t.word 0xACA300F0\n\t.word 0x8CA300F8\n\t.word 0x00441021\n\t.word 0xACA200EC\n\t.word 0x8CA200F4\n\t.word 0x00641821\n\t.word 0xACA300F8\n\t.word 0x8CA30100\n\t.word 0x00441021\n\t.word 0xACA200F4\n\t.word 0x8CA200FC\n\t.word 0x00641821\n\t.word 0xACA30100\n\t.word 0x8CA30108\n\t.word 0x00441021\n\t.word 0xACA200FC\n\t.word 0x8CA20104\n\t.word 0x00641821\n\t.word 0x00441021\n\t.word 0xACA20104\n\t.word 0xACA30108\n\t.word 0x8CA2010C\n\t.word 0x8CA30114\n\t.word 0x00441021\n\t.word 0xACA2010C\n\t.word 0x8CA20110\n\t.word 0x00641821\n\t.word 0xACA30114\n\t.word 0x8CA3011C\n\t.word 0x00441021\n\t.word 0xACA20110\n\t.word 0x8CA20118\n\t.word 0x00641821\n\t.word 0xACA3011C\n\t.word 0x8CA30124\n\t.word 0x00441021\n\t.word 0xACA20118\n\t.word 0x8CA20120\n\t.word 0x00641821\n\t.word 0xACA30124\n\t.word 0x8CA3012C\n\t.word 0x00441021\n\t.word 0xACA20120\n\t.word 0x8CA20128\n\t.word 0x00641821\n\t.word 0xACA3012C\n\t.word 0x8CA30134\n\t.word 0x00441021\n\t.word 0xACA20128\n\t.word 0x8CA20130\n\t.word 0x00641821\n\t.word 0xACA30134\n\t.word 0x8CA3013C\n\t.word 0x00441021\n\t.word 0xACA20130\n\t.word 0x8CA20138\n\t.word 0x00641821\n\t.word 0xACA3013C\n\t.word 0x8CA30144\n\t.word 0x00441021\n\t.word 0xACA20138\n\t.word 0x8CA20140\n\t.word 0x00641821\n\t.word 0xACA30144\n\t.word 0x00441021\n\t.word 0xACA20140\n\t.L8019B154:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_8019B16C\nfunc_8019B16C:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0x3C04801D\n\t.word 0x2484E9C8\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240602A4\n\t.word 0xAFB00010\n\t.word 0x8FB0003C\n\t.word 0xAFBF0020\n\t.word 0x0C064497\n\t.word 0x00403821\n\t.word 0xAC520030\n\t.word 0xA4530298\n\t.word 0xA450029C\n\t.word 0xA451029E\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801CE1B8;
extern s32 D_801CE1BC;
extern s16 D_801CE1C4;
extern s16 D_801CE1C6;
extern s16 D_801CE1CC;
extern s16 D_801CE1CE;

void func_8019B1DC(void) {
    func_80191D6C(D_801CE1B8, 0x10E0);
    func_80191D6C(D_801CE1BC, 0x10680);
    D_801CE1C4 = 0;
    D_801CE1C6 = 0;
    D_801CE1CC = 0;
    D_801CE1CE = 0;
}

__asm__(".globl func_8019B234\nfunc_8019B234:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801D\n\t.word 0x14400005\n\t.word 0xAE43E1C0\n\t.word 0x0C066BB2\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L8019B2B4:\n\t.word 0x8E43E1C0\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L8019B2E4:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L8019B32C:\n\t.word 0x3C10801D\n\t.word 0x8E03E1C0\n\t.word 0x9622029E\n\t.word 0x0C0669C8\n\t.word 0xA462001A\n\t.word 0x8E02E1C0\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066991\n\t.word 0x02202021\n\t.L8019B360:\n\t.word 0x0C066AD7\n\t.word 0x02202021\n\t.word 0x8E02E1C0\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066A4E\n\t.word 0x02202021\n\t.L8019B388:\n\t.word 0x8E02E1C0\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066A91\n\t.word 0x02202021\n\t.L8019B3A8:\n\t.word 0x8E02E1C0\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E03E1C0\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E03E1C0\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */


typedef struct {
    u8 pad00[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} SomeStruct;

extern SomeStruct *state__func_8019B4DC __asm__("D_801CE1C0");
extern u16 acc1__func_8019B4DC __asm__("D_801CE1C8");
extern u16 acc2__func_8019B4DC __asm__("D_801CE1CA");

void func_8019A508(void);
void func_801961C4(void);
void func_80198110(void);
void func_8019A198(void);

s32 func_8019B4DC_impl(u8 *arg0) __asm__("func_8019B4DC");
s32 func_8019B4DC_impl(u8 *arg0) {
    s32 var_s1;
    SomeStruct *temp_a0;
    s16 temp_v1;
    u16 temp_a1;
    u16 temp_v0;

    var_s1 = 0;
    state__func_8019B4DC = (SomeStruct *)(arg0 + 0x34);
    temp_a0 = state__func_8019B4DC;
    temp_v1 = temp_a0->unk20;
    temp_a1 = (u16)temp_a0->unk20;
    switch (temp_v1) {
    case 0:
        temp_a0->unk20 = temp_a1 + 1;
        break;
    case 1:
        func_8019A508();
        func_8019A198();
        func_80198110();
        func_801961C4();
        temp_v0 = state__func_8019B4DC->unk18 + 1;
        state__func_8019B4DC->unk18 = temp_v0;
        if ((s16)temp_v0 >= state__func_8019B4DC->unk1A) {
            if (*(u32 *)&state__func_8019B4DC->unk14 == 0) {
                state__func_8019B4DC->unk20 = state__func_8019B4DC->unk20 + 1;
            }
        }
        break;
    case 2:
        var_s1 = 1;
        break;
    }
    acc1__func_8019B4DC = acc1__func_8019B4DC + state__func_8019B4DC->unk14;
    acc2__func_8019B4DC = acc2__func_8019B4DC + state__func_8019B4DC->unk16;
    return var_s1;
}

__asm__(".globl func_8019B604\nfunc_8019B604:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x08066D9E\n\t.word 0x24044000\n\t.L8019B66C:\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x24040400\n\t.L8019B678:\n\t.word 0x3C02801D\n\t.L8019B67C:\n\t.word 0x00041C00\n\t.word 0x8C42E1C0\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_8019B698(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_8019B6BC(s16 angle, RotMatDecomp *m) {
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

void func_8019B738(s16 angle, RotMatDecomp *m) {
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

void func_8019B7B8(s16 angle, RotMatDecomp *m) {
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

void func_8019B834(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_8019B7B8(angles->vz, (RotMatDecomp *)&a);
    func_8019B6BC(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_8019B738(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_8019B8C4(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_8019B738(angles->vy, (RotMatDecomp *)&a);
    func_8019B6BC(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_8019B7B8(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_8019B954\nfunc_8019B954:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08066E61\n\t.word 0x2485000C\n\t.L8019B968:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L8019B984:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L8019B9A8:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L8019B9C0:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L8019BA50:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_8019BA58\nfunc_8019BA58:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000D2\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000C9\n\t.word 0x00000000\n\t.L8019BAB0:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08066ECE\n\t.word 0x00000000\n\t.L8019BAFC:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08066ED1\n\t.word 0x00A20018\n\t.L8019BB20:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L8019BB30:\n\t.word 0x08066ED5\n\t.word 0x2484000C\n\t.L8019BB38:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L8019BB44:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L8019BB54:\n\t.word 0x08066EE0\n\t.word 0xAE240004\n\t.L8019BB5C:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C066E55\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L8019BB80:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C066E31\n\t.word 0x27A50018\n\t.word 0x08066EEB\n\t.word 0x00000000\n\t.L8019BBA4:\n\t.word 0x0C066E0D\n\t.word 0x27A50018\n\t.L8019BBAC:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08066F1C\n\t.word 0xAFA20034\n\t.L8019BC08:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L8019BC70:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L8019BCCC:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08066F53\n\t.word 0x00000000\n\t.L8019BD24:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L8019BD4C:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L8019BD74:\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L8019BDA4:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L8019BDD0:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

__asm__(".globl func_8019BDEC\nfunc_8019BDEC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C066DA6\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L8019BE3C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08066FA1\n\t.word 0x24630024\n\t.L8019BE64:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08066FA1\n\t.word 0x24630018\n\t.L8019BE78:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L8019BE84:\n\t.word 0x30820020\n\t.L8019BE88:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08066FAD\n\t.word 0x24630024\n\t.L8019BE98:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08066FAD\n\t.word 0x24630018\n\t.L8019BEA8:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L8019BEB4:\n\t.word 0x308201C0\n\t.L8019BEB8:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L8019BECC:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08066FBE\n\t.word 0x24630024\n\t.L8019BEDC:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08066FBE\n\t.word 0x24630018\n\t.L8019BEEC:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L8019BEF8:\n\t.word 0x30820800\n\t.L8019BEFC:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08066FCA\n\t.word 0x24630018\n\t.L8019BF0C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08066FCA\n\t.word 0x24630010\n\t.L8019BF1C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L8019BF28:\n\t.word 0x30821000\n\t.L8019BF2C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L8019BF38:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L8019BF44:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L8019BF54:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_8019BF6C(s32 key, s32 *table, s16 *out) {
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

void func_8019BFD4(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_8019C03C\nfunc_8019C03C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C42DBCC\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x0806704F\n\t.word 0x00000000\n\t.L8019C09C:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806703D\n\t.word 0xACA20008\n\t.L8019C0E8:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L8019C0F4:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x0806704F\n\t.word 0xAE020008\n\t.L8019C134:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L8019C13C:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L8019C160:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C066FF5\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x0806706E\n\t.word 0xA6620004\n\t.L8019C1A8:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L8019C1B8:\n\t.word 0x32420002\n\t.L8019C1BC:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C066FF5\n\t.word 0x02A52821\n\t.word 0x0806707C\n\t.word 0x2610000C\n\t.L8019C1E0:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L8019C1F0:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C066FF5\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L8019C214:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_8019C248\nfunc_8019C248:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x0806720D\n\t.word 0x00001021\n\t.L8019C2BC:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L8019C2D8:\n\t.word 0x00002821\n\t.word 0x0C066DA6\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C06700F\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C06700F\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C06700F\n\t.word 0xAFA30010\n\t.word 0x3C03801D\n\t.word 0x8C63DBCC\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08067131\n\t.word 0x00000000\n\t.L8019C3C0:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067106\n\t.word 0xA4A20004\n\t.L8019C40C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L8019C418:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08067113\n\t.word 0x00001821\n\t.L8019C438:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019C44C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08067120\n\t.word 0x00001821\n\t.L8019C470:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019C480:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806712D\n\t.word 0x00001821\n\t.L8019C4A4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019C4B4:\n\t.word 0x08067131\n\t.word 0xA4830004\n\t.L8019C4BC:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L8019C4C4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L8019C4F4:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C066FDB\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08067159\n\t.word 0xA3A2003A\n\t.L8019C554:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L8019C564:\n\t.word 0x32220400\n\t.L8019C568:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C066FDB\n\t.word 0x02452821\n\t.word 0x0806716A\n\t.word 0x32220800\n\t.L8019C598:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L8019C5A8:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C066FDB\n\t.word 0x02452821\n\t.L8019C5D0:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801D\n\t.word 0x8C42DBCC\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x0806718A\n\t.word 0xAE000000\n\t.L8019C614:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L8019C628:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08067194\n\t.word 0x02431821\n\t.L8019C648:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L8019C650:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080671AD\n\t.word 0x26100004\n\t.L8019C6A8:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L8019C6B4:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801D\n\t.word 0x8C42DBCC\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x080671C3\n\t.word 0xAE000004\n\t.L8019C6F8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L8019C70C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080671CD\n\t.word 0x02432821\n\t.L8019C72C:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L8019C734:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080671F6\n\t.word 0x26100004\n\t.L8019C7B4:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L8019C7D8:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L8019C800:\n\t.word 0x3C02801D\n\t.word 0x8C42DBCC\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L8019C824:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L8019C834:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_8019C868\nfunc_8019C868:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801D\n\t.word 0x248463E8\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x24060548\n\t.word 0xAFB20018\n\t.word 0x8FB2003C\n\t.word 0xAFBF0020\n\t.word 0x0C064497\n\t.word 0x00403821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAC530074\n\t.word 0xAC500078\n\t.word 0xA4510080\n\t.word 0xA4520082\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_8019C8E0\nfunc_8019C8E0:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C064307\n\t.word 0x27A40010\n\t.word 0x86050062\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064379\n\t.word 0x27A40010\n\t.L8019C910:\n\t.word 0x86050060\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C064315\n\t.word 0x27A40010\n\t.L8019C928:\n\t.word 0x86050064\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x27A40010\n\t.word 0x0C0643DC\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.L8019C944:\n\t.word 0x0C010159\n\t.word 0x26050050\n\t.word 0x3C04800F\n\t.word 0x8602001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801D\n\t.word 0x2442EC48\n\t.word 0xAFA20058\n\t.word 0x96020086\n\t.word 0x00000000\n\t.word 0xA7A20064\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xAFA20054\n\t.word 0x8A020073\n\t.word 0x9A020070\n\t.word 0x00000000\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0x9602008C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.word 0x9602008E\n\t.word 0x27A60010\n\t.word 0xA7A2005E\n\t.word 0x96020090\n\t.word 0x26040094\n\t.word 0xA7A20060\n\t.word 0x96020092\n\t.word 0x3C05801A\n\t.word 0xA7A20062\n\t.word 0x96020080\n\t.word 0x24A5BA58\n\t.word 0x0C067092\n\t.word 0xA7A20066\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_8019CA04\nfunc_8019CA04:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0078\n\t.word 0xAFB10074\n\t.word 0x8E020030\n\t.word 0x8E030034\n\t.word 0x8E040038\n\t.word 0x8E05003C\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27B10010\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x26050050\n\t.word 0x3C04800F\n\t.word 0x8602001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x02202821\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801D\n\t.word 0x2442EC48\n\t.word 0xAFA20058\n\t.word 0x96020086\n\t.word 0x00000000\n\t.word 0xA7A20064\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xAFA20054\n\t.word 0x8A020073\n\t.word 0x9A020070\n\t.word 0x00000000\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0x9602008C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.word 0x9602008E\n\t.word 0x02203021\n\t.word 0xA7A2005E\n\t.word 0x96020090\n\t.word 0x26040094\n\t.word 0xA7A20060\n\t.word 0x96020092\n\t.word 0x3C05801A\n\t.word 0xA7A20062\n\t.word 0x96020080\n\t.word 0x24A5BA58\n\t.word 0x0C067092\n\t.word 0xA7A20066\n\t.word 0x8FBF0078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

    sp10.m = *(MATRIX *)(arg0 + 0x30);
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801CEC48;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    func_8019C248(arg0 + 0x94, &func_8019BA58, &sp10);
}

__asm__(".globl func_8019CB24\nfunc_8019CB24:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C064307\n\t.word 0x27A40010\n\t.word 0x26040094\n\t.word 0x3C05801A\n\t.word 0x8602001C\n\t.word 0x24A5BA58\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x3C02801D\n\t.word 0x86030020\n\t.word 0x2442EC48\n\t.word 0xAFA20058\n\t.word 0x0C067092\n\t.word 0xAFA3002C\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_8019CB88\nfunc_8019CB88:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066F7B\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C423774\n\t.word 0x02002021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C067238\n\t.word 0xAE020050\n\t.word 0x3C04801A\n\t.word 0x24843778\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

extern s32 func_8019C8E0(void);

void func_8019CC20(u8 *arg0) {
    if (func_8019C8E0() == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_8019CC68(void) {
}

__asm__(".globl func_8019CC70\nfunc_8019CC70:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446351C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806733F\n\t.word 0x24020002\n\t.L8019CCF8:\n\t.word 0x00001021\n\t.L8019CCFC:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019CD10\nfunc_8019CD10:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066F7B\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C423774\n\t.word 0x02002021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x9603001E\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x2463FE80\n\t.word 0x0C067238\n\t.word 0xA603001E\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_8019CDA0(u8 *arg0) {
    if (func_8019C8E0() == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_8019CDE8(void) {
}

extern Handlers3 D_801A3528;

s32 func_8019CDF0(u8 *arg0) {
    Handlers3 t = D_801A3528;

    ((Handler *)&t)[arg0[0x29]](arg0);
    func_80192B28((s32 *)(*(u8 **)(arg0 + 0x74) + (*(s32 *)(*(u8 **)(arg0 + 0x74) + 8) / 4) * 4), 12);
    func_80192B28((s32 *)(*(u8 **)(arg0 + 0x74) + (*(s32 *)(*(u8 **)(arg0 + 0x74) + 0x14) / 4) * 4), 12);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019CEF0\nfunc_8019CEF0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066F7B\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C423774\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA040023\n\t.word 0xBA040020\n\t.word 0x9603001E\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x96020020\n\t.word 0x2463FC00\n\t.word 0xA603001E\n\t.word 0x92030029\n\t.word 0x2442FE80\n\t.word 0xA6020020\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019CF84(u8 *arg0) {
    if (func_8019C8E0() == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_8019CFCC(void) {
}

typedef void (*OpFn3_8019CFD4)(u8 *);
typedef struct { OpFn3_8019CFD4 f0, f1, f2; } OT3_8019CFD4;
extern OT3_8019CFD4 D_801A3534;

s32 func_8019CFD4(u8 *arg0) {
    OT3_8019CFD4 t = D_801A3534;
    u8 *hdr;
    s32 n;

    ((OpFn3_8019CFD4 *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80192B28((s32 *)(hdr + ((n >> 2) * 4)), 18);

    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019D0A4\nfunc_8019D0A4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066F7B\n\t.word 0x26050094\n\t.word 0x02002021\n\t.word 0x24021000\n\t.word 0xA600001C\n\t.word 0xA600001E\n\t.word 0xA6000020\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C067238\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_8019D10C(u8 *arg0) {
    extern s32 func_8019C8E0__b4alias(u8 *) __asm__("func_8019C8E0");
    if (func_80190350(8)) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    } else {
        func_8019C8E0__b4alias(arg0);
    }
}

void func_8019D164(void) {
}

__asm__(".globl func_8019D16C\nfunc_8019D16C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24463540\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806747E\n\t.word 0x24020002\n\t.L8019D1F4:\n\t.word 0x00001021\n\t.L8019D1F8:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019D20C\nfunc_8019D20C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066F7B\n\t.word 0x26050094\n\t.word 0x02002021\n\t.word 0x2402E000\n\t.word 0xA602001E\n\t.word 0x2402FE80\n\t.word 0xA6020068\n\t.word 0x24020200\n\t.word 0xA602006A\n\t.word 0x24020100\n\t.word 0xA600001C\n\t.word 0xA6000020\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C067238\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8;

extern s32 func_8019C8E0_call(u8 *) __asm__("func_8019C8E0");
extern s32 func_801A0E80(u8 *, s32);

void func_8019D288(u8 *arg0) {
    s32 temp_v1 = *(s32 *)(arg0 + 0x50);
    s32 v2;

    if (temp_v1 < 0x1000) {
        s32 v = temp_v1 + 0x300;
        *(s32 *)(arg0 + 0x50) = v;
        if (v >= 0x1000) {
            *(s32 *)(arg0 + 0x50) = 0x1000;
        }
        v2 = *(s32 *)(arg0 + 0x50);
        *(s32 *)(arg0 + 0x58) = v2;
        *(s32 *)(arg0 + 0x54) = v2;
    }
    *(Unaligned8 *)(arg0 + 0x540) = *(Unaligned8 *)(arg0 + 0x1C);
    *(u16 *)(arg0 + 0x1C) = *(u16 *)(arg0 + 0x1C) + *(u16 *)(arg0 + 0x68);
    *(u16 *)(arg0 + 0x1E) = *(u16 *)(arg0 + 0x1E) + *(u16 *)(arg0 + 0x6A);
    *(u16 *)(arg0 + 0x20) = *(u16 *)(arg0 + 0x20) + *(u16 *)(arg0 + 0x6C);
    *(u16 *)(arg0 + 0x64) = (*(u16 *)(arg0 + 0x64) + 0xFC0) & 0xFFF;
    if (func_80190350(8) != 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        *(u8 *)(arg0 + 0x29) += 1;
    } else {
        func_8019C8E0_call(arg0);
        func_801A0E80(arg0, 8);
    }
}

void func_8019D384(void) {
}

__asm__(".globl func_8019D38C\nfunc_8019D38C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446354C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067506\n\t.word 0x24020002\n\t.L8019D414:\n\t.word 0x00001021\n\t.L8019D418:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019D42C\nfunc_8019D42C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066F7B\n\t.word 0x26050094\n\t.word 0x02002021\n\t.word 0x24021000\n\t.word 0xA602001C\n\t.word 0x2402F000\n\t.word 0xA602001E\n\t.word 0x2402FE80\n\t.word 0xA6020068\n\t.word 0x24020200\n\t.word 0xA602006A\n\t.word 0x24021000\n\t.word 0xA6000020\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C067238\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

typedef struct { u32 a, b; } __attribute__((packed)) func_8019D4AC_unaligned8;
extern s32 func_8019D4AC_call(u8 *, u16) __asm__("func_8019C8E0");
extern s32 func_801A0E80(u8 *, s32);

void func_8019D4AC(u8 *arg0) {
    u16 v1C, v68, v1E, temp_a1;

    *(func_8019D4AC_unaligned8 *)(arg0 + 0x540) = *(func_8019D4AC_unaligned8 *)(arg0 + 0x1C);
    v1C = *(u16 *)(arg0 + 0x1C);
    v68 = *(u16 *)(arg0 + 0x68);
    v1E = *(u16 *)(arg0 + 0x1E);
    temp_a1 = *(u16 *)(arg0 + 0x6A);
    *(u16 *)(arg0 + 0x1C) = v1C + v68;
    *(u16 *)(arg0 + 0x1E) = v1E + temp_a1;
    *(u16 *)(arg0 + 0x20) = *(u16 *)(arg0 + 0x20) + *(u16 *)(arg0 + 0x6C);
    *(u16 *)(arg0 + 0x64) = (*(u16 *)(arg0 + 0x64) + 0xFC0) & 0xFFF;
    if (*(s16 *)(arg0 + 0x1E) >= 0) {
        *(u16 *)(arg0 + 0x84) = 0xA;
        arg0[0x29]++;
        return;
    }
    func_8019D4AC_call(arg0, temp_a1);
    func_801A0E80(arg0, 0xA);
}

__asm__(".globl func_8019D564\nfunc_8019D564:\n\t.word 0x00802821\n\t.word 0x94A20084\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4A20084\n\t.word 0x00021400\n\t.word 0x1C400013\n\t.word 0x24020600\n\t.word 0x84A40068\n\t.word 0xA4A0001C\n\t.word 0xA4A2001E\n\t.word 0x94A2001C\n\t.word 0xA4A00084\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x84A4006A\n\t.word 0x00431023\n\t.word 0xA4A2001C\n\t.word 0x94A2001E\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90A40029\n\t.word 0x00431023\n\t.word 0xA4A2001E\n\t.word 0x24840001\n\t.word 0xA0A40029\n\t.L8019D5CC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern void func_801A1250(u8 *arg0, s32 arg1);
extern s32 func_8019C8E0__b9alias(u8 *arg0) __asm__("func_8019C8E0");

void func_8019D5D4(u8 *arg0) {
    *(u16 *)(arg0 + 0x84) += 1;
    if ((u16)(*(u16 *)(arg0 + 0x84) - 4) < 5) {
        func_801A1250(arg0, 10);
    }
    memcpy(arg0 + 0x540, arg0 + 0x1C, 8);
    *(u16 *)(arg0 + 0x1C) += *(u16 *)(arg0 + 0x68);
    *(u16 *)(arg0 + 0x1E) += *(u16 *)(arg0 + 0x6A);
    *(u16 *)(arg0 + 0x20) += *(u16 *)(arg0 + 0x6C);
    *(u16 *)(arg0 + 0x64) = (*(u16 *)(arg0 + 0x64) + 0xFC0) & 0xFFF;
    if (func_80190350(10) != 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    } else {
        func_8019C8E0__b9alias(arg0);
        func_801A0E80(arg0, 10);
    }
}

void func_8019D6BC(void) {
}

typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801A3558;

s32 func_8019D6C4(u8 *arg0) {
    OpTable5 t = D_801A3558;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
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

void func_8019D774(u8 *a) {
    func_8019BDEC(*(void **)(a + 0x74), a + 0x94, *(void **)(a + 0x78));
    *(u16 *)(a + 0x1C) = 0;
    *(u16 *)(a + 0x1E) = 0;
    *(u16 *)(a + 0x20) = 0x360;
    func_8019CB24(a);
    a[0x29]++;
}

void func_8019D7D0(u8 *a) {
    extern s32 func_8019CB24(void);
    if (!func_8019CB24()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019D818(void) {
}

__asm__(".globl func_8019D820\nfunc_8019D820:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446356C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x0806762B\n\t.word 0x24020002\n\t.L8019D8A8:\n\t.word 0x00001021\n\t.L8019D8AC:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019D8C0\nfunc_8019D8C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066F7B\n\t.word 0x26050094\n\t.word 0x02002021\n\t.word 0x24020600\n\t.word 0xA602001E\n\t.word 0x24021000\n\t.word 0xA600001C\n\t.word 0xA6000020\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C067238\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_8019D92C(u8 *arg0) {
    extern s32 func_8019C8E0__b4alias(u8 *) __asm__("func_8019C8E0");
    if (func_80190350(0xA)) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    } else {
        func_8019C8E0__b4alias(arg0);
    }
}

void func_8019D984(void) {
}

__asm__(".globl func_8019D98C\nfunc_8019D98C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24463578\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067686\n\t.word 0x24020002\n\t.L8019DA14:\n\t.word 0x00001021\n\t.L8019DA18:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019DA2C\nfunc_8019DA2C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066F7B\n\t.word 0x26050094\n\t.word 0x02002021\n\t.word 0x24020600\n\t.word 0xA602001E\n\t.word 0x24021000\n\t.word 0xA600001C\n\t.word 0xA6000020\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C067238\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_8019DA98(u8 *arg0) {
    extern s32 func_8019C8E0__b4alias(u8 *) __asm__("func_8019C8E0");
    if (func_80190350(0xA)) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    } else {
        func_8019C8E0__b4alias(arg0);
    }
}

void func_8019DAF0(void) {
}

__asm__(".globl func_8019DAF8\nfunc_8019DAF8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24463584\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080676E1\n\t.word 0x24020002\n\t.L8019DB80:\n\t.word 0x00001021\n\t.L8019DB84:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019DB98\nfunc_8019DB98:\n\t.word 0x27BDFFE8\n\t.word 0x1480000A\n\t.word 0xAFBF0010\n\t.word 0x3C05801D\n\t.word 0x8CA3DBC8\n\t.word 0x24020001\n\t.word 0x14620010\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0xACA0DBC8\n\t.word 0x080676FB\n\t.word 0xAC40DBCC\n\t.L8019DBC8:\n\t.word 0x3C05801D\n\t.word 0x8CA2DBC8\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x24040001\n\t.word 0x00801821\n\t.word 0x3C02801D\n\t.word 0xACA3DBC8\n\t.word 0xAC43DBCC\n\t.L8019DBEC:\n\t.word 0x0C0314CE\n\t.word 0x00000000\n\t.L8019DBF4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

extern s32 D_801CDBC8;
extern s32 D_801CDBCC;

void func_8019DC04(s32 arg0) {
    if (arg0 == 0) {
        if (D_801CDBC8 == 1) {
            D_801CDBC8 = 0;
            D_801CDBCC = 0;
        }
    } else if (D_801CDBC8 == 0) {
        D_801CDBC8 = 1;
        D_801CDBCC = 1;
    }
}

typedef struct {
    u8 pad[0x164];
    u16 unk164;
} UnkStruct;

extern u8 *D_801CDD58; extern UnkStruct *D_801CDD54;
void func_8019DC4C(void) {
    func_800BB084(*(s32 *)(D_801CDD58 + 0xC));
    *(u16 *)((u8 *)D_801CDD54 + 0x164) = 0;
}

__asm__(".globl func_8019DC80\nfunc_8019DC80:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C43DD54\n\t.word 0x8C84DD58\n\t.word 0x8C620100\n\t.word 0x8C840008\n\t.word 0xA4600164\n\t.word 0x00441021\n\t.word 0x03E00008\n\t.word 0xAC620100"); /* 0x28 */

void func_8019DCA8(void) {
    extern u8 *D_801CDD58;
    extern void func_800C49A8(s32, s32);
    func_800C49A8(*(s32 *)(D_801CDD58 + 0xC), ((u8 *)D_801CDD54) + 0x16A);
    *(u16 *)(((u8 *)D_801CDD54) + 0x164) = 0;
}

extern UnkStruct * D_801CDD54;
extern u8 * D_801CDD58;
void func_8019DCF0(void) {
    s32 *q = ((s32 *)D_801CDD54);
    s32 *p = (s32 *)D_801CDD58;
    s32 x = p[2];
    *(u8 *)((u8 *)q + 0x16A) = 1;
    q[0x40] += x;
    *(s16 *)((u8 *)((s32 *)D_801CDD54) + 0x164) = 0;
}

extern UnkStruct *D_801CDD54;
void func_8019DD24(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD34(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD44(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD54(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD64(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD74(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}
void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}

void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}

void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}

void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}

void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}

void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}

void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}

void func_8019DD84(void) {
    D_801CDD54->unk164 = 0;
}

void func_8019DD94(void) {
    D_801CDD54->unk164 = 0;
}



extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}


extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}
























s32 func_8019DDA4(void) {
    u8 *a1 = D_801CDD54;
    if (*(s16 *)(a1 + 0x166) != 0) return 0;
    if (*(u16 *)D_801CDD58 != 0) return 0;
    *(u16 *)(a1 + 0x166) = 1;
    D_801CDD58 = D_801CDD58 + 0x10;
    return 1;
}
; /* 0x54 */

typedef struct {
    u8 pad[0x100];
    s32 unk100;
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    s32 unk118;
    s32 unk11C;
    s32 unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134;
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    s32 unk148;
    s32 unk14C;
    s32 unk150;
    s32 unk154;
    s32 unk158;
    s32 unk15C;
    s32 unk160;
    s16 unk164;
    s16 unk166;
} InitStruct;

extern s32 D_801CD758;
extern s32 D_801CDBD8;
extern s32 D_801CDBE8;
extern InitStruct *D_801CDD54_INIT __asm__("D_801CDD54");

void func_8019DDF8(void) {
    D_801CDD58 = (u8 *)&D_801CD758;
    D_801CDD54_INIT = (InitStruct *)&D_801CDBE8;
    func_80191D6C(&D_801CDBE8, 0x16C);
    D_801CDD54_INIT->unk100 = D_801CDBD8;
    D_801CDBD8 += 0xA000;
    D_801CDD54_INIT->unk114 = 0x801D8000;
    D_801CDD54_INIT->unk118 = 0x801D8000;
    D_801CDD54_INIT->unk11C = 0x801D8000;
    D_801CDD54_INIT->unk120 = 0x801D8000;
    D_801CDD54_INIT->unk104 = 0x801D8000;
    D_801CDD54_INIT->unk108 = 0x801D8000;
    D_801CDD54_INIT->unk10C = 0x801D8000;
    D_801CDD54_INIT->unk110 = 0x801D8000;
    D_801CDD54_INIT->unk124 = 0x801D8000;
    D_801CDD54_INIT->unk128 = 0x801E8000;
    D_801CDD54_INIT->unk12C = 0x801F0000;
    D_801CDD54_INIT->unk130 = 0x801F3D08;
    D_801CDD54_INIT->unk134 = 0x801F5F28;
    D_801CDD54_INIT->unk138 = 0x801E4368;
    D_801CDD54_INIT->unk13C = 0x801E703C;
    D_801CDD54_INIT->unk140 = 0x801E9760;
    D_801CDD54_INIT->unk144 = 0x801E22B8;
    D_801CDD54_INIT->unk148 = 0x801E34F8;
    D_801CDD54_INIT->unk14C = 0x801D8000;
    D_801CDD54_INIT->unk150 = 0x801D8000;
    D_801CDD54_INIT->unk154 = 0x801D8000;
    D_801CDD54_INIT->unk158 = 0x801D8000;
    D_801CDD54_INIT->unk15C = 0x801D8000;
    D_801CDD54_INIT->unk160 = 0x801D8000;
    D_801CDD54_INIT->unk164 = 0;
    D_801CDD54_INIT->unk166 = 0;
}

void func_8019DF10(void) {
    u8 *a1 = D_801CDD54;
    u8 *a0 = D_801CDD58;
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4) = *(s32 *)(a0 + 0xC);
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4 + 0x80) = *(s32 *)(a0 + 0xC) + *(s32 *)(a0 + 0x8);
    *(u16 *)(a1 + 0x168) = *(u16 *)(a1 + 0x168) + 1;
}
; /* 0x54 */

__asm__(".globl func_8019DF64\nfunc_8019DF64:\n\t.word 0x3C02801D\n\t.word 0x8C48DD58\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620034\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640016\n\t.word 0x28620002\n\t.word 0x1040001D\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801D\n\t.word 0x08067862\n\t.word 0x00000000\n\t.L8019DFB4:\n\t.word 0x24020005\n\t.word 0x10620049\n\t.word 0x28620005\n\t.word 0x14400036\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620056\n\t.word 0x240200FF\n\t.word 0x10620063\n\t.word 0x3C02801D\n\t.word 0x08067862\n\t.word 0x00000000\n\t.L8019DFE4:\n\t.word 0x8C42DD54\n\t.word 0x08067862\n\t.word 0xA4400166\n\t.L8019DFF0:\n\t.word 0x3C02801D\n\t.word 0x8C42DD54\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x08067852\n\t.word 0x24E7DC4C\n\t.L8019E014:\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x24E7DD24\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C0677C4\n\t.word 0x00000000\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019E054:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x24E7DD44\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C0677C4\n\t.word 0x00000000\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019E09C:\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x24E7DD64\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C0677C4\n\t.word 0x00000000\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019E0E0:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x24E7DD84\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C0677C4\n\t.word 0x00000000\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019E128:\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E7DCA8\n\t.L8019E148:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.L8019E150:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067862\n\t.word 0xA2020029\n\t.L8019E164:\n\t.word 0x8C42DD54\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019E188:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

void func_8019E19C(u8 *arg0) {
    if (*(u16 *)(arg0 + 0x26) & 1) {
        arg0[0x29]++;
        return;
    }
    if (*(u16 *)D_801CDD58 == 6) {
        if (*(s16 *)((u8 *)D_801CDD54 + 0x164) != 0) return;
        if (*(u8 *)((u8 *)D_801CDD54 + 0x16A) == 0) return;
        *(u8 *)((u8 *)D_801CDD54 + 0x16A) = 0;
        D_801CDD58 += 0x10;
    } else {
        if (*(s16 *)((u8 *)D_801CDD54 + 0x164) != 0) return;
        D_801CDD58 += 0x10;
    }
    arg0[0x29]--;
}

void func_8019E240(void) {
}

__asm__(".globl func_8019E248\nfunc_8019E248:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24463590\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080678B5\n\t.word 0x24020002\n\t.L8019E2D0:\n\t.word 0x00001021\n\t.L8019E2D4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019E2E8\nfunc_8019E2E8:\n\t.word 0x3C05801D\n\t.word 0x8CA8DD58\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620031\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640018\n\t.word 0x28620002\n\t.word 0x1040001F\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801D\n\t.word 0x08067931\n\t.word 0x00000000\n\t.L8019E338:\n\t.word 0x24020005\n\t.word 0x1062003C\n\t.word 0x28620005\n\t.word 0x1440002E\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620044\n\t.word 0x240200FF\n\t.word 0x10620051\n\t.word 0x3C02801D\n\t.word 0x08067931\n\t.word 0x00000000\n\t.L8019E368:\n\t.word 0x8C43DD54\n\t.word 0x25020010\n\t.word 0xACA2DD58\n\t.word 0x08067931\n\t.word 0xA4640166\n\t.L8019E37C:\n\t.word 0x3C02801D\n\t.word 0x8C42DD54\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x08067921\n\t.word 0x24E7DC80\n\t.L8019E3A0:\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x08067921\n\t.word 0x24E7DD34\n\t.L8019E3CC:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x08067921\n\t.word 0x24E7DD54\n\t.L8019E400:\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x08067921\n\t.word 0x24E7DD74\n\t.L8019E430:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x08067921\n\t.word 0x24E7DD94\n\t.L8019E464:\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E7DCF0\n\t.L8019E484:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067931\n\t.word 0xA2020029\n\t.L8019E4A0:\n\t.word 0x8C42DD54\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019E4C4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_8019E4D8(u8 *arg0) {
    if (*(u16 *)(arg0 + 0x26) & 1) {
        arg0[0x29]++;
        return;
    }
    if (*(u16 *)D_801CDD58 == 6) {
        if (*(s16 *)((u8 *)D_801CDD54 + 0x164) != 0) return;
        if (*(u8 *)((u8 *)D_801CDD54 + 0x16A) == 0) return;
        *(u8 *)((u8 *)D_801CDD54 + 0x16A) = 0;
        D_801CDD58 += 0x10;
    } else {
        if (*(s16 *)((u8 *)D_801CDD54 + 0x164) != 0) return;
        D_801CDD58 += 0x10;
    }
    arg0[0x29]--;
}

void func_8019E57C(void) {
}

__asm__(".globl func_8019E584\nfunc_8019E584:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446359C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067984\n\t.word 0x24020002\n\t.L8019E60C:\n\t.word 0x00001021\n\t.L8019E610:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_8019E624(void) {

    extern void func_80190800(void);
    extern void func_80190950(u32);
    extern void func_801909FC(void);
    s32 count;
    s32 i;

    func_80190800();
    count = *(s16 *)((u8 *)D_801CDD54 + 0x168);
    if (count >= 0x11) {
        count = 0x10;
    }
    for (i = 0; i < count; i++) {
        func_80190950(*(u32 *)((u8 *)D_801CDD54 + i * 4));
        func_80190950(*(u32 *)((u8 *)D_801CDD54 + i * 4 + 0x80));
        func_801909FC();
    }
}

typedef struct {
    u8 pad0[3];
    u8 code;
    u8 r, g, b;
    u8 semi;
    s16 x0, y0, x1, y1;
} TilePrim;

void func_8019E6D4(SVECTOR *a0) {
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

__asm__(".globl func_8019E864\nfunc_8019E864:\n\t.word 0x27BDFFB0\n\t.word 0x27A40010\n\t.word 0xAFBF004C\n\t.word 0x0C064307\n\t.word 0xAFB00048\n\t.word 0x3C10801D\n\t.word 0x8E02D8F8\n\t.word 0x00000000\n\t.word 0x844500DA\n\t.word 0x0C064379\n\t.word 0x27A40010\n\t.word 0x8E02D8F8\n\t.word 0x00000000\n\t.word 0x844500D8\n\t.word 0x0C064315\n\t.word 0x27A40010\n\t.word 0x8E02D8F8\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0x944200DE\n\t.word 0x00000000\n\t.word 0xA7A20034\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20038\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8E06D8F8\n\t.word 0x00000000\n\t.word 0x84C300CE\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062001C\n\t.word 0x3C04801D\n\t.word 0x08067A85\n\t.word 0x3C02800E\n\t.L8019E944:\n\t.word 0x94C2005C\n\t.word 0x97A30038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20040\n\t.word 0x94C2005E\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20060\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0x8BA20043\n\t.word 0x9BA20040\n\t.word 0x8BA30047\n\t.word 0x9BA30044\n\t.word 0xA8C20057\n\t.word 0xB8C20054\n\t.word 0xA8C3005B\n\t.word 0xB8C30058\n\t.word 0x08067A84\n\t.word 0x3C04801D\n\t.L8019E9A8:\n\t.word 0x94C40054\n\t.word 0x97A50038\n\t.word 0x97A3003A\n\t.word 0x00852021\n\t.word 0xA7A40040\n\t.word 0x94C20056\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20058\n\t.word 0x97A3003C\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0xA4C4005C\n\t.word 0x97A20042\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C2005E\n\t.word 0x97A20044\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20060\n\t.word 0x3C04801D\n\t.L8019EA10:\n\t.word 0x3C02800E\n\t.L8019EA14:\n\t.word 0x8C83D8F8\n\t.word 0x8C84D8F8\n\t.word 0x24483D78\n\t.word 0x8865005F\n\t.word 0x9865005C\n\t.word 0x88660063\n\t.word 0x98660060\n\t.word 0xA9050003\n\t.word 0xB9050000\n\t.word 0xA9060007\n\t.word 0xB9060004\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x8BA30043\n\t.word 0x9BA30040\n\t.word 0x8BA50047\n\t.word 0x9BA50044\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x948300E0\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x948300DC\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x8FBF004C\n\t.word 0x8FB00048\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_8019EA94\nfunc_8019EA94:\n\t.word 0x3C02801D\n\t.word 0x8C44D8F8\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFBF0014\n\t.word 0x948200E2\n\t.word 0x8C830050\n\t.word 0x24420001\n\t.word 0x14600022\n\t.word 0xA48200E2\n\t.word 0x948300D2\n\t.word 0x948200D4\n\t.word 0x848500D4\n\t.word 0x00621021\n\t.word 0x18A0000A\n\t.word 0xA48200D2\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x948200D6\n\t.word 0x1060000C\n\t.word 0x00000000\n\t.word 0x08067AC8\n\t.word 0xA48200D2\n\t.L8019EAFC:\n\t.word 0x04A10008\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x948300D6\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0xA48300D2\n\t.L8019EB20:\n\t.word 0x3C02801D\n\t.L8019EB24:\n\t.word 0x8C43D8F8\n\t.word 0x00000000\n\t.word 0x946200D0\n\t.word 0x946400D2\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x08067ADC\n\t.word 0xA46200D0\n\t.L8019EB44:\n\t.word 0x94620000\n\t.word 0x24031000\n\t.word 0xA48200D0\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10430005\n\t.word 0x00000000\n\t.word 0x8C820050\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC820050\n\t.L8019EB70:\n\t.word 0x3C04801D\n\t.word 0x8C83D8F8\n\t.word 0x00000000\n\t.word 0x846200D0\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400003\n\t.word 0x24021000\n\t.word 0xA46200D0\n\t.word 0x24100001\n\t.L8019EB98:\n\t.word 0x8C85D8F8\n\t.word 0x00000000\n\t.word 0x84A200B4\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400C2\n\t.word 0x84A200C4\n\t.word 0x94A300C4\n\t.word 0x94A600C2\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019EBD4:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019EBF4:\n\t.word 0x00021303\n\t.word 0x08067B12\n\t.word 0x00C21021\n\t.L8019EC00:\n\t.word 0x84A200C2\n\t.word 0x84A600C4\n\t.word 0x94A400C2\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019EC20:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019EC40:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019EC48:\n\t.word 0x30420FFF\n\t.word 0xA4A200D8\n\t.word 0x3C02801D\n\t.word 0x8C45D8F8\n\t.word 0x00000000\n\t.word 0x84A300B6\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x28620002\n\t.word 0x1040002C\n\t.word 0x3C02801D\n\t.word 0x1460002A\n\t.word 0x00000000\n\t.word 0x84A400C6\n\t.word 0x84A200C8\n\t.word 0x94A300C8\n\t.word 0x94A600C6\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019ECA0:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019ECC0:\n\t.word 0x00021303\n\t.word 0x08067B45\n\t.word 0x00C21021\n\t.L8019ECCC:\n\t.word 0x84A200C6\n\t.word 0x84A600C8\n\t.word 0x94A400C6\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019ECEC:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019ED0C:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019ED14:\n\t.word 0x30420FFF\n\t.word 0xA4A200DA\n\t.word 0x3C02801D\n\t.L8019ED20:\n\t.word 0x8C45D8F8\n\t.word 0x00000000\n\t.word 0x84A200B8\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x84A200CC\n\t.word 0x94A300CC\n\t.word 0x94A600CA\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019ED5C:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019ED7C:\n\t.word 0x00021303\n\t.word 0x08067B74\n\t.word 0x00C21021\n\t.L8019ED88:\n\t.word 0x84A200CA\n\t.word 0x84A600CC\n\t.word 0x94A400CA\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019EDA8:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019EDC8:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019EDD0:\n\t.word 0x30420FFF\n\t.word 0xA4A200DC\n\t.word 0x3C02801D\n\t.word 0x8C45D8F8\n\t.word 0x00000000\n\t.word 0x84A200BC\n\t.word 0x84A300BA\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A700BA\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019EE0C:\n\t.word 0x84A200C0\n\t.word 0x84A300BE\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A400BE\n\t.word 0x00E21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A200E0\n\t.word 0x24630FFF\n\t.L8019EE3C:\n\t.word 0x00031303\n\t.word 0x84A300CE\n\t.word 0x00821021\n\t.word 0x10600006\n\t.word 0xA4A200DE\n\t.word 0x24020001\n\t.word 0x10620029\n\t.word 0x00000000\n\t.word 0x08067BE4\n\t.word 0x00000000\n\t.L8019EE64:\n\t.word 0x84A2006C\n\t.word 0x84A30064\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80064\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019EE8C:\n\t.word 0x84A2006E\n\t.word 0x84A30066\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60066\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A2005C\n\t.word 0x24E70FFF\n\t.L8019EEBC:\n\t.word 0x84A20070\n\t.word 0x84A30068\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40068\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A2005E\n\t.word 0x24630FFF\n\t.L8019EEEC:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0x08067BE4\n\t.word 0xA4A20060\n\t.L8019EEFC:\n\t.word 0x84A2007C\n\t.word 0x84A30074\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80074\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019EF24:\n\t.word 0x84A2007E\n\t.word 0x84A30076\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60076\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A20054\n\t.word 0x24E70FFF\n\t.L8019EF54:\n\t.word 0x84A20080\n\t.word 0x84A30078\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40078\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A20056\n\t.word 0x24630FFF\n\t.L8019EF84:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4A20058\n\t.L8019EF90:\n\t.word 0x0C067A19\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x51C */

extern s32 D_801CD8F8;

void func_8019EFB0(void) {
    func_80191D6C(D_801CD8F8, 0xEC);
}

void func_8019EFD8(void) {
}

__asm__(".globl func_8019EFE0\nfunc_8019EFE0:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFB1003C\n\t.word 0x00A08821\n\t.word 0xAFB00038\n\t.word 0x00C08021\n\t.word 0x27A40010\n\t.word 0xAFBF0048\n\t.word 0x0C064307\n\t.word 0xAFB30044\n\t.word 0x3C13801D\n\t.word 0x8E62D8F8\n\t.word 0x00000000\n\t.word 0x844500E8\n\t.word 0x0C064379\n\t.word 0x27A40010\n\t.word 0x8E62D8F8\n\t.word 0x00108400\n\t.word 0xAC5200AC\n\t.word 0xA44000E2\n\t.word 0xA44000D0\n\t.word 0x8E430000\n\t.word 0x00108403\n\t.word 0xAC430050\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA84300A7\n\t.word 0xB84300A4\n\t.word 0xA84400AB\n\t.word 0xB84400A8\n\t.word 0x12000005\n\t.word 0x24020001\n\t.word 0x12020013\n\t.word 0x3C11801D\n\t.word 0x08067C3C\n\t.word 0x00000000\n\t.L8019F07C:\n\t.word 0x8E63D8F8\n\t.word 0x9642002A\n\t.word 0x00000000\n\t.word 0xA46200C2\n\t.word 0x9642002E\n\t.word 0x00000000\n\t.word 0xA46200C6\n\t.word 0x96420032\n\t.word 0x00000000\n\t.word 0xA46200CA\n\t.word 0x96420036\n\t.word 0x00000000\n\t.word 0xA46200BA\n\t.word 0x96420026\n\t.word 0x08067C3B\n\t.word 0xA46200BE\n\t.L8019F0BC:\n\t.word 0x8E62D8F8\n\t.word 0x00000000\n\t.word 0x944300D8\n\t.word 0x944400DA\n\t.word 0x944500DC\n\t.word 0x944600E0\n\t.word 0x944700DE\n\t.word 0xA44300C2\n\t.word 0xA44400C6\n\t.word 0xA44500CA\n\t.word 0xA44600BA\n\t.word 0xA44700BE\n\t.L8019F0EC:\n\t.word 0x3C11801D\n\t.L8019F0F0:\n\t.word 0x8E26D8F8\n\t.word 0x9642003A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x9642003C\n\t.word 0x94C300C6\n\t.word 0xA4C200D4\n\t.word 0x9642003E\n\t.word 0x00000000\n\t.word 0xA4C200D6\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0xA4C200CE\n\t.word 0x9642002C\n\t.word 0x00000000\n\t.word 0xA4C200C4\n\t.word 0x96420030\n\t.word 0x00000000\n\t.word 0xA4C200C8\n\t.word 0x96420034\n\t.word 0x00000000\n\t.word 0xA4C200CC\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA4C200B4\n\t.word 0x96420042\n\t.word 0x00000000\n\t.word 0xA4C200B6\n\t.word 0x96420044\n\t.word 0x00000000\n\t.word 0xA4C200B8\n\t.word 0x94C200E8\n\t.word 0x96440038\n\t.word 0x00621821\n\t.word 0xA4C400BC\n\t.word 0x96450028\n\t.word 0x94C200C8\n\t.word 0x94C400E8\n\t.word 0x30630FFF\n\t.word 0xA4C300C6\n\t.word 0x84C300CE\n\t.word 0x00441021\n\t.word 0x30420FFF\n\t.word 0xA4C200C8\n\t.word 0x10600006\n\t.word 0xA4C500C0\n\t.word 0x24020001\n\t.word 0x1062003B\n\t.word 0x27B00030\n\t.word 0x08067CDD\n\t.word 0x00000000\n\t.L8019F1BC:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20067\n\t.word 0xB8C20064\n\t.word 0xA8C3006B\n\t.word 0xB8C30068\n\t.word 0x27A40010\n\t.word 0x26450004\n\t.word 0x27B00030\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23D8F8\n\t.word 0x97A50030\n\t.word 0x94620064\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620064\n\t.word 0x94620066\n\t.word 0x97A60032\n\t.word 0x2645000C\n\t.word 0x00461021\n\t.word 0xA4620066\n\t.word 0x94620068\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620068\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862006F\n\t.word 0xB862006C\n\t.word 0xA8670073\n\t.word 0xB8670070\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24D8F8\n\t.word 0x97A30030\n\t.word 0x9482006C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006C\n\t.word 0x9482006E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006E\n\t.word 0x94820070\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067CDD\n\t.word 0xA4820070\n\t.L8019F29C:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20077\n\t.word 0xB8C20074\n\t.word 0xA8C3007B\n\t.word 0xB8C30078\n\t.word 0x27A40010\n\t.word 0x26450014\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23D8F8\n\t.word 0x97A50030\n\t.word 0x94620074\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620074\n\t.word 0x94620076\n\t.word 0x97A60032\n\t.word 0x2645001C\n\t.word 0x00461021\n\t.word 0xA4620076\n\t.word 0x94620078\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620078\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862007F\n\t.word 0xB862007C\n\t.word 0xA8670083\n\t.word 0xB8670080\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24D8F8\n\t.word 0x97A30030\n\t.word 0x9482007C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007C\n\t.word 0x9482007E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007E\n\t.word 0x94820080\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820080\n\t.L8019F374:\n\t.word 0x0C067AA5\n\t.word 0x00000000\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_8019F39C\nfunc_8019F39C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x8C460000\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4820008\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x24C60002\n\t.word 0x28620002\n\t.word 0x14400016\n\t.word 0x24020002\n\t.word 0x10620011\n\t.word 0x00000000\n\t.word 0x08067D0C\n\t.word 0xAC860004\n\t.L8019F3E8:\n\t.word 0x24037FFE\n\t.word 0x84C20000\n\t.word 0x94C70000\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x08067D03\n\t.word 0xA482000A\n\t.L8019F408:\n\t.word 0xA487000A\n\t.L8019F40C:\n\t.word 0x24C60002\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0x08067D0B\n\t.word 0xA482000C\n\t.L8019F420:\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA4820010\n\t.L8019F42C:\n\t.word 0xAC860004\n\t.L8019F430:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019F438\nfunc_8019F438:\n\t.word 0x00803021\n\t.word 0x84C30008\n\t.word 0x24020001\n\t.word 0x10620018\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x08067D4A\n\t.word 0x00000000\n\t.L8019F464:\n\t.word 0x10620028\n\t.word 0x3C02801D\n\t.word 0x08067D4A\n\t.word 0x00001021\n\t.L8019F474:\n\t.word 0x8CC20004\n\t.word 0x24047FFF\n\t.word 0x84430000\n\t.word 0x94420000\n\t.word 0x1064000E\n\t.word 0x00000000\n\t.word 0xA4C2000E\n\t.word 0xA4A20000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08067D49\n\t.word 0xACC20004\n\t.L8019F4A8:\n\t.word 0x8CC70004\n\t.word 0x00000000\n\t.word 0x84E40000\n\t.word 0x24027FFF\n\t.word 0x14820003\n\t.word 0x00000000\n\t.L8019F4C0:\n\t.word 0x08067D4A\n\t.word 0x24020001\n\t.L8019F4C8:\n\t.word 0x84C2000C\n\t.word 0x84C3000A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C4000A\n\t.word 0x24E20002\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xACC20004\n\t.word 0x24630FFF\n\t.L8019F4F4:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4C2000E\n\t.word 0x08067D49\n\t.word 0xA4A20000\n\t.L8019F508:\n\t.word 0x8C42D8F8\n\t.word 0x84C40010\n\t.word 0x844300E6\n\t.word 0x00000000\n\t.word 0x0064182A\n\t.word 0x10600002\n\t.word 0x24020001\n\t.L8019F524:\n\t.word 0x00001021\n\t.L8019F528:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019F530\nfunc_8019F530:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00A08821\n\t.word 0x02002021\n\t.word 0x0C067D0E\n\t.word 0x02202821\n\t.word 0x24030001\n\t.word 0x1443000E\n\t.word 0x00001021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24430004\n\t.word 0xAE030000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02002021\n\t.L8019F594:\n\t.word 0x08067D6A\n\t.word 0x24020001\n\t.L8019F59C:\n\t.word 0x0C067CE7\n\t.word 0x02202821\n\t.word 0x00001021\n\t.L8019F5A8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_8019F5C0\nfunc_8019F5C0:\n\t.word 0x27BDFFE8\n\t.word 0x00801821\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E04D8F8\n\t.word 0xAFBF0014\n\t.word 0xA48000E6\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAC820028\n\t.word 0x8C62000C\n\t.word 0x2485005E\n\t.word 0x0C067CE7\n\t.word 0xAC82003C\n\t.word 0x8E05D8F8\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C067CE7\n\t.word 0x24A500DE\n\t.word 0x8E05D8F8\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C067CE7\n\t.word 0x24A500D8\n\t.word 0x8E05D8F8\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C067CE7\n\t.word 0x24A500DA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019F660\nfunc_8019F660:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E04D8F8\n\t.word 0xAFBF0014\n\t.word 0x0C067D4C\n\t.word 0x2485005E\n\t.word 0x8E05D8F8\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C067D4C\n\t.word 0x24A500DE\n\t.word 0x8E05D8F8\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C067D4C\n\t.word 0x24A500D8\n\t.word 0x8E05D8F8\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C067D4C\n\t.word 0x24A500DA\n\t.word 0x8E03D8F8\n\t.word 0x00000000\n\t.word 0x946200E6\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C067A19\n\t.word 0xA46200E6\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_8019F6E8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_8019B234(arg0);
        func_8019B4DC(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_8019F744(u8 *a) {
    extern s32 func_8019B4DC(void);
    if (func_8019B4DC()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019F78C(void) {
}

__asm__(".globl func_8019F794\nfunc_8019F794:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x244635A8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08067E08\n\t.word 0x24020002\n\t.L8019F81C:\n\t.word 0x00001021\n\t.L8019F820:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_8019F834(u8 *arg0, u8 *arg1, s16 arg2) {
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

void func_8019F8F4(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0x136) = 0;
    func_800BCF6C(arg0 + 0x90, arg0 + 0x9c, arg1);
}

s32 func_8019F928(u8 *arg0) {
    u8 *s1 = arg0 + 0x90;
    u8 *s2 = arg0 + 0x9C;
    u8 *s3 = arg0 + 0x30;
    s32 result;

s32 func_8019F9C4(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(s1, s2) == 1) {
        *(u16 *)(arg0 + 0x138) = *(u16 *)(arg0 + 0x138) + 1;
        func_800BCF6C(s1, s2, *(u8 *)(s3 + 0x6C));
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
    }
    return result;
}

s32 func_8019F9C4(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
void func_8019FCE0(u8 *arg0, u16 arg1, u16 arg2) {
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
void func_8019FDF0(void *arg0) {
    u16 *table;
    s16 var;

    table = ((func_8019FDF0_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
    }
    return result;
    entry = table + arg1;
    if (*entry == 0) {
    if (((func_8019FDF0_arg0 *)arg0)->unk132 != 0) {
        var = ((func_8019FDF0_arg0 *)arg0)->unk132 - 1;
        ((func_8019FDF0_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
        }
        ((func_8019FDF0_arg0 *)arg0)->unk12C = ((func_8019FDF0_arg0 *)arg0)->unk12C + 1;
    }
    ((func_8019FDF0_arg0 *)arg0)->unk130 = table[((func_8019FDF0_arg0 *)arg0)->unk12C * 2];
    ((func_8019FDF0_arg0 *)arg0)->unk132 = table[((func_8019FDF0_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_8019FDF0_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_8019FDF0_arg0 *)arg0)->unk110 = NULL;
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
    if (((func_8019FDF0_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_8019FDF0_arg0 *)arg0)->unk12C = 0;
        ((func_8019FDF0_arg0 *)arg0)->unk130 = table[((func_8019FDF0_arg0 *)arg0)->unk12C * 2];
        ((func_8019FDF0_arg0 *)arg0)->unk132 = table[((func_8019FDF0_arg0 *)arg0)->unk12C * 2 + 1];
    }
    base = 0x340 - ((value / 2) << 6);
    sp[0] = *dst + base;
    step = (value & 1) << 7;
    sp[1] = *(dst + 1) + step + 0x100;
    sp[2] = *(anim + 3);
    sp[3] = *(anim + 4);
    func_800BB140(sp, (s16)(*(anim + 1) + base), (s16)(*(anim + 2) + step + 0x100));
}

DEFINE_ROTQUAD_EMIT(func_8019FA24)

typedef struct {
    u8 pad[0x110];
    s32 unk110;
    u8 pad2[0x18];
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
} UnkStruct132;

void func_8019FCC8(UnkStruct132 *arg0, s32 arg1, s16 arg2) {
    arg0->unk110 = arg1;
    arg0->unk12E = arg2;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
}

extern void func_800BB140(s16 *, s16, s16);

void func_8019FCE0(u8 *arg0, u16 arg1, u16 arg2) {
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
    s16 unk132;
} func_8019FDF0_arg0;

void func_8019FDF0(void *arg0) {
    u16 *table;
    s16 var;

    table = ((func_8019FDF0_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
    }
    if (((func_8019FDF0_arg0 *)arg0)->unk132 != 0) {
        var = ((func_8019FDF0_arg0 *)arg0)->unk132 - 1;
        ((func_8019FDF0_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
        }
        ((func_8019FDF0_arg0 *)arg0)->unk12C = ((func_8019FDF0_arg0 *)arg0)->unk12C + 1;
    }
    ((func_8019FDF0_arg0 *)arg0)->unk130 = table[((func_8019FDF0_arg0 *)arg0)->unk12C * 2];
    ((func_8019FDF0_arg0 *)arg0)->unk132 = table[((func_8019FDF0_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_8019FDF0_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_8019FDF0_arg0 *)arg0)->unk110 = NULL;
        return;
    }
    if (((func_8019FDF0_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_8019FDF0_arg0 *)arg0)->unk12C = 0;
        ((func_8019FDF0_arg0 *)arg0)->unk130 = table[((func_8019FDF0_arg0 *)arg0)->unk12C * 2];
        ((func_8019FDF0_arg0 *)arg0)->unk132 = table[((func_8019FDF0_arg0 *)arg0)->unk12C * 2 + 1];
    }
    func_8019FCE0((u8 *)arg0 + 0x30, ((func_8019FDF0_arg0 *)arg0)->unk12E, ((func_8019FDF0_arg0 *)arg0)->unk130);
}

extern u8 D_801D4428[];
extern u8 *func_8019125C(u8 *, void *, int, u8 *);
void func_8019FED0(u8 *arg0, void *arg1, u8 *arg2, s16 arg3) {
    u8 *v0 = func_8019125C(D_801D4428, arg1, 0x140, arg0);
    ((void (*)(u8 *, u8 *, u16))func_8019F834)(v0, arg2, arg3);
}

__asm__(".globl func_8019FF28\nfunc_8019FF28:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E043774\n\t.word 0xAFBF0014\n\t.word 0x0C06475B\n\t.word 0x24050054\n\t.word 0x8E023774\n\t.word 0x24030800\n\t.word 0x24440008\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0x0C064769\n\t.word 0xA4430004\n\t.word 0x8E033774\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x1C400002\n\t.word 0x00000000\n\t.word 0xA4600008\n\t.L8019FF7C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019FF90\nfunc_8019FF90:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067BEC\n\t.word 0x00808021\n\t.word 0x3C04801D\n\t.word 0x3C02801A\n\t.word 0x2484D8FC\n\t.word 0x8C453774\n\t.word 0x0C067BF8\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_8019FFE0(s32 a) {
    extern s32 func_8019EA94(s32);
    if (func_8019EA94(a) == 1) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern void func_8019EFE0(u8 *, u8 *, s32);
extern u8 D_801CD944[];
void func_801A0024(u8 *arg0) {
    if (func_80190370(2)) {
        func_8019EFE0(D_801CD944, D_801A3774, 0);
        arg0[0x29]++;
    }
}

void func_801A007C(u8 *arg0) {
    extern s32 func_8019EA94(s32);
    extern void func_8019EFE0(u8 *, u8 *, s32);
    extern u8 D_801CD98C[];
    extern void *D_801A3774;
    func_8019EA94((s32)arg0);
    if (func_80190370(4)) {
        func_8019EFE0(D_801CD98C, D_801A3774, 0);
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A00D8\nfunc_801A00D8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0xAFBF001C\n\t.word 0x0C067AA5\n\t.word 0x00808021\n\t.word 0x0C0640DC\n\t.word 0x24040005\n\t.word 0x1040000C\n\t.word 0x3C04801D\n\t.word 0x2484D9D4\n\t.word 0x27A50010\n\t.word 0x00003021\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C067BF8\n\t.word 0xA7A00014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A0128:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A013C\nfunc_801A013C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0xAFBF001C\n\t.word 0x0C067AA5\n\t.word 0x00808021\n\t.word 0x0C0640DC\n\t.word 0x24040008\n\t.word 0x1040000C\n\t.word 0x3C04801D\n\t.word 0x2484DA1C\n\t.word 0x27A50010\n\t.word 0x00003021\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C067BF8\n\t.word 0xA7A00014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A018C:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A01A0\nfunc_801A01A0:\n\t.word 0x3C06801D\n\t.word 0x8CC3D8F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x94620086\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xA4620086\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420080\n\t.word 0x14400003\n\t.word 0x00808021\n\t.word 0x24020080\n\t.word 0xA4620086\n\t.L801A01E0:\n\t.word 0x8CC5D8F8\n\t.word 0x00000000\n\t.word 0x94A2005E\n\t.word 0x94A40086\n\t.word 0x94A3008C\n\t.word 0x00441021\n\t.word 0x24630001\n\t.word 0xA4A3008C\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28630020\n\t.word 0x14600003\n\t.word 0xA4A2005E\n\t.word 0x24020020\n\t.word 0xA4A2008C\n\t.L801A021C:\n\t.word 0x8CC4D8F8\n\t.word 0x00000000\n\t.word 0x948200D8\n\t.word 0x9483008C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x30420FFF\n\t.word 0x00401821\n\t.word 0xA48200D8\n\t.word 0x28620800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x04600002\n\t.word 0x00000000\n\t.word 0xA48000D8\n\t.L801A0258:\n\t.word 0x0C067A19\n\t.word 0x00000000\n\t.word 0x0C0640DC\n\t.word 0x2404000A\n\t.word 0x1040000B\n\t.word 0x3C04801D\n\t.word 0x3C02801A\n\t.word 0x2484DAF4\n\t.word 0x8C453774\n\t.word 0x00003021\n\t.word 0x0C067BF8\n\t.word 0x24A50008\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A0298:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A02AC\nfunc_801A02AC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067AA5\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x1443000F\n\t.word 0x3C04801D\n\t.word 0x3C02801A\n\t.word 0x2484DB3C\n\t.word 0x8C453774\n\t.word 0x00003021\n\t.word 0x0C067BF8\n\t.word 0x24A50008\n\t.word 0x3C02801D\n\t.word 0x8C43D8F8\n\t.word 0x24020006\n\t.word 0xA462008E\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A0304:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

typedef struct {
    u8 pad0[0x8E];
    u16 unk8E;
    u8 pad1[0xDA - 0x90];
    u16 unkDA;
    u8 pad2[0xE2 - 0xDC];
    s16 unkE2;
} UnkStruct801CD8F8;

extern UnkStruct801CD8F8 *D_801CD8F8__y2c2 __asm__("D_801CD8F8");
extern void func_8019EA94__y2c2(void) __asm__("func_8019EA94");
extern void func_8019E864(void *);
extern s32 func_80190370(s16);
extern void func_8019EFD8(void);

void func_801A0318(u8 *arg0) {
    u16 temp;

    func_8019EA94__y2c2();
    if (D_801CD8F8__y2c2->unkE2 >= 0x42) {
        temp = D_801CD8F8__y2c2->unk8E - 1;
        D_801CD8F8__y2c2->unk8E = temp;
        if ((s16)temp < 0) {
            D_801CD8F8__y2c2->unk8E = 0;
        }
    }
    D_801CD8F8__y2c2->unkDA = (D_801CD8F8__y2c2->unkDA + D_801CD8F8__y2c2->unk8E) & 0xFFF;
    func_8019E864(D_801CD8F8__y2c2);
    if (func_80190370(0xB)) {
        func_8019EFD8();
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A03D4(void) {
}

typedef void (*OpFn10)(u8 *);
typedef struct { OpFn10 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9; } OpTable10;

extern OpTable10 D_801A35B4;

s32 func_801A03DC(u8 *arg0) {
    OpTable10 t = D_801A35B4;

    ((OpFn10 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A04A8\nfunc_801A04A8:\n\t.word 0x3C02801A\n\t.word 0x24423E48\n\t.word 0xAC82004C\n\t.word 0x24020013\n\t.word 0x3C03801A\n\t.word 0xA4820052\n\t.word 0x94820026\n\t.word 0x8C633774\n\t.word 0x34420004\n\t.word 0xA4820026\n\t.word 0x88620003\n\t.word 0x98620000\n\t.word 0x88650007\n\t.word 0x98650004\n\t.word 0xA882001F\n\t.word 0xB882001C\n\t.word 0xA8850023\n\t.word 0xB8850020\n\t.word 0x9485001C\n\t.word 0x9483001E\n\t.word 0x2402FF00\n\t.word 0xA4820054\n\t.word 0x24020004\n\t.word 0xA48200AC\n\t.word 0x94820020\n\t.word 0x2463FD00\n\t.word 0xA483001E\n\t.word 0x90830029\n\t.word 0x2442FD80\n\t.word 0xA4820020\n\t.word 0x24630001\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x84 */

__asm__(".globl func_801A052C\nfunc_801A052C:\n\t.word 0x948200AC\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA48200AC\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0x00000000\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x3042FFFB\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A0560:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

func_801A0568(u8 *arg0) {
    func_80193810(arg0);
    if (*(s16 *)(arg0 + 0x50) >= 9) {
        *(s16 *)(arg0 + 0xAC) = 2;
        arg0[0x29] = arg0[0x29] + 1;
    }
}


__asm__(".globl func_801A05B4\nfunc_801A05B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C064E04\n\t.word 0x00808021\n\t.word 0x86020050\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x24020008\n\t.word 0xA6020050\n\t.L801A05E0:\n\t.word 0x960200AC\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA60200AC\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A060C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A0620(u8 *a) {
    if (((s32 (*)(void))func_80193810)()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A0668(void) {
}

typedef struct { OpFn5 f0, f1, f2, f3, f4, f5; } OpTable6;
extern OpTable6 D_801A35DC;

s32 func_801A0670(u8 *arg0) {
    OpTable6 t = D_801A35DC;

    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A0734(u8 *arg0) {
    extern u8 D_801A42F4[];
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A42F4;
    *(u16 *)(arg0 + 0x52) = 14;
    *(s16 *)(arg0 + 0x1E) = -0x2000;
    *(u16 *)(arg0 + 0xAC) = 16;
    *(u16 *)(arg0 + 0x26) |= 4;
    arg0[0x29]++;
}

__asm__(".globl func_801A0774\nfunc_801A0774:\n\t.word 0x948200AC\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA48200AC\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0x00000000\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x3042FFFB\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A07A8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_801A07B0\nfunc_801A07B0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0xAFBF001C\n\t.word 0x0C064E04\n\t.word 0x00808021\n\t.word 0x10400011\n\t.word 0x02002021\n\t.word 0x24020004\n\t.word 0x3C05801A\n\t.word 0xAFA20010\n\t.word 0x3C02801D\n\t.word 0x8C42DD54\n\t.word 0x24A5D38C\n\t.word 0xAFA00014\n\t.word 0x8C460134\n\t.word 0x0C06721A\n\t.word 0x2407002C\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A080C:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801A0820(void) {
}

typedef void (*OpFn_801A0828)(u8 *);
typedef struct { OpFn_801A0828 f0, f1, f2, f3; } OpTable_801A0828;
extern OpTable_801A0828 D_801A35F4;

s32 func_801A0828(u8 *arg0) {
    OpTable_801A0828 t = D_801A35F4;

    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}


    ((OpFn_801A0828 *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A45A0[];
void func_801A08E0(u8 *arg0) {
    u8 v;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A45A0;
    *(u16 *)(arg0 + 0x52) = 0x6;
    v = *(u8 *)(arg0 + 0x29);
    *(s16 *)(arg0 + 0x1E) = -0x2000;
    *(u8 *)(arg0 + 0x29) = v + 1;
}

void func_801A090C(u8 *arg0) {
    if (func_80193810(arg0) || func_80190350(8)) {
        *(u16 *)(arg0 + 0x26) |= 5;
        arg0[0x29]++;
    }
}

void func_801A0964(void) {
}

typedef void (*OpFn)(u8 *);
typedef struct { OpFn f0, f1, f2; } OpTable;

extern OpTable D_801A3604;

s32 func_801A096C(u8 *arg0) {
    OpTable t = D_801A3604;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801936DC(arg0, 0x1600);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A0A18\nfunc_801A0A18:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFB1003C\n\t.word 0x00008821\n\t.word 0x3C02801A\n\t.word 0xAFB40048\n\t.word 0x245445A0\n\t.word 0x3C02801A\n\t.word 0xAFB30044\n\t.word 0x24534664\n\t.word 0xAFBF004C\n\t.word 0xAFB00038\n\t.word 0x3C04801D\n\t.L801A0A50:\n\t.word 0x24843AA8\n\t.word 0x3C05801A\n\t.word 0x24A5096C\n\t.word 0x240600B0\n\t.word 0x0C064497\n\t.word 0x02403821\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00431823\n\t.word 0x24020001\n\t.word 0x1062000D\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x27A40010\n\t.word 0x080682BB\n\t.word 0x24020006\n\t.L801A0AB8:\n\t.word 0x10620007\n\t.word 0x27A40010\n\t.word 0x080682BB\n\t.word 0x24020006\n\t.L801A0AC8:\n\t.word 0x080682B9\n\t.word 0xAE14004C\n\t.L801A0AD0:\n\t.word 0x080682B9\n\t.word 0xAE13004C\n\t.L801A0AD8:\n\t.word 0x3C02801A\n\t.word 0x24424728\n\t.word 0xAE02004C\n\t.L801A0AE4:\n\t.word 0x27A40010\n\t.word 0x24020006\n\t.L801A0AEC:\n\t.word 0x0C064307\n\t.word 0xA6020052\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x27A40010\n\t.word 0x0C064379\n\t.word 0x30450FFF\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x27A40010\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082A03\n\t.word 0x00A32823\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x0C064315\n\t.word 0x24450080\n\t.word 0x27A40010\n\t.word 0x27A50030\n\t.word 0x2606001C\n\t.word 0x2402DC00\n\t.word 0xA7A00030\n\t.word 0xA7A20032\n\t.word 0x0C010135\n\t.word 0xA7A00034\n\t.word 0x2A220002\n\t.word 0x1440FFB8\n\t.word 0x3C04801D\n\t.word 0x0C0640D4\n\t.word 0x24040008\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x92420029\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x34630001\n\t.word 0xA2420029\n\t.word 0xA6430026\n\t.L801A0B9C:\n\t.word 0x8FBF004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */

void func_801A0BC0(void) {
}

__asm__(".globl func_801A0BC8\nfunc_801A0BC8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x3C02801A\n\t.word 0x24420A18\n\t.word 0xAFA20010\n\t.word 0x3C02801A\n\t.word 0x24420BC0\n\t.word 0xAFA20014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068313\n\t.word 0x24020002\n\t.L801A0C48:\n\t.word 0x00001021\n\t.L801A0C4C:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A0C60\nfunc_801A0C60:\n\t.word 0x3C02801A\n\t.word 0x244247EC\n\t.word 0xAC82004C\n\t.word 0x90820029\n\t.word 0x2403000B\n\t.word 0xA4830052\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x24 */

__asm__(".globl func_801A0C84\nfunc_801A0C84:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C064E04\n\t.word 0x00808021\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x860400AE\n\t.word 0x0C0640D4\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.L801A0CB4:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A0CCC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

void func_801A0CE0(void) {
}

__asm__(".globl func_801A0CE8\nfunc_801A0CE8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x24463610\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00009021\n\t.word 0x02208021\n\t.L801A0D44:\n\t.word 0x8602008C\n\t.word 0x9604008C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A0D58:\n\t.word 0x000210C3\n\t.word 0x8603008E\n\t.word 0x9605008E\n\t.word 0x00821023\n\t.word 0x04610002\n\t.word 0xA602008C\n\t.word 0x24630007\n\t.L801A0D74:\n\t.word 0x000310C3\n\t.word 0x00A21023\n\t.word 0x86040090\n\t.word 0x96050090\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840007\n\t.L801A0D90:\n\t.word 0x000410C3\n\t.word 0x8603008C\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA6020090\n\t.word 0x2463000F\n\t.L801A0DA8:\n\t.word 0x00031903\n\t.word 0x9602006C\n\t.word 0x8604008E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602006C\n\t.word 0x2484000F\n\t.L801A0DC4:\n\t.word 0x00041903\n\t.word 0x9602006E\n\t.word 0x86050090\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA602006E\n\t.word 0x24A5000F\n\t.L801A0DE0:\n\t.word 0x02202021\n\t.word 0x96020070\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0xA6020070\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x0C064DDD\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFC8\n\t.word 0x26100008\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02202021\n\t.word 0x08068399\n\t.word 0x24020002\n\t.L801A0E60:\n\t.word 0x00001021\n\t.L801A0E64:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A0E80\nfunc_801A0E80:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFB00020\n\t.word 0x00A08021\n\t.word 0x3C04801D\n\t.word 0x24843AA8\n\t.word 0x3C05801A\n\t.word 0x24A50CE8\n\t.word 0x240600B0\n\t.word 0x02203821\n\t.word 0xAFBF002C\n\t.word 0x0C064497\n\t.word 0xAFB20028\n\t.word 0x00409021\n\t.word 0xA65000AE\n\t.word 0x8A22001F\n\t.word 0x9A22001C\n\t.word 0x8A230023\n\t.word 0x9A230020\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x86230540\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A0EFC:\n\t.word 0x00021083\n\t.word 0xA7A20018\n\t.word 0x86230542\n\t.word 0x8622001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A0F20:\n\t.word 0x00021083\n\t.word 0xA7A2001A\n\t.word 0x86230544\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A0F44:\n\t.word 0x00021083\n\t.word 0xA7A2001C\n\t.word 0x00008821\n\t.word 0x02408021\n\t.L801A0F54:\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x02402021\n\t.word 0x0C06444B\n\t.word 0x24050100\n\t.word 0x8A42001F\n\t.word 0x9A42001C\n\t.word 0x8A430023\n\t.word 0x9A430020\n\t.word 0xAA02006F\n\t.word 0xBA02006C\n\t.word 0xAA030073\n\t.word 0xBA030070\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA602008C\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA602008E\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0xA6020090\n\t.word 0x26100008\n\t.word 0x97A20010\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x97A20012\n\t.word 0x97A30014\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20012\n\t.word 0x2A220004\n\t.word 0x1440FFD2\n\t.word 0xA7A30014\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A102C\nfunc_801A102C:\n\t.word 0x3C02801A\n\t.word 0x244241B0\n\t.word 0xAC82004C\n\t.word 0x90820029\n\t.word 0x2403000B\n\t.word 0xA4830052\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x24 */

__asm__(".globl func_801A1050\nfunc_801A1050:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C064E04\n\t.word 0x00808021\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x860400AE\n\t.word 0x0C0640D4\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.L801A1080:\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A1098:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

void func_801A10AC(void) {
}

__asm__(".globl func_801A10B4\nfunc_801A10B4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x2446361C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92220029\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00009021\n\t.word 0x02208021\n\t.L801A1110:\n\t.word 0x8602008C\n\t.word 0x9604008C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A1124:\n\t.word 0x000210C3\n\t.word 0x8603008E\n\t.word 0x9605008E\n\t.word 0x00821023\n\t.word 0x04610002\n\t.word 0xA602008C\n\t.word 0x24630007\n\t.L801A1140:\n\t.word 0x000310C3\n\t.word 0x00A21023\n\t.word 0x86040090\n\t.word 0x96050090\n\t.word 0x04810002\n\t.word 0xA602008E\n\t.word 0x24840007\n\t.L801A115C:\n\t.word 0x000410C3\n\t.word 0x8603008C\n\t.word 0x00A21023\n\t.word 0x04610002\n\t.word 0xA6020090\n\t.word 0x2463000F\n\t.L801A1174:\n\t.word 0x00031903\n\t.word 0x9602006C\n\t.word 0x8604008E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA602006C\n\t.word 0x2484000F\n\t.L801A1190:\n\t.word 0x00041903\n\t.word 0x9602006E\n\t.word 0x86050090\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA602006E\n\t.word 0x24A5000F\n\t.L801A11AC:\n\t.word 0x02202021\n\t.word 0x26520001\n\t.word 0x96020070\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0xA6020070\n\t.word 0x8A02006F\n\t.word 0x9A02006C\n\t.word 0x8A030073\n\t.word 0x9A030070\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x0C064DB7\n\t.word 0x24052000\n\t.word 0x2A420004\n\t.word 0x1440FFC7\n\t.word 0x26100008\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02202021\n\t.word 0x0806848D\n\t.word 0x24020002\n\t.L801A1230:\n\t.word 0x00001021\n\t.L801A1234:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_801A1250\nfunc_801A1250:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x3C04801D\n\t.word 0x24843AA8\n\t.word 0x3C05801A\n\t.word 0x24A510B4\n\t.word 0x240600B0\n\t.word 0x02C03821\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C064497\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA61100AE\n\t.word 0x30550FFF\n\t.word 0x0000A021\n\t.word 0x02008821\n\t.L801A12B0:\n\t.word 0x8AC2001F\n\t.word 0x9AC2001C\n\t.word 0x8AC30023\n\t.word 0x9AC30020\n\t.word 0xAA22006F\n\t.word 0xBA22006C\n\t.word 0xAA230073\n\t.word 0xBA230070\n\t.word 0x0C011F3D\n\t.word 0x02A09021\n\t.word 0x02402021\n\t.word 0x3050007F\n\t.word 0x0C00FB59\n\t.word 0x26100080\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02402021\n\t.word 0x24630FFF\n\t.L801A12FC:\n\t.word 0x9622006C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA622006C\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A1324:\n\t.word 0x96220070\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220070\n\t.word 0x305007FF\n\t.word 0x0C011F3D\n\t.word 0x26100400\n\t.word 0x02402021\n\t.word 0x304203FF\n\t.word 0x0C00FB59\n\t.word 0x24530200\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L801A1368:\n\t.word 0x00021303\n\t.word 0xA622008C\n\t.word 0x0C00FB8D\n\t.word 0xA633008E\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A138C:\n\t.word 0x00021303\n\t.word 0xA6220090\n\t.word 0x26A20400\n\t.word 0x30550FFF\n\t.word 0x26940001\n\t.word 0x2A820004\n\t.word 0x1440FFC2\n\t.word 0x26310008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

/** @brief Opcode handler: clear the screen tint. */
void func_801A13D8(EffectEntity *entity) {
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

void func_801A1424(u8 *arg0) {
    u8 *dst = D_800EF738;
    s16 v = *(u16 *)(arg0 + 0x1C) + 0x80;
    *(u16 *)(arg0 + 0x1C) = v;
    if (v >= 0x600) {
        *(u16 *)(arg0 + 0x1C) = 0x600;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
    {
        s32 i;
        for (i = 3; i >= 0; i--, dst += 0x2C) {
            *(u16 *)(dst + 2) = *(u16 *)(arg0 + 0x1C);
        }
    }
}

void func_801A148C(void) {
}

__asm__(".globl func_801A1494\nfunc_801A1494:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24463628\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068548\n\t.word 0x24020002\n\t.L801A151C:\n\t.word 0x00001021\n\t.L801A1520:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A1534\nfunc_801A1534:\n\t.word 0x24020600\n\t.word 0xA482001C\n\t.word 0x00002821\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24430028\n\t.L801A154C:\n\t.word 0x9482001C\n\t.word 0x24A50001\n\t.word 0xA0600002\n\t.word 0xA0600001\n\t.word 0xA0600000\n\t.word 0xA462FFDA\n\t.word 0x28A20004\n\t.word 0x1440FFF8\n\t.word 0x2463002C\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x50 */

void func_801A1584(u8 *arg0) {
    u8 *dst = D_800EF738;
    s16 v = *(u16 *)(arg0 + 0x1C) + 0x100;

    *(u16 *)(arg0 + 0x1C) = v;
    if (v >= 0xC00) {
        *(u16 *)(arg0 + 0x1C) = 0xC00;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
    {
        s32 i;
        for (i = 3; i >= 0; i--, dst += 0x2C) {
            *(u16 *)(dst + 2) = *(u16 *)(arg0 + 0x1C);
        }
    }
}

void func_801A15EC(void) {
}

__asm__(".globl func_801A15F4\nfunc_801A15F4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24463634\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080685A0\n\t.word 0x24020002\n\t.L801A167C:\n\t.word 0x00001021\n\t.L801A1680:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801A1694(u8 *arg0) {
    arg0[0x29]++;
    *(u16 *)(arg0 + 0x1C) = 0xC00;
}

void func_801A16AC(u8 *arg0) {
    u8 *dst = D_800EF738;
    s16 v = *(s16 *)(arg0 + 0x1C) - 0x80;

    *(s16 *)(arg0 + 0x1C) = v;
    if (v <= 0) {
        *(u16 *)(arg0 + 0x1C) = 0;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
    {
        s32 i;
        for (i = 3; i >= 0; i--, dst += 0x2C) {
            *(u16 *)(dst + 2) = *(u16 *)(arg0 + 0x1C);
        }
    }
}

void func_801A1708(void) {
}

__asm__(".globl func_801A1710\nfunc_801A1710:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24463640\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080685E7\n\t.word 0x24020002\n\t.L801A1798:\n\t.word 0x00001021\n\t.L801A179C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A17B0\nfunc_801A17B0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x8C423774\n\t.word 0x00002821\n\t.word 0xAFBF0014\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88460007\n\t.word 0x98460004\n\t.word 0xAA03004F\n\t.word 0xBA03004C\n\t.word 0xAA060053\n\t.word 0xBA060050\n\t.word 0x26020114\n\t.word 0xAE020060\n\t.word 0x24021800\n\t.word 0xAE02011C\n\t.word 0xAE020118\n\t.word 0x0C067E3D\n\t.word 0xAE020114\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A5DB84\n\t.word 0x0C067F32\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 func_8019F9C4(u8 *);
extern void func_8019F8F4(u8 *, s16);
func_801A1840(u8 *arg0) {
    if (func_8019F9C4(arg0) == 1) {
        func_8019F8F4(arg0, 1);
        arg0[0x29]++;
    }
}


__asm__(".globl func_801A188C\nfunc_801A188C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067E4A\n\t.word 0x00808021\n\t.word 0x86020136\n\t.word 0x00000000\n\t.word 0x0440000E\n\t.word 0x02002021\n\t.word 0x0C067E3D\n\t.word 0x24050002\n\t.word 0x3C04801D\n\t.word 0x24843AA8\n\t.word 0x3C05801A\n\t.word 0x24A50670\n\t.word 0x240600B0\n\t.word 0x0C064497\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A18E4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A18F8\nfunc_801A18F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067E71\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430010\n\t.word 0x00000000\n\t.word 0x0C0640D4\n\t.word 0x00602021\n\t.word 0x1040000C\n\t.word 0x02002021\n\t.word 0x0C067E3D\n\t.word 0x24050003\n\t.word 0x3C04801A\n\t.word 0x24843930\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A1954:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801A1968(u8 *a) {
    extern s32 func_8019F928(u8 *);
    extern s32 func_80190288(s32);
    func_8019F928(a);
    if (func_80190288(0x2)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern s32 func_8019F928(u8 *);
func_801A19B0(u8 *arg0) {
    func_8019F928(arg0);
    if (*(s16 *)(arg0 + 0x136) >= 50) {
        arg0[0x29]++;
    }
}


__asm__(".globl func_801A19FC\nfunc_801A19FC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067E4A\n\t.word 0x00808021\n\t.word 0x0C0640A2\n\t.word 0x24040004\n\t.word 0x10400007\n\t.word 0x02002021\n\t.word 0x0C067E3D\n\t.word 0x24050004\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A1A38:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A1A4C(u8 *arg0) {
    if (func_80190350(5)) {
        *(u16 *)(arg0 + 0x26) |= 5;
        arg0[0x29]++;
    } else {
        func_8019F928(arg0);
    }
}

void func_801A1AA4(void) {
}

__asm__(".globl func_801A1AAC\nfunc_801A1AAC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00808821\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x2446364C\n\t.word 0x24C80020\n\t.word 0xAFBF0040\n\t.word 0xAFB00038\n\t.L801A1AD0:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02202021\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400009\n\t.word 0x02202021\n\t.word 0x3C108010\n\t.word 0x3C05801D\n\t.word 0x8E06A5F0\n\t.word 0x0C067E89\n\t.word 0x24A5F3A8\n\t.word 0x02202021\n\t.word 0x0C067F7C\n\t.word 0xAE02A5F0\n\t.L801A1B5C:\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02202021\n\t.word 0x080686E6\n\t.word 0x24020002\n\t.L801A1B94:\n\t.word 0x00001021\n\t.L801A1B98:\n\t.word 0x8FBF0040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */
extern void func_8019FDF0(void *);

void func_801A1BB0(s32 a) {
    extern UnkStruct * D_801CDD54;
    u32 x = *(u32 *)((u8 *)D_801CDD54 + 0x144);
    *(u16 *)(a + 0x1E) = 0x1400;
    *(u16 *)(a + 0x20) = 0x2000;
    *(u32 *)(a + 0x30) = 0x1000;
    *(u32 *)(a + 0x34) = 0x2000;
    *(u32 *)(a + 0x38) = 0x1000;
    *(u8 *)(a + 0x29) += 1;
    *(u32 *)(a + 0x4C) = x;
}

void func_801A1BF4(u8 *a0) {
    if (func_80190350(10)) { *(u16 *)(a0 + 0x26) |= 0x1; a0[0x29]++; }
}


void func_801A1C40(void) {
}

typedef void (*Fn)(u8 *);
typedef struct { Fn f0, f1, f2; } FT;

extern FT D_801A3670;
extern void func_80192A08(u8 *);

s32 func_801A1C48(u8 *arg0) {
    FT t = D_801A3670;

    ((Fn *)&t)[arg0[0x29]](arg0);
    func_80192A08(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

void func_801A1CF0(u8 *arg0) {
    u32 val = *(u32 *)((u8 *)D_801CDD54 + 0x148);

    *(u32 *)(arg0 + 0x38) = 0x1000;
    *(u32 *)(arg0 + 0x34) = 0x1000;
    *(u32 *)(arg0 + 0x30) = 0x1000;
    *(u16 *)(arg0 + 0x1E) = 0;
    *(u16 *)(arg0 + 0x54) = 0x10;
    *(u8 *)(arg0 + 0x29) = *(u8 *)(arg0 + 0x29) + 1;
    *(u32 *)(arg0 + 0x4C) = val;
}

void func_801A1D30(u8 *arg0) {
    u16 temp_v0 = *(u16 *)(arg0 + 0x54) - 1;
    *(u16 *)(arg0 + 0x54) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A1D6C(void) {
}

extern FT D_801A367C;

s32 func_801A1D74(u8 *arg0) {
    FT t = D_801A367C;

    ((Fn *)&t)[arg0[0x29]](arg0);
    func_80192A08(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

void func_801A1E1C(s32 a) {
    if (func_80190288(0xa)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

__asm__(".globl func_801A1E60\nfunc_801A1E60:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640D4\n\t.word 0x2404000A\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x0C0640F1\n\t.word 0x00000000\n\t.word 0x0C06414A\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x24843CC0\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A1EBC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801A1ED0(void) {
}

__asm__(".globl func_801A1ED8\nfunc_801A1ED8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24463688\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x080687D9\n\t.word 0x24020002\n\t.L801A1F60:\n\t.word 0x00001021\n\t.L801A1F64:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801A1F78(s32 a) {
    if (func_80190288(0x8)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A1FBC(s32 a) {
    if (func_80190350(0x8)) {
        *(u16 *)(a + 0xac) = 0x22;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A2000(u8 *a) {
    u16 v = *(u16 *)(a + 0xAC);
    v -= 0x1;
    *(u16 *)(a + 0xAC) = v;
    if ((s16)v <= 0) { a[0x29]++; }
}


__asm__(".globl func_801A2034\nfunc_801A2034:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640A2\n\t.word 0x24040009\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A206C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

void func_801A2080(void) {
}

extern OpTable5 D_801A3694;

s32 func_801A2088(u8 *arg0) {
    OpTable5 t = D_801A3694;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

extern s32 func_80190288(s32);
void func_801A2138(u8 *a) {
    if (func_80190288(5)) {
        a[0x29] += 0x1;
    }
}


__asm__(".globl func_801A217C\nfunc_801A217C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640D4\n\t.word 0x24040005\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x0C0640E4\n\t.word 0x00000000\n\t.word 0x0C064130\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x24843A98\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x24030024\n\t.word 0xA60300AC\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A21D4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A21E8(u8 *a) {
    u16 v = *(u16 *)(a + 0xAC);
    v -= 0x1;
    *(u16 *)(a + 0xAC) = v;
    if ((s16)v <= 0) { a[0x29]++; }
}




















































void func_801A221C(u8 *arg0) {
    extern s32 func_80190288();
    extern void func_8019DB98();

    if (func_80190288(7)) {
        func_8019DB98(0);
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    } else {
        func_8019DB98(1);
    }
}


void func_801A227C(void) {
}

extern OpTable5 D_801A36A8;

s32 func_801A2284(u8 *arg0) {
    OpTable5 t = D_801A36A8;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80191234(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A2334(u8 *arg0) {
    extern u8 D_801D6504[];
    extern u8 D_801DB520[];
    extern u8 D_801DE788[];
    extern u8 D_801D3AA8[];
    extern u8 D_801E100C[];
    extern s32 startVibration(u8 *, s32, s32);
    extern void func_8019C868(u8 *, void *, s32, s32, s32, s32);
    extern u8 *func_8019125C(u8 *, void *, int, u8 *);
    extern u8 *func_800BB084(u8 *);
    extern void func_8019F794(void);
    extern void func_8019CC70(void);
    s32 v;

    v = startVibration(D_801D6504, 1, 0x80);
    *(u16 *)(D_801A3774 + 0x52) = v;
    func_8019B16C(arg0, &func_8019F794, (s32)D_801DB520, 0x12, 0x2D, 2);
    func_8019C868(arg0, &func_8019CC70, (s32)D_801DE788, 0x4AC, 0, 0);
    func_8019125C(D_801D3AA8, &func_801A03DC, 0xB0, arg0);
    func_800BB084(D_801E100C);
    arg0[0x29] = (u8)(arg0[0x29] + 1);
}

extern s32 func_8019DDA4(void);

void func_801A2400(u8 *arg0) {
    if (func_8019DDA4() == 1) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A2444\nfunc_801A2444:\n\t.word 0x3C02801D\n\t.word 0x8C42DD54\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00808021\n\t.word 0x0C0676E6\n\t.word 0x00002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068928\n\t.word 0xA2020029\n\t.L801A2484:\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842001B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C0676E6\n\t.word 0x24040001\n\t.L801A24A0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A24B4\nfunc_801A24B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842001C\n\t.word 0x14400010\n\t.word 0x3C04801D\n\t.word 0x24844428\n\t.word 0x3C05801A\n\t.word 0x24A51AAC\n\t.word 0x24060140\n\t.word 0x0C064497\n\t.word 0x02003821\n\t.word 0x00402021\n\t.word 0x3C05801D\n\t.word 0x24A56638\n\t.word 0x0C067E0D\n\t.word 0x24060001\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A2514:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_801A2528(u8 *arg0) {
    if (func_8019DDA4() == 1) {
        arg0[0x29]++;
    }
}

void func_801A256C(u8 *arg0) {
    if (*(s16 *)((u8 *)D_801CDD54 + 0x166) == 0 && func_80190288(1) != 0) {
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A25C4(u8 *arg0) {
    if (func_80190350(2) != 0) {
        arg0[0x29]++;
    }
}

void func_801A2608(u8 *arg0) {
    if (func_8019DDA4() == 1) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A264C\nfunc_801A264C:\n\t.word 0x3C02801D\n\t.word 0x8C42DD54\n\t.word 0x00000000\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2678:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

extern s32 func_80190288(s32);
void func_801A2680(u8 *a) {
    if (func_80190288(3)) {
        a[0x29] += 0x1;
    }
}


void func_801A26C4(s32 a) {
    if (func_80190350(0x4)) {
        *(u16 *)(a + 0x44) = 0x10;
        *(u8 *)(a + 0x29) += 1;
    }
}

__asm__(".globl func_801A2708\nfunc_801A2708:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020044\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020044\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x3C04801D\n\t.word 0x3C05801A\n\t.word 0x24843AA8\n\t.word 0x24A52284\n\t.word 0x240600B0\n\t.word 0x0C064497\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A275C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_801A2770(u8 *arg0) {
    if (func_80190350(5) && func_8019DDA4() == 1) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A27C8\nfunc_801A27C8:\n\t.word 0x3C02801D\n\t.word 0x8C42DD54\n\t.word 0x00000000\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A27F4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

extern s32 func_80190288(s32);
void func_801A27FC(u8 *a) {
    if (func_80190288(6)) {
        a[0x29] += 0x1;
    }
}


void func_801A2840(s32 a) {
    if (func_80190350(0x9)) {
        *(u16 *)(a + 0x44) = 0x20;
        *(u8 *)(a + 0x29) += 1;
    }
}


    *(s16 *)(arg0 + 0x44) = v;
    if ((v << 10) <= 0) {
        (*(u8 *)(arg0 + 0x29))++;
    }
}




































































































void func_801A2884(u8 *a) {
    *(u16 *)(a + 0x44) -= 1;
    if (*(s16 *)(a + 0x44) <= 0) {
        *(u16 *)(((u8 *)D_801A3774) + 0x48) = 1;
        *(u16 *)(a + 0x44) = 0x28;
        *(u8 *)(a + 0x29) += 1;
    }
}


void func_801A28C8(u8 *arg0) {
    s16 v = --*(s16 *)(arg0 + 0x44);

    *(s16 *)(arg0 + 0x44) = v;
    if ((v << 10) <= 0) {
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801A28FC(u8 *a0) {
    extern s32 func_80190288(s32);
    if (func_80190288(11)) { *(u16 *)(a0 + 0x26) |= 0x1; a0[0x29]++; }
}


void func_801A2948(u8 *arg0) {
    extern void *D_801A3774;
    extern void stopVibration(s32);

    if (func_80190350(11)) {
        stopVibration(*(s16 *)(D_801A3774 + 0x52));
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}


void func_801A29A8(void) {
}

__asm__(".globl func_801A29B0\nfunc_801A29B0:\n\t.word 0x27BDFF90\n\t.word 0xAFB00068\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x244636BC\n\t.word 0x24C80050\n\t.word 0xAFBF006C\n\t.L801A29D0:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x0C0640B3\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068A9B\n\t.word 0x24020002\n\t.L801A2A68:\n\t.word 0x00001021\n\t.L801A2A6C:\n\t.word 0x8FBF006C\n\t.word 0x8FB00068\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_801A2A80(void) {
}

__asm__(".globl func_801A2A88\nfunc_801A2A88:\n\t.word 0x3C02801A\n\t.word 0x8C423774\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x94420040\n\t.word 0x00000000\n\t.word 0x2442FFFE\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C620009\n\t.word 0x104000AE\n\t.word 0x00808821\n\t.word 0x3C02801A\n\t.word 0x24423710\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5CDF0\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020001\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660128\n\t.word 0x0C06721A\n\t.word 0x2407044C\n\t.word 0x3C04801D\n\t.word 0x24843AA8\n\t.word 0x3C05801A\n\t.word 0x08068B34\n\t.word 0x24A51494\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5CFD4\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020002\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C66012C\n\t.word 0x0C06721A\n\t.word 0x24070170\n\t.word 0x08068B5D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5D16C\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020003\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660130\n\t.word 0x0C06721A\n\t.word 0x240700B0\n\t.word 0x3C10801D\n\t.word 0x26103AA8\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A51710\n\t.word 0x240600B0\n\t.word 0x0C064497\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A50828\n\t.word 0x240600B0\n\t.word 0x0C064497\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x08068B34\n\t.word 0x24A50BC8\n\t.word 0x3C04801D\n\t.word 0x24843AA8\n\t.word 0x3C05801A\n\t.word 0x08068B34\n\t.word 0x24A52088\n\t.word 0x3C10801D\n\t.word 0x26104198\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A51C48\n\t.word 0x24060058\n\t.word 0x0C064497\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A51D74\n\t.word 0x24060058\n\t.word 0x0C064497\n\t.word 0x02203821\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5D6C4\n\t.word 0x3C10801D\n\t.word 0x8E03DD54\n\t.word 0x24020004\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660134\n\t.word 0x0C06721A\n\t.word 0x2407002C\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5D820\n\t.word 0x8E03DD54\n\t.word 0x24020005\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660138\n\t.word 0x0C06721A\n\t.word 0x24070194\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5D98C\n\t.word 0x8E03DD54\n\t.word 0x24020006\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C66013C\n\t.word 0x0C06721A\n\t.word 0x24070030\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5DAF8\n\t.word 0x8E03DD54\n\t.word 0x24020007\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660140\n\t.word 0x0C06721A\n\t.word 0x240701E8\n\t.word 0x08068B5D\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x24843AA8\n\t.word 0x3C05801A\n\t.word 0x24A51ED8\n\t.L801A2CD0:\n\t.word 0x240600B0\n\t.word 0x0C064497\n\t.word 0x02203821\n\t.word 0x08068B5D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5F794\n\t.word 0x2402002D\n\t.word 0xAFA20010\n\t.word 0x3C02801D\n\t.word 0x8C43DD54\n\t.word 0x24020002\n\t.word 0xAFA20014\n\t.word 0x8C660108\n\t.word 0x0C066C5B\n\t.word 0x24070004\n\t.word 0x3C10801D\n\t.word 0x2610E1A8\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x24A52198\n\t.word 0x24060040\n\t.word 0x0C064497\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x24A52544\n\t.word 0x24060040\n\t.word 0x02203821\n\t.word 0x3C03801D\n\t.word 0x2463DBA4\n\t.word 0xAC430034\n\t.word 0x24030008\n\t.word 0x0C064497\n\t.word 0xA4430038\n\t.word 0x3C03801D\n\t.word 0x2463DBB8\n\t.word 0xAC430034\n\t.word 0x24030009\n\t.word 0xA4430038\n\t.L801A2D74:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x304 */

__asm__(".globl func_801A2D8C\nfunc_801A2D8C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067FCA\n\t.word 0x00808021\n\t.word 0x0C06777E\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x2484DDC8\n\t.word 0x3C05801A\n\t.word 0x24A5E248\n\t.word 0x24060030\n\t.word 0x0C064497\n\t.word 0x02003821\n\t.word 0x3C04801D\n\t.word 0x2484DF18\n\t.word 0x3C05801A\n\t.word 0x24A529B0\n\t.word 0x24060048\n\t.word 0x0C064497\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern void func_800BFE1C(void *);

void func_801A2E04(EffectEntity *arg0) {
    s32 i;

    if (*(s16 *)((u8 *)D_801A3774 + 0x48) == 1) {
        for (i = 0; i < arg0->animSet->anims[arg0->unk02A].unk010; i++) {
            func_800BFE1C(&arg0->animSet->anims[arg0->unk02A].parts[i]);
        }
        arg0->pc++;
    }
}

void func_801A2EE0(u8 *arg0) {
    if (*(u8 *)(arg0 + 0x28) == 0 || *(s16 *)((u8 *)D_801A3774 + 0x4C) == 1) {
        *(u8 *)(arg0 + 0x29) = *(u8 *)(arg0 + 0x29) + 1;
    }
}

void func_801A2F20(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801A2F48(void) {
}

extern u32 D_801A3734[];
extern void func_80191778(EffectEntity *arg0);

s32 func_801A2F50(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_801A3734, 0x14);
    func_801913E8(arg0);
    func_80191778(arg0);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80191234((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A3010(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A3024(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A3038\nfunc_801A3038:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C050001\n\t.word 0x34A50680\n\t.word 0x3C04801D\n\t.word 0x8C82DBD8\n\t.word 0x3C03801D\n\t.word 0xAC62E1B8\n\t.word 0x244210E0\n\t.word 0x3C03801D\n\t.word 0xAC82DBD8\n\t.word 0xAC62E1BC\n\t.word 0x00451021\n\t.word 0x0C066C77\n\t.word 0xAC82DBD8\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A3098:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

extern u8 D_801CEC38[];
extern u8 *func_8019125C(u8 *, void *, int, u8 *);
void func_801A30AC(u8 *arg0) {
    arg0[0x63] = 1;
    func_8019125C(D_801CEC38, func_801A2F50, 0x58, arg0);
    arg0[0x29]++;
}

__asm__(".globl func_801A3104\nfunc_801A3104:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x08068C57\n\t.word 0xA0830029\n\t.L801A314C:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A315C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A3164(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A3178(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A31A0(s32 a) {
    extern u8 D_801A4930[];
    func_800B2FF8(D_801A4930, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

void func_801A31E4(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x38];
    u8 unk62;
} UnkStruct62;

void func_801A31E4(UnkStruct62 *arg0) {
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

void func_801A320C(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A3228(void) {
}

__asm__(".globl func_801A3230\nfunc_801A3230:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x24463748\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A3250:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801D\n\t.word 0xAC44DBD4\n\t.word 0x9602005C\n\t.word 0x3C03801D\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64DBD0\n\t.word 0x3C02801D\n\t.word 0x8C43E9E0\n\t.word 0x3C02801D\n\t.word 0xAC43E9D8\n\t.word 0x3C02801D\n\t.word 0x8C43E9E8\n\t.word 0x08068CCF\n\t.word 0x3C02801D\n\t.L801A3320:\n\t.word 0x3C02801D\n\t.word 0x8C43E9E4\n\t.word 0x3C02801D\n\t.word 0xAC43E9D8\n\t.word 0x3C02801D\n\t.word 0x8C43E9EC\n\t.word 0x3C02801D\n\t.L801A333C:\n\t.word 0xAC43E9DC\n\t.word 0x0C06456B\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x2484EC38\n\t.word 0x3C02801D\n\t.word 0xA440E1C8\n\t.word 0x3C02801D\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440E1CA\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484DF18\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484DDC8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24844428\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484E9C8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x248463E8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24843AA8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24844198\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484E1A8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06448D\n\t.word 0x02002021\n\t.word 0x08068D27\n\t.word 0x24020002\n\t.L801A3498:\n\t.word 0x00001021\n\t.L801A349C:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x280 */
