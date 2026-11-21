/**
 * @file effect_100.c
 * @brief ChocoBocle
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


__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x2451F280\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A5F1B0\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801D\n\t.word 0xAC40E0E0\n\t.word 0x3C02801D\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40E0E4\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A54010\n\t.word 0x24060064\n\t.word 0x0C06437B\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L80190114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x24844EA8\n\t.L80190130:\n\t.word 0x3C04801D\n\t.word 0x2484F3F0\n\t.word 0x3C05801D\n\t.word 0x24A5F290\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C09801D\n\t.word 0x3C02801A\n\t.word 0x24424EA8\n\t.word 0x3C03801D\n\t.word 0x24481000\n\t.word 0xAC62F198\n\t.word 0x3C03801D\n\t.word 0xAC68F1A0\n\t.word 0x3C03801D\n\t.word 0xAD22E0F0\n\t.word 0x24422000\n\t.word 0xAC68F19C\n\t.word 0x3C03801D\n\t.word 0xAD28E0F0\n\t.word 0xAD22E0F0\n\t.word 0x0C02CA80\n\t.word 0xAC62F1A4\n\t.word 0x3C04801D\n\t.word 0x2484E430\n\t.word 0x3C05801D\n\t.word 0x24A5E350\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801D\n\t.word 0x2484F180\n\t.word 0x3C05801D\n\t.word 0x24A5E6F0\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x3C04801D\n\t.word 0x24844F10\n\t.word 0x3C05801D\n\t.word 0x24A53A10\n\t.word 0x24060540\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x3C04801D\n\t.word 0x248430E0\n\t.word 0x3C05801D\n\t.word 0x24A50520\n\t.word 0x24060070\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x3C04801D\n\t.word 0x24843770\n\t.word 0x3C05801D\n\t.word 0x24A530F0\n\t.word 0x240600D0\n\t.word 0x0C02CA80\n\t.word 0x24070008\n\t.word 0x3C04801D\n\t.word 0x2484E6C0\n\t.word 0x3C05801D\n\t.word 0x24A5E440\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801D\n\t.word 0x24843A00\n\t.word 0x3C05801D\n\t.word 0x24A53780\n\t.word 0x24060140\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x3C04801D\n\t.word 0x2484E2E0\n\t.word 0x3C05801D\n\t.word 0x24A5E280\n\t.word 0x24060030\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

s32 func_80190288(s32 a) {
    extern u8 *D_801A44D0;
    s32 r = 0;
    if (*(s16 *)(D_801A44D0 + 0x44) == *(s16 *)(D_801A44D0 + 0x40)) {
        if (*(s16 *)(D_801A44D0 + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801A44D0 + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_801902CC\nfunc_801902CC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0544D0\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C068E2F\n\t.word 0xA4A00046\n\t.L80190310:\n\t.word 0x8E0444D0\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C068E2D\n\t.word 0x02202021\n\t.L80190338:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern void *D_801A44D0;

s32 func_80190350(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A44D0) + (0x40))) < arg0) ^ 1;
}


s32 func_80190370(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A44D0) + (0x42))) < arg0) ^ 1;
}

__asm__(".globl func_80190390\nfunc_80190390:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801D\n\t.word 0xA2024F20\n\t.word 0x0C0083E1\n\t.word 0x26104F20\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801D\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC624F34\n\t.word 0x3C03801D\n\t.word 0x24020014\n\t.word 0xAC624F38\n\t.word 0x3C03801D\n\t.word 0x24020003\n\t.word 0xAC624F3C\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 D_801D4F20[];
extern s32 D_801D4F34;
extern s32 D_801D4F38;
extern s32 D_801D4F3C;
extern s32 func_8002C56C(s32, s32, s32, s32, u8 *, s32);
void func_801904E0(u32 arg0) {
    u8 buf[9];
    s32 ot = (s32)D_800FA5E8 + 0x14;
    s32 i;
    u32 v = arg0;

    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


void func_801904E0(u32 arg0) {
    u8 buf[9];
    s32 ot = (s32)D_800FA5E8 + 0x14;
    s32 i;
    u32 v = arg0;

    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4F20[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801D4F34, D_801D4F38, buf, D_801D4F3C);
    D_801D4F34 += 0x48;
}


void func_8019058C(void) {
    D_801D4F34 = 0xA;
    D_801D4F38 += 0xA;
}

void func_801905AC(void) {
}

extern void *D_801CF190;

void func_801905B4(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801CF190;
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
    D_801CF190 = p;
}

void func_801906B0(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801CF190;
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
    D_801CF190 = p;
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

void func_801907AC(u16 *arg0) {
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

void func_801907E4(MATRIX *m, s32 angle) {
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
s32 func_80190C8C(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_80190974(MATRIX *m, s32 angle) {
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

void func_80190B00(MATRIX *m, s32 angle) {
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
void func_80190CBC(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801907AC((u16 *)&m);
    func_80190974(&m, angles.vy);
    func_801907E4(&m, angles.vx);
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

s32 func_80190C8C(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_80190CBC(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801907AC((u16 *)&m);
    func_80190974(&m, angles.vy);
    func_801907E4(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_80190DC4(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_80190DEC\nfunc_80190DEC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080643D8\n\t.word 0x00001021\n\t.L80190E1C:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L80190E28:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L80190E34:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L80190E48:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080643D7\n\t.word 0xACE70010\n\t.L80190E60:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806439F\n\t.word 0xACE70014\n\t.L80190E78:\n\t.word 0xACE20014\n\t.L80190E7C:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L80190F5C:\n\t.word 0x00E01021\n\t.L80190F60:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_80190F78(EffectEntity *entity) {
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

void func_801910AC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801910DC(u8 *arg0, u8 *arg1) {
void func_8019110C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_8019110C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_8019113C(EffectEntity *entity) {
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

void func_80191278(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801912A8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801912D8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_80191308\nfunc_80191308:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801913B4:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08064513\n\t.word 0xA6220018\n\t.L8019142C:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L8019144C:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08064524\n\t.word 0xA622001A\n\t.L80191470:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L80191490:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08064535\n\t.word 0xA622001C\n\t.L801914B4:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801914D4:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801914E8:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_80191554(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801915A4(u8 *arg0) {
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

s16 func_80191648(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    return diff / 2;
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

s32 func_80191678(u8 *a0) {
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

s16 func_801916D0(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

s16 func_801916F4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

s16 func_8019173C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_80191784(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_8019183C(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_80191890(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801918FC(u32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

void func_80191934(u16 *arg0) {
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

typedef struct { volatile u16 unk0; u8 pad02[0x1C - 0x02]; volatile s16 unk1C; s16 unk1E; volatile s16 unk20; u8 pad22[0x9C - 0x22]; } func_80191A64_slot;
void func_80191A64(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_80191A64_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_80191A64_slot *)(base + 0x1D4);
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

typedef struct { s16 vx, vy, vz; } func_80191B64_Vec;

void func_80191B64(u16 *arg0) {
    s32 i;
    u16 count = 0;
    func_80191B64_Vec sp;
    u16 maxZ = 0, minZ = 0, maxX = 0, minX = 0;

    for (i = 0; i < 3; i++) {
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

void func_80191C90(u8 *a) {
    u16 v = *(u16 *)(a + 0x38);
    v -= 0x1;
    *(u16 *)(a + 0x38) = v;
    if ((s16)v <= 0) {
        a[0x29]++;
        *(u16 *)(a + 0x38) = 0;
    }
}



















































void func_80191CC4(u8 *a) {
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

void func_80191D20(void) {
}

__asm__(".section .rodata\n\tD_801A4290:\n\t.word func_80191C90\n\t.word func_80191CC4\n\t.word func_80191D20\n\t.section .text\n\t.globl func_80191D28\n\tfunc_80191D28:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24464290\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02002021\n\t.word 0x0806476D\n\t.word 0x24020002\n\t.L80191DB0:\n\t.word 0x00001021\n\t.L80191DB4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_80191DC8\nfunc_80191DC8:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0xAD4E0020\n\t.word 0x8FA20020\n\t.word 0x1B2000AB\n\t.word 0x00007821\n\t.word 0x00021400\n\t.word 0x00028C03\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L80191E20:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020004\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80191E98:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80191EBC:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006E\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005F\n\t.word 0x00000000\n\t.L80191F1C:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80191F54:\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80191F6C:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80191F84:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80191F9C:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80191FB4:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80191FD0:\n\t.word 0x24020007\n\t.word 0x1062002F\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062002C\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80192020:\n\t.word 0x8D42002C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xAD42002C\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xAD42002C\n\t.L80192040:\n\t.word 0x25290014\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70014\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80192094:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF5F\n\t.word 0x25CE000C\n\t.word 0xAD4E0020\n\t.L801920AC:\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x300 */

__asm__(".globl func_801920C8\nfunc_801920C8:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0xAD4E0020\n\t.word 0x8FA20020\n\t.word 0x1B2000C1\n\t.word 0x00007821\n\t.word 0x00021400\n\t.word 0x00028C03\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L80192120:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80192198:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801921BC:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400084\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400075\n\t.word 0x00000000\n\t.L8019221C:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L8019226C:\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80192284:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L8019229C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801922B4:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801922CC:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x35080040\n\t.L801922E4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L8019230C:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80192328:\n\t.word 0x2402000F\n\t.word 0x1062002F\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062002C\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80192378:\n\t.word 0x8D42002C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xAD42002C\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xAD42002C\n\t.L80192398:\n\t.word 0x25290018\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70018\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801923EC:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF49\n\t.word 0x25CE000C\n\t.word 0xAD4E0020\n\t.L80192404:\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x358 */

__asm__(".globl func_80192420\nfunc_80192420:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0xAD4E0020\n\t.word 0x8FA20020\n\t.word 0x1B2000D7\n\t.word 0x00007821\n\t.word 0x24060007\n\t.word 0x00021400\n\t.word 0x00029403\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L80192484:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801924F8:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L8019251C:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x0806496F\n\t.word 0x00431021\n\t.L801925AC:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801925BC:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801925C4:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x0806497E\n\t.word 0x00431021\n\t.L801925E8:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801925F8:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L80192604:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005E\n\t.word 0x00000000\n\t.L80192630:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80192668:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80192680:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80192698:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801926B0:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801926C8:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801926E4:\n\t.word 0x1046002F\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062002C\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80192730:\n\t.word 0x8D42002C\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAD42002C\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xAD42002C\n\t.L80192750:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801927A4:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF34\n\t.word 0x25CE0014\n\t.word 0xAD4E0020\n\t.L801927BC:\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_801927DC\nfunc_801927DC:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0xAD4E0020\n\t.word 0x8FA20020\n\t.word 0x1B2000F1\n\t.word 0x00007821\n\t.word 0x00021400\n\t.word 0x00028C03\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L80192834:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801928AC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801928D0:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x00021402\n\t.word 0xAD220020\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000A2\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08064A5F\n\t.word 0x00431021\n\t.L8019296C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L8019297C:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L80192984:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08064A6E\n\t.word 0x00431021\n\t.L801929A8:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801929B8:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801929C4:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400075\n\t.word 0x00000000\n\t.L801929F0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80192A40:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80192A58:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80192A70:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80192A88:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80192AA0:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L80192AB8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80192AE0:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80192AFC:\n\t.word 0x2402000F\n\t.word 0x1062002F\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062002C\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80192B4C:\n\t.word 0x8D42002C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xAD42002C\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xAD42002C\n\t.L80192B6C:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80192BC0:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF19\n\t.word 0x25CE0018\n\t.word 0xAD4E0020\n\t.L80192BD8:\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x418 */

__asm__(".globl func_80192BF4\nfunc_80192BF4:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0xAD4D0020\n\t.word 0x8FA20020\n\t.word 0x1B2000BA\n\t.word 0x00007821\n\t.word 0x00021400\n\t.word 0x00028C03\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L80192C4C:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L80192CC4:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L80192CE8:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.L80192D48:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80192D80:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80192D98:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80192DB0:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80192DC8:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80192DE0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80192DFC:\n\t.word 0x24020007\n\t.word 0x1062003E\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003B\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08064BA2\n\t.word 0x00000000\n\t.L80192E70:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L80192E88:\n\t.word 0x8D42002C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xAD42002C\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xAD42002C\n\t.L80192EA8:\n\t.word 0x2529001C\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80192EFC:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF50\n\t.word 0x25AD0014\n\t.word 0xAD4D0020\n\t.L80192F14:\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x33C */

__asm__(".globl func_80192F30\nfunc_80192F30:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0xAD6D0020\n\t.word 0x8FA20020\n\t.word 0x1B2000DA\n\t.word 0x00007821\n\t.word 0x00021400\n\t.word 0x00028C03\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E9001C\n\t.L80192F88:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L80193000:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L80193024:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008E\n\t.word 0x00000000\n\t.L80193084:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801930D4:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801930EC:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80193104:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L8019311C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80193134:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L8019314C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80193174:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80193190:\n\t.word 0x2402000F\n\t.word 0x10620048\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620045\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064C91\n\t.word 0x00000000\n\t.L80193220:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L80193244:\n\t.word 0x8D62002C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xAD62002C\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xAD62002C\n\t.L80193264:\n\t.word 0x25290024\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801932B8:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF30\n\t.word 0x25AD0018\n\t.word 0xAD6D0020\n\t.L801932D0:\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_801932EC\nfunc_801932EC:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0xAD4D0020\n\t.word 0x8FA20020\n\t.word 0x1B2000E7\n\t.word 0x00007821\n\t.word 0x00021400\n\t.word 0x00028C03\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E9001C\n\t.L80193344:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801933BC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801933E0:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95430010\n\t.word 0x08064D20\n\t.word 0x00431021\n\t.L80193470:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80193480:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L80193488:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430014\n\t.word 0x08064D2F\n\t.word 0x00431021\n\t.L801934AC:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801934BC:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00004021\n\t.L801934C8:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.L801934F4:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L8019352C:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80193544:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L8019355C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80193574:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L8019358C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801935A8:\n\t.word 0x24020007\n\t.word 0x1062003E\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003B\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08064D8D\n\t.word 0x00000000\n\t.L8019361C:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L80193634:\n\t.word 0x8D42002C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xAD42002C\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xAD42002C\n\t.L80193654:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801936A8:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF23\n\t.word 0x25AD001C\n\t.word 0xAD4D0020\n\t.L801936C0:\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F0 */

__asm__(".globl func_801936DC\nfunc_801936DC:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0xAD4D0020\n\t.word 0x8FA20020\n\t.word 0x1B20010A\n\t.word 0x00007821\n\t.word 0x00021400\n\t.word 0x00028C03\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90028\n\t.L80193734:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801937AC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801937D0:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BB\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08064E1F\n\t.word 0x00431021\n\t.L8019386C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L8019387C:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L80193884:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08064E2E\n\t.word 0x00431021\n\t.L801938A8:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801938B8:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801938C4:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008E\n\t.word 0x00000000\n\t.L801938F0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80193940:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80193958:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80193970:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80193988:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801939A0:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801939B8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801939E0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801939FC:\n\t.word 0x2402000F\n\t.word 0x10620048\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620045\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064EAC\n\t.word 0x00000000\n\t.L80193A8C:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L80193AB0:\n\t.word 0x8D42002C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xAD42002C\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xAD42002C\n\t.L80193AD0:\n\t.word 0x25290034\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80193B24:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF00\n\t.word 0x25AD0024\n\t.word 0xAD4D0020\n\t.L80193B3C:\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x47C */

__asm__(".globl func_80193B58\nfunc_80193B58:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0x8FA50040\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF0028\n\t.word 0xAFB1001C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00A08821\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L80193BA4:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L80193BC4:\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C064772\n\t.word 0x02603021\n\t.word 0x08064F0A\n\t.word 0x00403821\n\t.L80193C20:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80193C28:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00111400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C064832\n\t.word 0x02603021\n\t.word 0x08064F1A\n\t.word 0x00403821\n\t.L80193C60:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80193C68:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00111400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C064908\n\t.word 0x02603021\n\t.word 0x08064F2A\n\t.word 0x00403821\n\t.L80193CA0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80193CA8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00111400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C0649F7\n\t.word 0x02603021\n\t.word 0x08064F3A\n\t.word 0x00403821\n\t.L80193CE0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80193CE8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00111400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C064AFD\n\t.word 0x02603021\n\t.word 0x08064F4A\n\t.word 0x00403821\n\t.L80193D20:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80193D28:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00111400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C064BCC\n\t.word 0x02603021\n\t.word 0x08064F5A\n\t.word 0x00403821\n\t.L80193D60:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80193D68:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00111400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C064CBB\n\t.word 0x02603021\n\t.word 0x08064F6A\n\t.word 0x00403821\n\t.L80193DA0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80193DA8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00111400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C064DB7\n\t.word 0x02603021\n\t.word 0x08064F7A\n\t.word 0x00403821\n\t.L80193DE0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80193DE8:\n\t.word 0x00E01021\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B4 */

DEFINE_COUNT6_COMP6(func_80193E0C);

__asm__(".globl func_80194400\nfunc_80194400:\n\t.word 0x27BDFFE0\n\t.word 0x00803821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00A05821\n\t.word 0x24420003\n\t.L8019441C:\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x00004821\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x00000000\n\t.word 0x19400048\n\t.word 0x24E70004\n\t.word 0x2408FF00\n\t.word 0x24E60008\n\t.L80194474:\n\t.word 0x3C05FF00\n\t.word 0x8CC40004\n\t.word 0x34A5FFFF\n\t.word 0x00881024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC30008\n\t.word 0x008B2021\n\t.word 0x00681024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B1821\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA30014\n\t.word 0x00452824\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA20018\n\t.word 0x10800006\n\t.word 0xAFA50018\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801944FC:\n\t.word 0x8FA20010\n\t.word 0x8FA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20014\n\t.word 0x2463FFC0\n\t.word 0xAFA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20014\n\t.L80194520:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA30018\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0x3063007F\n\t.word 0xAFA20014\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA30018\n\t.word 0x00441025\n\t.word 0xACC20004\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x24E70014\n\t.word 0x00431025\n\t.word 0xACC20008\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFBC\n\t.word 0x24C60014\n\t.L80194588:\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x19400057\n\t.word 0x00004821\n\t.word 0x240CFF00\n\t.word 0x24E60014\n\t.L801945A0:\n\t.word 0x3C05FF00\n\t.word 0x8CC4FFF8\n\t.word 0x34A5FF00\n\t.word 0x008C1024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC3FFFC\n\t.word 0x008B2021\n\t.word 0x006C1024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B4021\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA80014\n\t.word 0x00452824\n\t.word 0x3043007F\n\t.word 0xAFA2001C\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA30018\n\t.word 0x006B1821\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA2001C\n\t.word 0xAFA30018\n\t.word 0x10800008\n\t.word 0xAFA5001C\n\t.word 0x2D020080\n\t.word 0x10400005\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.L80194644:\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20018\n\t.word 0x2463FFC0\n\t.word 0xAFA30014\n\t.word 0x8FA3001C\n\t.word 0x2442FFC0\n\t.word 0x2463FFC0\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.L80194674:\n\t.word 0x24E70018\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA3001C\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0xAFA20014\n\t.word 0x8FA20018\n\t.word 0x3063007F\n\t.word 0x3042007F\n\t.word 0xAFA20018\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA3001C\n\t.word 0x00441025\n\t.word 0xACC2FFF8\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC2FFFC\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFAD\n\t.word 0x24C60018\n\t.L801946F0:\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x00004821\n\t.word 0x000A1080\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x000210C0\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x00000000\n\t.word 0x19400048\n\t.word 0x24E70004\n\t.word 0x2408FF00\n\t.word 0x24E60008\n\t.L8019473C:\n\t.word 0x3C05FF00\n\t.word 0x8CC40004\n\t.word 0x34A5FFFF\n\t.word 0x00881024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC30008\n\t.word 0x008B2021\n\t.word 0x00681024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B1821\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA30014\n\t.word 0x00452824\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA20018\n\t.word 0x10800006\n\t.word 0xAFA50018\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801947C4:\n\t.word 0x8FA20010\n\t.word 0x8FA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20014\n\t.word 0x2463FFC0\n\t.word 0xAFA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20014\n\t.L801947E8:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA30018\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0x3063007F\n\t.word 0xAFA20014\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA30018\n\t.word 0x00441025\n\t.word 0xACC20004\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x24E7001C\n\t.word 0x00431025\n\t.word 0xACC20008\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFBC\n\t.word 0x24C6001C\n\t.L80194850:\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x19400056\n\t.word 0x00004821\n\t.word 0x2408FF00\n\t.word 0x24E60014\n\t.L80194868:\n\t.word 0x3C05FF00\n\t.word 0x8CC4FFF8\n\t.word 0x34A5FF00\n\t.word 0x00881024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC3FFFC\n\t.word 0x008B2021\n\t.word 0x00681024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B3821\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA70014\n\t.word 0x00452824\n\t.word 0x3043007F\n\t.word 0xAFA2001C\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA30018\n\t.word 0x006B1821\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA2001C\n\t.word 0xAFA30018\n\t.word 0x10800008\n\t.word 0xAFA5001C\n\t.word 0x2CE20080\n\t.word 0x10400005\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.L8019490C:\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20018\n\t.word 0x2463FFC0\n\t.word 0xAFA30014\n\t.word 0x8FA3001C\n\t.word 0x2442FFC0\n\t.word 0x2463FFC0\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.L8019493C:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA3001C\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0xAFA20014\n\t.word 0x8FA20018\n\t.word 0x3063007F\n\t.word 0x3042007F\n\t.word 0xAFA20018\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA3001C\n\t.word 0x00441025\n\t.word 0xACC2FFF8\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC2FFFC\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFAE\n\t.word 0x24C60024\n\t.L801949B4:\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

void func_801949C0(void *arg0, s16 arg1) {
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

s32 func_80194A58(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}

__asm__(".globl func_80194AA0\nfunc_80194AA0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x08065304\n\t.word 0xA7A30014\n\t.L80194B04:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L80194B44:\n\t.word 0x00101040\n\t.L80194B48:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801D\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x080652E2\n\t.word 0xA462DCCC\n\t.L80194B80:\n\t.word 0x3C02801D\n\t.word 0xA440DCCC\n\t.L80194B88:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801D\n\t.word 0x2484DCC8\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L80194C10:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_80194C34\nfunc_80194C34:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x08065328\n\t.word 0x02201021\n\t.L80194C54:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194C6C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194C84:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x08065327\n\t.word 0x00711821\n\t.L80194C98:\n\t.word 0x02231823\n\t.L80194C9C:\n\t.word 0x00601021\n\t.L80194CA0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

s32 func_80194CB8(s32 arg0, s32 arg1) {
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

__asm__(".globl func_80194D5C\nfunc_80194D5C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C06532E\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C06532E\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C06532E\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_80194DD4(s32 *arg0, MATRIX *m) {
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
    func_801907AC((u16 *)m);
    if (rot[2]) {
        func_80190B00(m, rot[2]);
    }
    if (rot[0]) {
        func_801907E4(m, rot[0]);
    }
    if (rot[1]) {
        func_80190974(m, rot[1]);
    }
}

__asm__(".globl func_80194EA0\nfunc_80194EA0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C06532E\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L80194EF0:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x080653C8\n\t.word 0x00601021\n\t.L80194F08:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L80194F10:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L80194F1C:\n\t.word 0x00601021\n\t.L80194F20:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80194F34\nfunc_80194F34:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C0653A8\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C0653A8\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C0653A8\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_80194FAC\nfunc_80194FAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00051400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0xAFBF0014\n\t.word 0x0C06530D\n\t.word 0x00052023\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00501821\n\t.word 0x0460000C\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x28621000\n\t.word 0x1440000C\n\t.word 0x00601021\n\t.word 0x2463F000\n\t.L80195000:\n\t.word 0x28621000\n\t.word 0x1040FFFE\n\t.word 0x2463F000\n\t.word 0x24631000\n\t.word 0x0806540A\n\t.word 0x00601021\n\t.L80195018:\n\t.word 0x1860FFFF\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x00601021\n\t.L80195028:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_8019503C\nfunc_8019503C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x86240000\n\t.word 0x86450000\n\t.word 0x0C0653EB\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x86240002\n\t.word 0x86450002\n\t.word 0x0C0653EB\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x86240004\n\t.word 0x86450004\n\t.word 0x0C0653EB\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801950B4(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801950E4(s32 arg0, s32 *arg1) {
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

void func_80195140(s32 arg0, s32 *arg1) {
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

__asm__(".globl func_8019520C\nfunc_8019520C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x868201CA\n\t.word 0x8E63012C\n\t.word 0x8E650130\n\t.word 0x8E660134\n\t.word 0x00621821\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x3C02801D\n\t.word 0x90640000\n\t.word 0x8C47E6D8\n\t.word 0x90A30000\n\t.word 0x00042080\n\t.word 0x00031880\n\t.word 0x8CE2022C\n\t.word 0x8CE50230\n\t.word 0x00822021\n\t.word 0x00651821\n\t.word 0x90C20000\n\t.word 0x8C920000\n\t.word 0x8C700000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C510000\n\t.word 0x1200003B\n\t.word 0x00000000\n\t.word 0x12200039\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x26490008\n\t.word 0x26080008\n\t.word 0x26270008\n\t.word 0x00002821\n\t.word 0x00403021\n\t.word 0x24021000\n\t.word 0x868301CA\n\t.word 0x8E640138\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x84630000\n\t.word 0x8E440004\n\t.word 0x00431023\n\t.word 0xACC30004\n\t.word 0x18800025\n\t.word 0xACC20000\n\t.L801952E4:\n\t.word 0x8CCA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25080008\n\t.word 0x8CCA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFDD\n\t.word 0x25290008\n\t.L80195374:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.L8019537C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

#include "effect/lib/emit_flat.h"

DEFINE_FLAT_TRI(func_801953A0)

DEFINE_FLAT_QUAD(func_8019566C)

__asm__(".globl func_80195990\nfunc_80195990:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000CC\n\t.word 0xAD4E0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801959E4:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80195A58:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80195A7C:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400083\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x080656C7\n\t.word 0x00431021\n\t.L80195B0C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80195B1C:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L80195B24:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x080656D6\n\t.word 0x00431021\n\t.L80195B48:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80195B58:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L80195B64:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400056\n\t.word 0x00000000\n\t.L80195B90:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80195BC8:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80195BE0:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80195BF8:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80195C10:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80195C28:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L80195C44:\n\t.word 0x10460027\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80195C90:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80195CE4:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF3C\n\t.word 0x25CE0014\n\t.L80195CF8:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_80195D18\nfunc_80195D18:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000E6\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L80195D60:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80195DD8:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80195DFC:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x00021402\n\t.word 0xAD220020\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x080657AA\n\t.word 0x00431021\n\t.L80195E98:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80195EA8:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L80195EB0:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x080657B9\n\t.word 0x00431021\n\t.L80195ED4:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80195EE4:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L80195EF0:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L80195F1C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80195F6C:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80195F84:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80195F9C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80195FB4:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80195FCC:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L80195FE4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L8019600C:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80196028:\n\t.word 0x2402000F\n\t.word 0x10620027\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80196078:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801960CC:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF21\n\t.word 0x25CE0018\n\t.L801960E0:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

__asm__(".globl func_801960FC\nfunc_801960FC:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000AF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E90014\n\t.L80196144:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801961BC:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801961E0:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400075\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L80196240:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80196278:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80196290:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801962A8:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801962C0:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801962D8:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801962F4:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x080658E1\n\t.word 0x2529001C\n\t.L80196368:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x2529001C\n\t.L80196384:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801963D4:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF58\n\t.word 0x25AD0014\n\t.L801963E8:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_80196404\nfunc_80196404:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000CF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E9001C\n\t.L8019644C:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801964C4:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801964E8:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400095\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L80196548:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80196598:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801965B0:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801965C8:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801965E0:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801965F8:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L80196610:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80196638:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80196654:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080659C3\n\t.word 0x25290024\n\t.L801966E4:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290024\n\t.L8019670C:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L8019675C:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF38\n\t.word 0x25AD0018\n\t.L80196770:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_8019678C\nfunc_8019678C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000DC\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E9001C\n\t.L801967D4:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L8019684C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L80196870:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400093\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95430010\n\t.word 0x08065A44\n\t.word 0x00431021\n\t.L80196900:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80196910:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L80196918:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430014\n\t.word 0x08065A53\n\t.word 0x00431021\n\t.L8019693C:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L8019694C:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00004021\n\t.L80196958:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L80196984:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801969BC:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801969D4:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801969EC:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80196A04:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80196A1C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80196A38:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08065AB2\n\t.word 0x25290028\n\t.L80196AAC:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290028\n\t.L80196AC8:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80196B18:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF2B\n\t.word 0x25AD001C\n\t.L80196B2C:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_80196B48\nfunc_80196B48:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000FF\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90028\n\t.L80196B90:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L80196C08:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L80196C2C:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B3\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08065B36\n\t.word 0x00431021\n\t.L80196CC8:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80196CD8:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L80196CE0:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08065B45\n\t.word 0x00431021\n\t.L80196D04:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80196D14:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L80196D20:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L80196D4C:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80196D9C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80196DB4:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80196DCC:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80196DE4:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80196DFC:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L80196E14:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80196E3C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80196E58:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08065BC4\n\t.word 0x25290034\n\t.L80196EE8:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290034\n\t.L80196F10:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80196F60:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF08\n\t.word 0x25AD0024\n\t.L80196F74:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

__asm__(".globl func_80196F90\nfunc_80196F90:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L80196FD0:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L80196FF0:\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0654E8\n\t.word 0x02403021\n\t.word 0x08065C12\n\t.word 0x00403821\n\t.L80197040:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80197048:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06559B\n\t.word 0x02403021\n\t.word 0x08065C1F\n\t.word 0x00403821\n\t.L80197074:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L8019707C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065664\n\t.word 0x02403021\n\t.word 0x08065C2C\n\t.word 0x00403821\n\t.L801970A8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801970B0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065746\n\t.word 0x02403021\n\t.word 0x08065C39\n\t.word 0x00403821\n\t.L801970DC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801970E4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06583F\n\t.word 0x02403021\n\t.word 0x08065C46\n\t.word 0x00403821\n\t.L80197110:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80197118:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065901\n\t.word 0x02403021\n\t.word 0x08065C53\n\t.word 0x00403821\n\t.L80197144:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L8019714C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0659E3\n\t.word 0x02403021\n\t.word 0x08065C60\n\t.word 0x00403821\n\t.L80197178:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80197180:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065AD2\n\t.word 0x02403021\n\t.word 0x08065C6D\n\t.word 0x00403821\n\t.L801971AC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801971B4:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_801971D4\nfunc_801971D4:\n\t.word 0x3C03801D\n\t.word 0x8C66E0EC\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420170\n\t.word 0x00000000\n\t.word 0xACC2FFA8\n\t.word 0x24C2FFA8\n\t.word 0x00409821\n\t.word 0xAE60001C\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC73E0EC\n\t.word 0x24020030\n\t.word 0xAE62001C\n\t.L80197230:\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8A42016F\n\t.word 0x9A42016C\n\t.word 0x00000000\n\t.word 0xA8C2FFB3\n\t.word 0xB8C2FFB0\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.L80197270:\n\t.word 0x924301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x264200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C065BE4\n\t.word 0x24A50044\n\t.word 0x08065CE8\n\t.word 0xAE02A5F0\n\t.L801972E8:\n\t.word 0x924201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00008821\n\t.word 0x265400AC\n\t.word 0x3C158010\n\t.word 0x02408021\n\t.L80197304:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE4200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE4200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE4200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C065BE4\n\t.word 0x24A50044\n\t.word 0xAEA2A5F0\n\t.word 0x924201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L801973A0:\n\t.word 0x3C03801D\n\t.word 0x8C62E0EC\n\t.word 0x00000000\n\t.word 0x24420058\n\t.word 0xAC62E0EC\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801973DC\nfunc_801973DC:\n\t.word 0x3C03801D\n\t.word 0x8C62E6D8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x1200001D\n\t.word 0x24120001\n\t.word 0x00608821\n\t.L8019740C:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x14520014\n\t.word 0x00000000\n\t.word 0x8E23E6D8\n\t.word 0x920201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E020170\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C065C75\n\t.word 0x02002021\n\t.L80197468:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFE6\n\t.word 0x00000000\n\t.L80197478:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_80197494\nfunc_80197494:\n\t.word 0x27BDFF50\n\t.word 0xAFB3009C\n\t.word 0x00809821\n\t.word 0xAFB500A4\n\t.word 0x00A0A821\n\t.word 0xAFBF00A8\n\t.word 0xAFB400A0\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8A620197\n\t.word 0x9A620194\n\t.word 0x8A63019B\n\t.word 0x9A630198\n\t.word 0xAA6200CF\n\t.word 0xBA6200CC\n\t.word 0xAA6300D3\n\t.word 0xBA6300D0\n\t.word 0x866301CA\n\t.word 0x8EA200D8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CC\n\t.word 0x8EA200DC\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CE\n\t.word 0x94630000\n\t.word 0x966400D0\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CE\n\t.word 0x8EA200E0\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x30420FFF\n\t.word 0x00832021\n\t.word 0xA66400D0\n\t.word 0x00801821\n\t.word 0xA66200CC\n\t.word 0x966200CE\n\t.word 0x30630FFF\n\t.word 0xA66300D0\n\t.word 0x30420FFF\n\t.word 0xA66200CE\n\t.word 0x8E6200DC\n\t.word 0x8E6300E0\n\t.word 0x8E6400E4\n\t.word 0x8E6500E8\n\t.word 0xAE62011C\n\t.word 0xAE630120\n\t.word 0xAE640124\n\t.word 0xAE650128\n\t.word 0x92A30027\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062006D\n\t.word 0x00000000\n\t.word 0x08065E12\n\t.word 0x00000000\n\t.L801975A4:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00008821\n\t.word 0x02608021\n\t.word 0x0220A021\n\t.word 0x02609021\n\t.L801975C0:\n\t.word 0x26620184\n\t.word 0x14400003\n\t.word 0x26620174\n\t.word 0x10400027\n\t.word 0x00000000\n\t.L801975D4:\n\t.word 0x8E420174\n\t.word 0x8E430184\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420174\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00112880\n\t.word 0x24A50174\n\t.word 0x0C065439\n\t.word 0x02652821\n\t.L80197604:\n\t.word 0x00112140\n\t.word 0x2484000C\n\t.word 0x02642021\n\t.word 0x27A50050\n\t.word 0xAFA00050\n\t.word 0x8E420174\n\t.word 0x27A60060\n\t.word 0xAFA00058\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xAFA20054\n\t.word 0x8E02012C\n\t.word 0x8FA30060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8FA30064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020130\n\t.word 0x8E020134\n\t.word 0x8FA30068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020134\n\t.L8019766C:\n\t.word 0x8E020220\n\t.word 0x8E040260\n\t.word 0x8E030224\n\t.word 0x8E050264\n\t.word 0x00441021\n\t.word 0xAE020220\n\t.word 0x8E020228\n\t.word 0x8E040268\n\t.word 0x00651821\n\t.word 0xAE030224\n\t.word 0x8E0301E0\n\t.word 0x8E050220\n\t.word 0x00441021\n\t.word 0xAE020228\n\t.word 0x8E0201E4\n\t.word 0x8E040224\n\t.word 0x00651821\n\t.word 0xAE0301E0\n\t.word 0x8E0301E8\n\t.word 0x8E050228\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE0201E4\n\t.word 0xAE0301E8\n\t.word 0x8E6301DC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0201E4\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x268501E0\n\t.word 0x0C065450\n\t.word 0x02652821\n\t.L801976F4:\n\t.word 0x26940010\n\t.word 0x26520004\n\t.word 0x26310001\n\t.word 0x8E02012C\n\t.word 0x8E0301E0\n\t.word 0x8E0401E4\n\t.word 0x8E0501E8\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8E030134\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE020130\n\t.word 0xAE030134\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFA0\n\t.word 0x26100010\n\t.word 0x08065E12\n\t.word 0x00000000\n\t.L8019774C:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040003C\n\t.word 0x00008821\n\t.word 0x27B40070\n\t.word 0x2412012C\n\t.word 0x02608021\n\t.L80197768:\n\t.word 0x866201CA\n\t.word 0x8EA3013C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE02012C\n\t.word 0x866201CA\n\t.word 0x8EA30140\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020130\n\t.word 0x866201CA\n\t.word 0x8EA30144\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020134\n\t.word 0x8E6601BC\n\t.word 0x00000000\n\t.word 0x10C00011\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L80197818:\n\t.word 0x0C0641EB\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x02722821\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFC9\n\t.word 0x26100010\n\t.L80197848:\n\t.word 0x92A40026\n\t.word 0x24020001\n\t.word 0x148200A1\n\t.word 0x00000000\n\t.word 0x92A3001D\n\t.word 0x8E7001BC\n\t.word 0x10640035\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x27B10070\n\t.word 0x08065EA4\n\t.word 0x00000000\n\t.L80197880:\n\t.word 0x10620054\n\t.word 0x24020003\n\t.word 0x1062006B\n\t.word 0x3C02801D\n\t.word 0x08065EA4\n\t.word 0x00000000\n\t.L80197898:\n\t.word 0x0C0641EB\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801978E8:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642C0\n\t.word 0x02202021\n\t.L80197900:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x02202021\n\t.L80197918:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0005B\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x02202021\n\t.word 0x08065EA4\n\t.word 0x00000000\n\t.L80197938:\n\t.word 0x27B10070\n\t.word 0x0C0641EB\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L8019798C:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x02202021\n\t.L801979A4:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x02202021\n\t.L801979BC:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x02202021\n\t.word 0x08065EA2\n\t.word 0x00000000\n\t.L801979D4:\n\t.word 0x3C02801D\n\t.word 0x27B00070\n\t.word 0x8C44E0E8\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642C0\n\t.word 0x02002021\n\t.L80197A00:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x02002021\n\t.L80197A18:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x02002021\n\t.word 0x08065EA4\n\t.word 0x00000000\n\t.L80197A38:\n\t.word 0x27B00070\n\t.word 0x8C44E0E8\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x02002021\n\t.L80197A60:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x02002021\n\t.L80197A78:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L80197A88:\n\t.word 0x0C0642C0\n\t.word 0x00000000\n\t.L80197A90:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008821\n\t.word 0x27B20010\n\t.word 0x2410012C\n\t.L80197AA8:\n\t.word 0x27A40070\n\t.word 0x02702821\n\t.word 0x0C00FF61\n\t.word 0x02403021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x26100010\n\t.word 0x08065ECA\n\t.word 0x00000000\n\t.L80197AD8:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L80197AF0:\n\t.word 0x8CC2012C\n\t.word 0x8CC30130\n\t.word 0x8CC40134\n\t.word 0x8CC50138\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.L80197B28:\n\t.word 0x92A30022\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x08065F0E\n\t.word 0x00000000\n\t.L80197B48:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L80197B60:\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.word 0x08065F0E\n\t.word 0x00000000\n\t.L80197BA0:\n\t.word 0x8E6801BC\n\t.word 0x00000000\n\t.word 0x11000023\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L80197BC8:\n\t.word 0x8D02004C\n\t.word 0x8D030050\n\t.word 0x8D040054\n\t.word 0x8D050058\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x8CC200DC\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC200DC\n\t.word 0x8CC200E0\n\t.word 0x8CE30004\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xACC200E0\n\t.word 0x8CC200E4\n\t.word 0x8CE30008\n\t.word 0x24E70010\n\t.word 0x00431021\n\t.word 0xACC200E4\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x24C60010\n\t.L80197C38:\n\t.word 0x92A3001B\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00008821\n\t.word 0x02601821\n\t.L80197C5C:\n\t.word 0xAC6000E0\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFFB\n\t.word 0x24630010\n\t.L80197C74:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x808 */

__asm__(".globl func_80197C9C\nfunc_80197C9C:\n\t.word 0x90A30016\n\t.word 0x24050001\n\t.word 0x1065002F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x08065F62\n\t.word 0x00000000\n\t.L80197CC4:\n\t.word 0x24020002\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x08065F62\n\t.word 0x00000000\n\t.L80197CD8:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.word 0x08065F62\n\t.word 0xA08501D2\n\t.L80197D04:\n\t.word 0x908201D0\n\t.word 0x908301D4\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x908201D5\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2442FFFF\n\t.word 0x908301D3\n\t.word 0xA08201D5\n\t.word 0xA08301D0\n\t.L80197D40:\n\t.word 0x908301D0\n\t.word 0x908201D1\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1040000D\n\t.word 0x24020001\n\t.word 0xA08001D0\n\t.word 0x08065F62\n\t.word 0xA08201D2\n\t.L80197D64:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.L80197D88:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".globl func_80197D90\nfunc_80197D90:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400014\n\t.word 0x00808821\n\t.word 0x862301CA\n\t.word 0x8E62012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801D\n\t.word 0x8C63E6D8\n\t.word 0x90420000\n\t.word 0x8C63022C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE220170\n\t.word 0x92630016\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C065483\n\t.word 0x00000000\n\t.L80197E10:\n\t.word 0x9263001B\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x104000EE\n\t.word 0x3C02801A\n\t.word 0x244242A0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x2630008C\n\t.word 0x8C44E0E8\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x08066070\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x146000D7\n\t.word 0x00000000\n\t.word 0x10C00068\n\t.word 0x00000000\n\t.word 0x08065FF7\n\t.word 0x00000000\n\t.L80197E90:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08065FBA\n\t.word 0x00000000\n\t.L80197EE0:\n\t.word 0x0C0641EB\n\t.word 0x2624008C\n\t.L80197EE8:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x2624008C\n\t.L80197F00:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x2624008C\n\t.L80197F18:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A000AD\n\t.word 0x2624008C\n\t.word 0x08066074\n\t.word 0x00000000\n\t.word 0x2630008C\n\t.word 0x0C0641EB\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C0641F9\n\t.word 0x24050400\n\t.word 0x08066076\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C44E0E8\n\t.word 0x0C064323\n\t.word 0x2632008C\n\t.word 0x02402021\n\t.word 0x0C0641EB\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x10A00098\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x02402021\n\t.word 0x08066076\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620038\n\t.word 0x28620002\n\t.word 0x10400006\n\t.word 0x24020002\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08066076\n\t.word 0x00000000\n\t.L80197FB8:\n\t.word 0x24020002\n\t.L80197FBC:\n\t.word 0x10620057\n\t.word 0x24020003\n\t.word 0x1062006E\n\t.word 0x3C02801D\n\t.word 0x08066076\n\t.word 0x00000000\n\t.L80197FD4:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.L80197FDC:\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x0806600B\n\t.word 0x00000000\n\t.L80198024:\n\t.word 0x0C0641EB\n\t.word 0x2624008C\n\t.L8019802C:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642C0\n\t.word 0x2624008C\n\t.L80198044:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x2624008C\n\t.L8019805C:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0005C\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x2624008C\n\t.word 0x08066076\n\t.word 0x00000000\n\t.L8019807C:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08066035\n\t.word 0x00000000\n\t.L801980CC:\n\t.word 0x0C0641EB\n\t.word 0x2624008C\n\t.L801980D4:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x2624008C\n\t.L801980EC:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x2624008C\n\t.L80198104:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x2624008C\n\t.word 0x08066074\n\t.word 0x00000000\n\t.L8019811C:\n\t.word 0x3C02801D\n\t.word 0x2630008C\n\t.word 0x8C44E0E8\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642C0\n\t.word 0x02002021\n\t.L80198148:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x02002021\n\t.L80198160:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x02002021\n\t.word 0x08066076\n\t.word 0x00000000\n\t.L80198180:\n\t.word 0x2630008C\n\t.word 0x8C44E0E8\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x02002021\n\t.L801981A8:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x02002021\n\t.L801981C0:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801981D0:\n\t.word 0x0C0642C0\n\t.word 0x00000000\n\t.L801981D8:\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400038\n\t.word 0x2624008C\n\t.word 0x862301CA\n\t.word 0x8E6200F0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016C\n\t.word 0x8E6200F4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016D\n\t.word 0x8E6200F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016E\n\t.word 0x00601021\n\t.word 0x8E6300FC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62201CE\n\t.word 0x862201CA\n\t.word 0x8E6300E4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D4\n\t.word 0x862201CA\n\t.word 0x8E6300E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D6\n\t.word 0x862201CA\n\t.word 0x8E6300EC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x862300D4\n\t.word 0xA62200D8\n\t.word 0xAFA30010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x862200D8\n\t.word 0x27A50010\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.L801982CC:\n\t.word 0x922301D8\n\t.word 0x24020001\n\t.word 0x14620071\n\t.word 0x00000000\n\t.word 0x8E2300DC\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801982F0:\n\t.word 0x8E2400E0\n\t.word 0x00031403\n\t.word 0x04810003\n\t.word 0xAE2200A0\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L80198308:\n\t.word 0x8E2300E4\n\t.word 0x00041403\n\t.word 0x04610003\n\t.word 0xAE2200A4\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L80198320:\n\t.word 0x00031403\n\t.word 0x3C03801D\n\t.word 0x2463E0E8\n\t.word 0xAE2200A8\n\t.word 0x8C690000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x86630038\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080661AC\n\t.word 0xAE2200C8\n\t.L8019849C:\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x00003021\n\t.word 0x3407FFFF\n\t.word 0x3C02801D\n\t.word 0x2448E0E8\n\t.word 0x02202021\n\t.word 0x02202821\n\t.L801984C0:\n\t.word 0x8CA200DC\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801984D4:\n\t.word 0x00021403\n\t.word 0xAE2200A0\n\t.word 0x8CA200E0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801984F0:\n\t.word 0x00021403\n\t.word 0xAE2200A4\n\t.word 0x8CA200E4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L8019850C:\n\t.word 0x00021403\n\t.word 0xAE2200A8\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x962200C0\n\t.word 0x00000000\n\t.word 0xA482019C\n\t.word 0x962200C4\n\t.word 0x00000000\n\t.word 0xA482019E\n\t.word 0x962200C8\n\t.word 0x24A50010\n\t.word 0xA48201A0\n\t.word 0x96630038\n\t.word 0x24C60001\n\t.word 0x00431021\n\t.word 0xA48201A0\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FF85\n\t.word 0x24840008\n\t.L801986B0:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x940 */

void *func_801986D0(void *arg0, s32 arg1) {
    extern s32 D_801CE6D4;
    extern s16 D_801CE6DE;
    extern void *D_801CE6D8;
    extern void func_801918FC(u32 *, s32);
    extern void func_8019B31C(void *, s16);
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801CE6DE;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801CE6D4);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801918FC((u32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801CE6D8 + 0x16))++;
            func_8019B31C(p, 1);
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
    D_801CE6DE = var_s0;
    return result;
}

extern void func_80199448(void *, u8, u8);
void func_801987EC(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_80199448(arg0, arg1[0x31], arg0[0x1D9]);
    }
}

extern void func_801987EC(u8 *, u8 *);

s32 func_80198824(u8 *particle, u8 *step) {
    switch (*(u8 *)(step + 0x1E)) {
void func_801988D0(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE6D8__b6100 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        if (*(u8 *)(particle + 0x1D2) != 1) {
            return 0;
        func_80197C9C__b6100(arg0, step);
        if (func_80198824__b6100(arg0, step) == 0) {
            func_80197494__b6100(arg0, step);
            func_80197D90__b6100(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        break;
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        (*(s16 *)(particle + 0x1C8))--;
        if (*(s16 *)(particle + 0x1C8) >= 0) {
            return 0;
        }
        func_801987EC(particle, step);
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
        func_8019B358__b6100(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE6D8__b6100 + 0x16) = *(u16 *)(D_801CE6D8__b6100 + 0x16) - 1;
        return;
    }
    func_801987EC(particle, step);
    return 1;
}


extern u8 *D_801CE6D8__b6100 __asm__("D_801CE6D8");
extern void func_80197C9C__b6100(u8 *, u8 *) __asm__("func_80197C9C");
extern s32 func_80198824__b6100(u8 *, u8 *) __asm__("func_80198824");
extern void func_80197494__b6100(u8 *, u8 *) __asm__("func_80197494");
extern void func_80197D90__b6100(u8 *, u8 *) __asm__("func_80197D90");
extern void func_8019B358__b6100(u8 *) __asm__("func_8019B358");

void func_801988D0(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CE6D8__b6100 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80197C9C__b6100(arg0, step);
        if (func_80198824__b6100(arg0, step) == 0) {
            func_80197494__b6100(arg0, step);
            func_80197D90__b6100(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_8019B358__b6100(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CE6D8__b6100 + 0x16) = *(u16 *)(D_801CE6D8__b6100 + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801989BC(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

__asm__(".globl func_801989D4\nfunc_801989D4:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200169\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L80198A48:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x080662B4\n\t.word 0xAE4000AC\n\t.L80198A98:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80198AD0:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x080662D1\n\t.word 0xA642006C\n\t.L80198B3C:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L80198B44:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L80198E08:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400057\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L80198EA4:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x0441002D\n\t.word 0x00172080\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x080663EA\n\t.word 0xACA20000\n\t.L80198F6C:\n\t.word 0x00172080\n\t.L80198F70:\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L80198FA8:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FEA1\n\t.word 0xAFA90014\n\t.L80198FC8:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x62C */

__asm__(".globl func_80199000\nfunc_80199000:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801990A0:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x0806644C\n\t.word 0x00822023\n\t.L80199118:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L80199130:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L80199138:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L8019915C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L80199178:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L80199198:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801991B8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801991D8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801991F8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08066486\n\t.word 0xAE0200B0\n\t.L80199214:\n\t.word 0xAE0000B0\n\t.L80199218:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C066275\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

typedef struct { s32 unk0; u16 unk4; u8 pad[0x1E]; u16 unk24; u8 pad2[0x8E]; } func_80199268_arg0;

s32 func_80199000(void *, void *, s32, s32);
extern func_80199268_arg0 *D_801CE0EC;

void func_80199268(u8 *arg0) {
    func_80199268_arg0 *temp_a1;
    func_80199268_arg0 *temp_v1;

    temp_a1 = D_801CE0EC;
    temp_v1 = temp_a1 - 1;
    D_801CE0EC = temp_v1;
    gte_SetRotMatrix((MATRIX *)(arg0 + 0xAC));
    gte_SetTransMatrix((MATRIX *)(arg0 + 0xAC));
    temp_a1[-1].unk0 = *(s32 *)(arg0 + 0x170);
    temp_v1->unk4 = *(u8 *)(arg0 + 0x1D0);
    temp_v1->unk24 = 0;
    D_800FA5F0 = func_80199000(temp_v1, D_800FA5E8->ot, 2, D_800FA5F0);
    D_801CE0EC = D_801CE0EC + 1;
}

__asm__(".globl func_80199328\nfunc_80199328:\n\t.word 0x3C02801D\n\t.word 0x8C42E6D8\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C53002C\n\t.word 0x00000000\n\t.word 0x12600033\n\t.word 0x00000000\n\t.L8019935C:\n\t.word 0x86640008\n\t.word 0x24020001\n\t.word 0x1482002B\n\t.word 0x3C02801D\n\t.word 0x8C43E6D8\n\t.word 0x926201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C540000\n\t.word 0x00000000\n\t.word 0x92820016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040001F\n\t.word 0x02608821\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x14440005\n\t.word 0x02602021\n\t.word 0x0C06649A\n\t.word 0x02802821\n\t.word 0x08066505\n\t.word 0x00000000\n\t.L801993CC:\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x02608021\n\t.L801993D8:\n\t.word 0x8602019C\n\t.word 0x02202021\n\t.word 0xAE2200C0\n\t.word 0x8602019E\n\t.word 0x02802821\n\t.word 0xAE2200C4\n\t.word 0x860201A0\n\t.word 0x26520001\n\t.word 0x0C06649A\n\t.word 0xAE2200C8\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.L80199414:\n\t.word 0x8E730004\n\t.word 0x00000000\n\t.word 0x1660FFCF\n\t.word 0x00000000\n\t.L80199424:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

s32 func_80199448__alloc(void *owner, s16 source, s16 index) __asm__("func_80199448");
s32 func_80199448__alloc(void *owner, s16 source, s16 index) {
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

    extern Emitter *emitterBank__x __asm__("D_801CE6D0");
    extern s16 emitterCursor__x __asm__("D_801CE6DC");
    extern DrawList *drawList__x __asm__("D_801CE6D8");

    extern void zeroWords__x(void *dst, s32 size) __asm__("func_801918FC");
    extern void listAppend__x(EllOther *particle, s16 value) __asm__("func_8019B31C");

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

__asm__(".globl func_80199568\nfunc_80199568:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020064\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020064\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x0C066CD6\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0xA2000069\n\t.word 0x8C43E6D8\n\t.word 0x00000000\n\t.word 0x94620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620014\n\t.L801995BC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801995D0\nfunc_801995D0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801D\n\t.word 0x8C62E0EC\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62E0EC\n\t.word 0x92C5006A\n\t.word 0x0C0661B4\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801D\n\t.word 0x8C43E6D8\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C06626F\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C06530D\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801996AC:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801996C4:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L80199714:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C0641EB\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642C0\n\t.word 0x02202021\n\t.L8019976C:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x02202021\n\t.L80199784:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x02202021\n\t.L8019979C:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199828:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199840:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L8019984C:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019987C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199894:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801998A0:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801998D0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801998E8:\n\t.word 0x00001810\n\t.word 0x08066652\n\t.word 0xA623004C\n\t.L801998F4:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L80199948:\n\t.word 0x2402F000\n\t.L8019994C:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x0806674D\n\t.word 0xAE22003C\n\t.L801999FC:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C0641EB\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642C0\n\t.word 0x02202021\n\t.L80199A40:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x02202021\n\t.L80199A58:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x02202021\n\t.L80199A70:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L80199A88:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199B04:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199B1C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L80199B28:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199B58:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199B70:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L80199B7C:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199BAC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199BC4:\n\t.word 0x00001810\n\t.word 0x0806671B\n\t.word 0xA623004C\n\t.L80199BD0:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199C2C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199C44:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L80199C50:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L80199C6C:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L80199C94:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L80199D34:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L80199D7C:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x08066776\n\t.word 0x2442000C\n\t.L80199D9C:\n\t.word 0x2665003C\n\t.word 0x0C06540F\n\t.word 0x26660044\n\t.word 0x08066775\n\t.word 0x00151140\n\t.L80199DB0:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L80199DD4:\n\t.word 0x2442000C\n\t.L80199DD8:\n\t.word 0x02828021\n\t.word 0x0C0641EB\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642C0\n\t.word 0x02002021\n\t.L80199DFC:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x02002021\n\t.L80199E14:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C06425D\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L80199E30:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C06532E\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C06532E\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L80199F50:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L80199F60:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C06540F\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C06530D\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L80199F9C:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C06532E\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L80199FD0:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C065357\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C065357\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C065357\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L8019A018:\n\t.word 0x02802021\n\t.L8019A01C:\n\t.word 0x0C066D9B\n\t.word 0x02602821\n\t.word 0x3C03801D\n\t.word 0x8C62E0EC\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62E0EC\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

typedef struct {
    u8 pad000[0x60];
    s16 unk60;
    u8 pad062[8];
    u8 unk6A;
} func_8019A06C_arg0;

typedef struct {
    u8 pad000[0x36];
    u8 unk36;
    u8 pad037[0xC8 - 0x37];
    u8 *unkC8;
} func_8019A06C_step;

typedef struct {
    u8 pad000[0x224];
    func_8019A06C_step **unk224;
} func_8019A06C_bank;

void func_801995D0(void *, void *, u8);

extern func_8019A06C_bank *bank_8019A06C __asm__("D_801CE6D8");

void func_8019A06C(func_8019A06C_arg0 *arg0) {
    s16 index;
    func_8019A06C_step *step;
    s32 count;
    s32 value;
    s32 quotient;
    s32 remainder;
    s32 i;

    index = arg0->unk60;
    step = bank_8019A06C->unk224[arg0->unk6A];
    if (index < 0x28) {
        value = step->unkC8[index];
        if (value != 0) {
            count = step->unk36;
            remainder = value % count;
            quotient = value / count;
            for (i = 0; i < quotient; i++) {
                func_801995D0(arg0, step, step->unk36);
            }
            if (remainder > 0) {
                func_801995D0(arg0, step, remainder);
            }
        }
    }
}

__asm__(".globl func_8019A16C\nfunc_8019A16C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C066D0E\n\t.word 0x00000000\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020062\n\t.L8019A1A4:\n\t.word 0x92030068\n\t.word 0x24020003\n\t.word 0x10620005\n\t.word 0x24020004\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x08066877\n\t.word 0x00000000\n\t.L8019A1C4:\n\t.word 0x0C0669A7\n\t.word 0x02002021\n\t.word 0x08066877\n\t.word 0x00000000\n\t.L8019A1D4:\n\t.word 0x0C066A2B\n\t.word 0x02002021\n\t.L8019A1DC:\n\t.word 0x0C06681B\n\t.word 0x02002021\n\t.word 0x96020060\n\t.word 0x02002021\n\t.word 0x24420001\n\t.word 0x0C06655A\n\t.word 0xA4820060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019A20C\nfunc_8019A20C:\n\t.word 0x00803821\n\t.word 0x3C02801D\n\t.word 0x8C44E6D8\n\t.word 0x90E2006A\n\t.word 0x8C830224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x00000000\n\t.word 0x91030025\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x27BDFFD0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x080668D4\n\t.word 0x00000000\n\t.L8019A25C:\n\t.word 0x24020002\n\t.word 0x10620021\n\t.word 0x24020003\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x080668D4\n\t.word 0x00000000\n\t.L8019A278:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430094\n\t.word 0x8C440098\n\t.word 0x8C45009C\n\t.word 0x8C4600A0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x080668D4\n\t.word 0x00000000\n\t.L8019A2B0:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x080668D4\n\t.word 0x00000000\n\t.L8019A2E8:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x080668D4\n\t.word 0x00000000\n\t.L8019A320:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.L8019A350:\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A36C:\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A38C:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A3AC:\n\t.word 0xA7A20004\n\t.word 0x8CE2002C\n\t.word 0x8CE30030\n\t.word 0x8CE40034\n\t.word 0x8CE50038\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CE2003C\n\t.word 0x8CE30040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_8019A494\nfunc_8019A494:\n\t.word 0x00804021\n\t.word 0x3C02801D\n\t.word 0x8C46E6D8\n\t.word 0x9102006A\n\t.word 0x8CC30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x90E30025\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x27BDFFF0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08066966\n\t.word 0x00000000\n\t.L8019A4E4:\n\t.word 0x24020002\n\t.word 0x10620019\n\t.word 0x24020003\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x08066966\n\t.word 0x00000000\n\t.L8019A500:\n\t.word 0x8CC201D4\n\t.word 0x8CC301D8\n\t.word 0x8CC401DC\n\t.word 0x8CC501E0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x08066966\n\t.word 0x00000000\n\t.L8019A528:\n\t.word 0x8CC201E4\n\t.word 0x8CC301E8\n\t.word 0x8CC401EC\n\t.word 0x8CC501F0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x08066966\n\t.word 0x00000000\n\t.L8019A550:\n\t.word 0x8CC201F4\n\t.word 0x8CC301F8\n\t.word 0x8CC401FC\n\t.word 0x8CC50200\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x08066966\n\t.word 0x00000000\n\t.L8019A578:\n\t.word 0x8CC20204\n\t.word 0x8CC30208\n\t.word 0x8CC4020C\n\t.word 0x8CC50210\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.L8019A598:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A5B4:\n\t.word 0xA7A20000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A5D4:\n\t.word 0xA7A20002\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A5F4:\n\t.word 0xA7A20004\n\t.word 0x2502002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8D03004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD03004C\n\t.word 0x87A2000A\n\t.word 0x8D030050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030050\n\t.word 0x87A2000C\n\t.word 0x8D030054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030054\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_8019A69C\nfunc_8019A69C:\n\t.word 0x00803821\n\t.word 0x3C02801D\n\t.word 0x8C43E6D8\n\t.word 0x90E2006A\n\t.word 0x8CE6005C\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x10C00077\n\t.word 0x27BDFFF0\n\t.word 0x91030035\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x8CC200DC\n\t.word 0x8CC3011C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE2004C\n\t.word 0x8CC200E0\n\t.word 0x8CC30120\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE20050\n\t.word 0x8CC200E4\n\t.word 0x8CC30124\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x080669D7\n\t.word 0xACE20054\n\t.L8019A73C:\n\t.word 0x8CC200DC\n\t.word 0x8CC300E0\n\t.word 0x8CC400E4\n\t.word 0x8CC500E8\n\t.word 0xACE2004C\n\t.word 0xACE30050\n\t.word 0xACE40054\n\t.word 0xACE50058\n\t.L8019A75C:\n\t.word 0x9103001C\n\t.word 0x24020003\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xACE2002C\n\t.word 0xACE30030\n\t.word 0xACE40034\n\t.word 0xACE50038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xACE2003C\n\t.word 0xACE30040\n\t.word 0xACE40044\n\t.word 0xACE50048\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x24E4002C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019A7C4:\n\t.word 0x00031403\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A7E8:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A808:\n\t.word 0xA7A20004\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.L8019A8A0:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_8019A8AC\nfunc_8019A8AC:\n\t.word 0x00803821\n\t.word 0x3C02801D\n\t.word 0x8C45E6D8\n\t.word 0x90E2006A\n\t.word 0x8CA30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x84E40060\n\t.word 0x8D020100\n\t.word 0x8D030108\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800006\n\t.word 0x27BDFFE0\n\t.word 0x24020001\n\t.word 0x1082008E\n\t.word 0x00000000\n\t.word 0x08066B2B\n\t.word 0x00000000\n\t.L8019A904:\n\t.word 0x24020001\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x08066B2B\n\t.word 0x00000000\n\t.L8019A928:\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x10620060\n\t.word 0x00000000\n\t.word 0x08066B2B\n\t.word 0x00000000\n\t.L8019A940:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A96C:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A99C:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43009C\n\t.word 0x08066B24\n\t.word 0x00000000\n\t.L8019A9BC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019A9E8:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AA18:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300DC\n\t.word 0x08066B24\n\t.word 0x00000000\n\t.L8019AA38:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AA64:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AA94:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43011C\n\t.word 0x08066B24\n\t.word 0x00000000\n\t.L8019AAB4:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AAE0:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AB10:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43015C\n\t.word 0x08066B24\n\t.word 0x00000000\n\t.L8019AB30:\n\t.word 0x10640020\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x08066B2B\n\t.word 0x00000000\n\t.L8019AB50:\n\t.word 0x1062002B\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x00000000\n\t.word 0x08066B2B\n\t.word 0x00000000\n\t.L8019AB68:\n\t.word 0x8CA301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AB84:\n\t.word 0xA7A20000\n\t.word 0x8CA301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ABA4:\n\t.word 0xA7A20002\n\t.word 0x8CA301DC\n\t.word 0x08066B24\n\t.word 0x00000000\n\t.L8019ABB4:\n\t.word 0x8CA301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ABD0:\n\t.word 0xA7A20000\n\t.word 0x8CA301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ABF0:\n\t.word 0xA7A20002\n\t.word 0x8CA301EC\n\t.word 0x08066B24\n\t.word 0x00000000\n\t.L8019AC00:\n\t.word 0x8CA301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AC1C:\n\t.word 0xA7A20000\n\t.word 0x8CA301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AC3C:\n\t.word 0xA7A20002\n\t.word 0x8CA301FC\n\t.word 0x08066B24\n\t.word 0x00000000\n\t.L8019AC4C:\n\t.word 0x8CA30204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AC68:\n\t.word 0xA7A20000\n\t.word 0x8CA30208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AC88:\n\t.word 0xA7A20002\n\t.word 0x8CA3020C\n\t.L8019AC90:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019ACA8:\n\t.word 0xA7A20004\n\t.L8019ACAC:\n\t.word 0x84E20060\n\t.word 0x8D030110\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030114\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030118\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20000\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20000\n\t.word 0x97A20002\n\t.word 0x97A30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20002\n\t.word 0xA7A30004\n\t.word 0x84E40060\n\t.word 0x8D020104\n\t.word 0x8D03010C\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082008F\n\t.word 0x00000000\n\t.word 0x08066C66\n\t.word 0x00000000\n\t.L8019ADC4:\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C03801D\n\t.word 0x08066C66\n\t.word 0x00000000\n\t.L8019ADE4:\n\t.word 0x10620044\n\t.word 0x24020003\n\t.word 0x10620062\n\t.word 0x3C03801D\n\t.word 0x08066C66\n\t.word 0x00000000\n\t.L8019ADFC:\n\t.word 0x90E2006B\n\t.word 0x8C64E6D8\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AE28:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AE58:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43009C\n\t.word 0x08066C5F\n\t.word 0x00000000\n\t.L8019AE78:\n\t.word 0x3C03801D\n\t.word 0x90E2006B\n\t.word 0x8C64E6D8\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AEA8:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AED8:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300DC\n\t.word 0x08066C5F\n\t.word 0x00000000\n\t.L8019AEF8:\n\t.word 0x3C03801D\n\t.word 0x90E2006B\n\t.word 0x8C64E6D8\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AF28:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AF58:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43011C\n\t.word 0x08066C5F\n\t.word 0x00000000\n\t.L8019AF78:\n\t.word 0x90E2006B\n\t.word 0x8C64E6D8\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AFA4:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019AFD4:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43015C\n\t.word 0x08066C5F\n\t.word 0x00000000\n\t.L8019AFF4:\n\t.word 0x10640022\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02801D\n\t.word 0x08066C66\n\t.word 0x00000000\n\t.L8019B014:\n\t.word 0x10620030\n\t.word 0x24020003\n\t.word 0x10620044\n\t.word 0x3C02801D\n\t.word 0x08066C66\n\t.word 0x00000000\n\t.L8019B02C:\n\t.word 0x8C44E6D8\n\t.word 0x00000000\n\t.word 0x8C8301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019B050:\n\t.word 0xA7A20008\n\t.word 0x8C8301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019B070:\n\t.word 0xA7A2000A\n\t.word 0x8C8301DC\n\t.word 0x08066C5F\n\t.word 0x00000000\n\t.L8019B080:\n\t.word 0x3C02801D\n\t.word 0x8C44E6D8\n\t.word 0x00000000\n\t.word 0x8C8301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019B0A8:\n\t.word 0xA7A20008\n\t.word 0x8C8301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019B0C8:\n\t.word 0xA7A2000A\n\t.word 0x8C8301EC\n\t.word 0x08066C5F\n\t.word 0x00000000\n\t.L8019B0D8:\n\t.word 0x3C02801D\n\t.word 0x8C44E6D8\n\t.word 0x00000000\n\t.word 0x8C8301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019B100:\n\t.word 0xA7A20008\n\t.word 0x8C8301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019B120:\n\t.word 0xA7A2000A\n\t.word 0x8C8301FC\n\t.word 0x08066C5F\n\t.word 0x00000000\n\t.L8019B130:\n\t.word 0x8C44E6D8\n\t.word 0x00000000\n\t.word 0x8C830204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019B154:\n\t.word 0xA7A20008\n\t.word 0x8C830208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019B174:\n\t.word 0xA7A2000A\n\t.word 0x8C83020C\n\t.L8019B17C:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019B194:\n\t.word 0xA7A2000C\n\t.L8019B198:\n\t.word 0x84E20060\n\t.word 0x8D03011C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030120\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030124\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A40008\n\t.word 0x97A20018\n\t.word 0x97A5001A\n\t.word 0x97A3000C\n\t.word 0x97A6001C\n\t.word 0x00822021\n\t.word 0x00661821\n\t.word 0xA7A40008\n\t.word 0x00042400\n\t.word 0x97A2000A\n\t.word 0x00042403\n\t.word 0xA7A3000C\n\t.word 0x00451021\n\t.word 0xA7A2000A\n\t.word 0x84E30060\n\t.word 0x8D020128\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x87A20000\n\t.word 0x84650000\n\t.word 0x00822023\n\t.word 0x00850018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE2004C\n\t.word 0x97A20002\n\t.word 0x87A3000A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20050\n\t.word 0x97A20004\n\t.word 0x87A3000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20054\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA70 */

void func_8019B31C(u8 *arg0, s16 arg1) {
    extern s16 *D_801CE6D8;
    u8 *g = (u8 *)D_801CE6D8;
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

void func_8019B358(u8 *arg0) {
    extern s16 *D_801CE6D8;
    void **temp_v1;
    void *temp_a1;
    temp_a1 = *(void **)(arg0 + 0x0);
    temp_v1 = *(void ***)(arg0 + 0x4);
    if (temp_a1 == 0) {
        *(void **)((u8 *)D_801CE6D8 + 0x2C) = temp_v1;
    } else {
        *(void **)((u8 *)temp_a1 + 0x4) = temp_v1;
    }
    if (temp_v1 == 0) {
        *(void **)((u8 *)D_801CE6D8 + 0x30) = temp_a1;
        return;
    }
    *temp_v1 = temp_a1;
}

void func_8019B398(void) {
    extern s16 * D_801CE6D8;
    *(u32 *)((u8 *)D_801CE6D8 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801CE6D8 + 0x30) = 0;
}

__asm__(".globl func_8019B3B0\nfunc_8019B3B0:\n\t.word 0x3C02801D\n\t.word 0x8C42E6D8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x12000013\n\t.word 0x24110001\n\t.L8019B3D8:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x00000000\n\t.word 0x08066D04\n\t.word 0x00000000\n\t.L8019B3F8:\n\t.word 0x0C06685B\n\t.word 0x02002021\n\t.word 0x08066D04\n\t.word 0x00000000\n\t.L8019B408:\n\t.word 0x0C066234\n\t.word 0x02002021\n\t.L8019B410:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFEF\n\t.word 0x00000000\n\t.L8019B420:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019B438\nfunc_8019B438:\n\t.word 0x3C02801D\n\t.word 0x8C43E6D8\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801A\n\t.word 0x244242B8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x2604002C\n\t.word 0x08066D77\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0641EB\n\t.word 0x02202021\n\t.word 0x3C03801D\n\t.word 0x9202006B\n\t.word 0x8C63E6D8\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x08066D72\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0641EB\n\t.word 0x02202021\n\t.word 0x3C03801D\n\t.word 0x9202006B\n\t.word 0x8C63E6D8\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x08066D72\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x08066D77\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0641EB\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C42E6D8\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L8019B5C8:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C06425D\n\t.word 0x00402821\n\t.L8019B5DC:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801A\n\t.word 0x244242D0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C066883\n\t.word 0x02002021\n\t.word 0x08066D91\n\t.word 0x00000000\n\t.word 0x0C066925\n\t.word 0x02002021\n\t.word 0x08066D91\n\t.word 0x00000000\n\t.word 0x0C0669A7\n\t.word 0x02002021\n\t.word 0x08066D91\n\t.word 0x00000000\n\t.word 0x0C066A2B\n\t.word 0x02002021\n\t.L8019B644:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_8019B66C(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_80199448(arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_80199448(arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_80199448(arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_80199448(arg0, arg1[0x2F], arg0[0x1D9]);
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
} func_8019B720_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_8019B720_step;

extern func_8019B720_bank *D_801CE6D8;

void func_8019B720(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_8019B720_step *step = D_801CE6D8->unk224[source];

        if (step != NULL && !((D_801CE6D8->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801CE6D8->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801CE6D8->unk1C; i++) {
                            func_80199448__alloc(NULL, source, i);
                        }
                    } else {
                        func_80199448__alloc(NULL, source, 0);
                    }
                }
            }
        }
    }
}

__asm__(".globl func_8019B85C\nfunc_8019B85C:\n\t.word 0x3C03801D\n\t.word 0x84820290\n\t.word 0x8C63E6D8\n\t.word 0x00021400\n\t.word 0xAC6201B4\n\t.word 0x84820292\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201B8\n\t.word 0x84820294\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201BC\n\t.word 0x8C6201B4\n\t.word 0x8C6401B8\n\t.word 0x8C6501BC\n\t.word 0x8C6601C0\n\t.word 0xAC620204\n\t.word 0xAC640208\n\t.word 0xAC65020C\n\t.word 0xAC660210\n\t.word 0x8C620204\n\t.word 0x8C640208\n\t.word 0x8C65020C\n\t.word 0x8C660210\n\t.word 0xAC6201F4\n\t.word 0xAC6401F8\n\t.word 0xAC6501FC\n\t.word 0xAC660200\n\t.word 0x8C6201F4\n\t.word 0x8C6401F8\n\t.word 0x8C6501FC\n\t.word 0x8C660200\n\t.word 0xAC6201E4\n\t.word 0xAC6401E8\n\t.word 0xAC6501EC\n\t.word 0xAC6601F0\n\t.word 0x8C6201E4\n\t.word 0x8C6401E8\n\t.word 0x8C6501EC\n\t.word 0x8C6601F0\n\t.word 0xAC6201D4\n\t.word 0xAC6401D8\n\t.word 0xAC6501DC\n\t.word 0xAC6601E0\n\t.word 0x8C6201D4\n\t.word 0x8C6401D8\n\t.word 0x8C6501DC\n\t.word 0x8C6601E0\n\t.word 0xAC6201C4\n\t.word 0xAC6401C8\n\t.word 0xAC6501CC\n\t.word 0xAC6601D0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_8019B938\nfunc_8019B938:\n\t.word 0x3C02801D\n\t.word 0x8C44E6D8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84830024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C4244D0\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066E72\n\t.word 0x00000000\n\t.L8019B9B8:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019B9C8:\n\t.word 0x96020024\n\t.word 0x3C03801D\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8C63E6D8\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0xAC6401DC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C4244D0\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066E9C\n\t.word 0x3C03801D\n\t.L8019BA5C:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801D\n\t.L8019BA70:\n\t.word 0x87A20010\n\t.word 0x8C63E6D8\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201EC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C4244D0\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066EBE\n\t.word 0x3C03801D\n\t.L8019BAE4:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801D\n\t.L8019BAF8:\n\t.word 0x87A20010\n\t.word 0x8C63E6D8\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_8019BB50\nfunc_8019BB50:\n\t.word 0x3C03801D\n\t.word 0x8C62E6D8\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x00005021\n\t.word 0x00605821\n\t.L8019BB70:\n\t.word 0x8D64E6D8\n\t.word 0x000A1100\n\t.word 0x00441821\n\t.word 0x00802821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC660054\n\t.word 0xAC670058\n\t.word 0xAC68005C\n\t.word 0xAC690060\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660094\n\t.word 0xAC670098\n\t.word 0xAC68009C\n\t.word 0xAC6900A0\n\t.word 0x8D64E6D8\n\t.word 0x8D65E6D8\n\t.word 0x00441821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC6600D4\n\t.word 0xAC6700D8\n\t.word 0xAC6800DC\n\t.word 0xAC6900E0\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660114\n\t.word 0xAC670118\n\t.word 0xAC68011C\n\t.word 0xAC690120\n\t.word 0x8D64E6D8\n\t.word 0x8D63E6D8\n\t.word 0x00441021\n\t.word 0x8C850194\n\t.word 0x8C860198\n\t.word 0x8C87019C\n\t.word 0x8C8801A0\n\t.word 0xAC450154\n\t.word 0xAC460158\n\t.word 0xAC47015C\n\t.word 0xAC480160\n\t.word 0x8462001C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L8019BC54:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_8019BC5C\nfunc_8019BC5C:\n\t.word 0x3C03801D\n\t.word 0x8C62E6D8\n\t.word 0x00804821\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00004021\n\t.word 0x00605021\n\t.L8019BC7C:\n\t.word 0x85220288\n\t.word 0x8D43E6D8\n\t.word 0x00021400\n\t.word 0xAC6201A4\n\t.word 0x8522028A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201A8\n\t.word 0x8522028C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201AC\n\t.word 0x00081100\n\t.word 0x00431021\n\t.word 0x8C6401A4\n\t.word 0x8C6501A8\n\t.word 0x8C6601AC\n\t.word 0x8C6701B0\n\t.word 0xAC440154\n\t.word 0xAC450158\n\t.word 0xAC46015C\n\t.word 0xAC470160\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xAC430114\n\t.word 0xAC440118\n\t.word 0xAC45011C\n\t.word 0xAC460120\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xAC4300D4\n\t.word 0xAC4400D8\n\t.word 0xAC4500DC\n\t.word 0xAC4600E0\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xAC430094\n\t.word 0xAC440098\n\t.word 0xAC45009C\n\t.word 0xAC4600A0\n\t.word 0x8D43E6D8\n\t.word 0x8C440094\n\t.word 0x8C450098\n\t.word 0x8C46009C\n\t.word 0x8C4700A0\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0xAC470060\n\t.word 0x8462001C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L8019BD6C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_8019BD74\nfunc_8019BD74:\n\t.word 0x3C06801D\n\t.word 0x8CC2E6D8\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x18400086\n\t.word 0x00008021\n\t.word 0x24150002\n\t.word 0x3C14801A\n\t.word 0x00C09821\n\t.word 0x02009021\n\t.L8019BDBC:\n\t.word 0x8CC4E6D8\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x1495000D\n\t.word 0x00438821\n\t.word 0x8E8244D0\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066F8E\n\t.word 0x00000000\n\t.L8019BE24:\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019BE38:\n\t.word 0x96220024\n\t.word 0x8E65E6D8\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E8244D0\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066FB6\n\t.word 0x00000000\n\t.L8019BEC8:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019BED8:\n\t.word 0x8E64E6D8\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E8244D0\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066FD7\n\t.word 0x00000000\n\t.L8019BF4C:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L8019BF5C:\n\t.word 0x8E65E6D8\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0x26100001\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0x02603021\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FF80\n\t.word 0x26520010\n\t.L8019BFC0:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801D\n\t.word 0x8C43E6D8\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L8019BFF0:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x08067018\n\t.word 0x00A04021\n\t.L8019C010:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x0806700E\n\t.word 0x00603821\n\t.L8019C02C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L8019C038:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x08067018\n\t.word 0x00604021\n\t.L8019C054:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L8019C060:\n\t.word 0x25290001\n\t.word 0x3C02801D\n\t.word 0x8C42E6D8\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L8019C084:\n\t.word 0x3C04801D\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C84E6D8\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_8019C0E0\nfunc_8019C0E0:\n\t.word 0x3C02801D\n\t.word 0x8C42E6D8\n\t.word 0x00003021\n\t.word 0x8C430224\n\t.L8019C0F0:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019C108:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801D\n\t.word 0x8C42E6D8\n\t.word 0x00003021\n\t.word 0x8C430228\n\t.L8019C128:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019C140:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801D\n\t.word 0x8C42E6D8\n\t.word 0x00003021\n\t.word 0x8C43022C\n\t.L8019C160:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019C178:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801D\n\t.word 0x8C42E6D8\n\t.word 0x00003021\n\t.word 0x8C430230\n\t.L8019C198:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L8019C1B0:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x00003021\n\t.L8019C1C4:\n\t.word 0x3C02801D\n\t.word 0x8C42E6D8\n\t.word 0x00000000\n\t.word 0x8C430224\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x10A00061\n\t.word 0x00000000\n\t.word 0x8CA200C8\n\t.word 0x8CA300D0\n\t.word 0x00441021\n\t.word 0xACA200C8\n\t.word 0x8CA200CC\n\t.word 0x00641821\n\t.word 0xACA300D0\n\t.word 0x8CA300D8\n\t.word 0x00441021\n\t.word 0xACA200CC\n\t.word 0x8CA200D4\n\t.word 0x00641821\n\t.word 0xACA300D8\n\t.word 0x8CA300E0\n\t.word 0x00441021\n\t.word 0xACA200D4\n\t.word 0x8CA200DC\n\t.word 0x00641821\n\t.word 0xACA300E0\n\t.word 0x8CA300E8\n\t.word 0x00441021\n\t.word 0xACA200DC\n\t.word 0x8CA200E4\n\t.word 0x00641821\n\t.word 0xACA300E8\n\t.word 0x8CA300F0\n\t.word 0x00441021\n\t.word 0xACA200E4\n\t.word 0x8CA200EC\n\t.word 0x00641821\n\t.word 0xACA300F0\n\t.word 0x8CA300F8\n\t.word 0x00441021\n\t.word 0xACA200EC\n\t.word 0x8CA200F4\n\t.word 0x00641821\n\t.word 0xACA300F8\n\t.word 0x8CA30100\n\t.word 0x00441021\n\t.word 0xACA200F4\n\t.word 0x8CA200FC\n\t.word 0x00641821\n\t.word 0xACA30100\n\t.word 0x8CA30108\n\t.word 0x00441021\n\t.word 0xACA200FC\n\t.word 0x8CA20104\n\t.word 0x00641821\n\t.word 0x00441021\n\t.word 0xACA20104\n\t.word 0xACA30108\n\t.word 0x8CA2010C\n\t.word 0x8CA30114\n\t.word 0x00441021\n\t.word 0xACA2010C\n\t.word 0x8CA20110\n\t.word 0x00641821\n\t.word 0xACA30114\n\t.word 0x8CA3011C\n\t.word 0x00441021\n\t.word 0xACA20110\n\t.word 0x8CA20118\n\t.word 0x00641821\n\t.word 0xACA3011C\n\t.word 0x8CA30124\n\t.word 0x00441021\n\t.word 0xACA20118\n\t.word 0x8CA20120\n\t.word 0x00641821\n\t.word 0xACA30124\n\t.word 0x8CA3012C\n\t.word 0x00441021\n\t.word 0xACA20120\n\t.word 0x8CA20128\n\t.word 0x00641821\n\t.word 0xACA3012C\n\t.word 0x8CA30134\n\t.word 0x00441021\n\t.word 0xACA20128\n\t.word 0x8CA20130\n\t.word 0x00641821\n\t.word 0xACA30134\n\t.word 0x8CA3013C\n\t.word 0x00441021\n\t.word 0xACA20130\n\t.word 0x8CA20138\n\t.word 0x00641821\n\t.word 0xACA3013C\n\t.word 0x8CA30144\n\t.word 0x00441021\n\t.word 0xACA20138\n\t.word 0x8CA20140\n\t.word 0x00641821\n\t.word 0xACA30144\n\t.word 0x00441021\n\t.word 0xACA20140\n\t.L8019C36C:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_8019C384\nfunc_8019C384:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0x3C04801D\n\t.word 0x2484F180\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240602A4\n\t.word 0xAFB00010\n\t.word 0x8FB0003C\n\t.word 0xAFBF0020\n\t.word 0x0C06437B\n\t.word 0x00403821\n\t.word 0xAC520030\n\t.word 0xA4530298\n\t.word 0xA450029C\n\t.word 0xA451029E\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */


extern s32 D_801CE6D0;
extern s32 D_801CE6D4;
extern s16 D_801CE6DC;
extern s16 D_801CE6DE;
extern s16 D_801CE6E4;
extern s16 D_801CE6E6;

void func_8019C3F4(void) {
    func_801918FC(D_801CE6D0, 0x10E0);
    func_801918FC(D_801CE6D4, 0x10680);
    D_801CE6DC = 0;
    D_801CE6DE = 0;
    D_801CE6E4 = 0;
    D_801CE6E6 = 0;
}

__asm__(".globl func_8019C44C\nfunc_8019C44C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801D\n\t.word 0x14400005\n\t.word 0xAE43E6D8\n\t.word 0x0C067038\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L8019C4CC:\n\t.word 0x8E43E6D8\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L8019C4FC:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L8019C544:\n\t.word 0x3C10801D\n\t.word 0x8E03E6D8\n\t.word 0x9622029E\n\t.word 0x0C066E4E\n\t.word 0xA462001A\n\t.word 0x8E02E6D8\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066E17\n\t.word 0x02202021\n\t.L8019C578:\n\t.word 0x0C066F5D\n\t.word 0x02202021\n\t.word 0x8E02E6D8\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066ED4\n\t.word 0x02202021\n\t.L8019C5A0:\n\t.word 0x8E02E6D8\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066F17\n\t.word 0x02202021\n\t.L8019C5C0:\n\t.word 0x8E02E6D8\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E03E6D8\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E03E6D8\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */


typedef struct {
    u8 pad00[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} SomeStruct;

extern SomeStruct *state__func_8019C6F4 __asm__("D_801CE6D8");
extern u16 acc1__func_8019C6F4 __asm__("D_801CE6E0");
extern u16 acc2__func_8019C6F4 __asm__("D_801CE6E2");

void func_8019B720(void);
void func_801973DC(void);
void func_80199328(void);
void func_8019B3B0(void);

s32 func_8019C6F4_impl(u8 *arg0) __asm__("func_8019C6F4");
s32 func_8019C6F4_impl(u8 *arg0) {
    s32 var_s1;
    SomeStruct *temp_a0;
    s16 temp_v1;
    u16 temp_a1;
    u16 temp_v0;

    var_s1 = 0;
    state__func_8019C6F4 = (SomeStruct *)(arg0 + 0x34);
    temp_a0 = state__func_8019C6F4;
    temp_v1 = temp_a0->unk20;
    temp_a1 = (u16)temp_a0->unk20;
    switch (temp_v1) {
    case 0:
        temp_a0->unk20 = temp_a1 + 1;
        break;
    case 1:
        func_8019B720();
        func_8019B3B0();
        func_80199328();
        func_801973DC();
        temp_v0 = state__func_8019C6F4->unk18 + 1;
        state__func_8019C6F4->unk18 = temp_v0;
        if ((s16)temp_v0 >= state__func_8019C6F4->unk1A) {
            if (*(u32 *)&state__func_8019C6F4->unk14 == 0) {
                state__func_8019C6F4->unk20 = state__func_8019C6F4->unk20 + 1;
            }
        }
        break;
    case 2:
        var_s1 = 1;
        break;
    }
    acc1__func_8019C6F4 = acc1__func_8019C6F4 + state__func_8019C6F4->unk14;
    acc2__func_8019C6F4 = acc2__func_8019C6F4 + state__func_8019C6F4->unk16;
    return var_s1;
}

__asm__(".globl func_8019C81C\nfunc_8019C81C:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x08067224\n\t.word 0x24044000\n\t.L8019C884:\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x24040400\n\t.L8019C890:\n\t.word 0x3C02801D\n\t.L8019C894:\n\t.word 0x00041C00\n\t.word 0x8C42E6D8\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_8019C8B0(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_8019C8D4(s16 angle, RotMatDecomp *m) {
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

void func_8019C950(s16 angle, RotMatDecomp *m) {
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

void func_8019C9D0(s16 angle, RotMatDecomp *m) {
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

void func_8019CA4C(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_8019C9D0(angles->vz, (RotMatDecomp *)&a);
    func_8019C8D4(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_8019C950(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_8019CADC(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_8019C950(angles->vy, (RotMatDecomp *)&a);
    func_8019C8D4(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_8019C9D0(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_8019CB6C\nfunc_8019CB6C:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x080672E7\n\t.word 0x2485000C\n\t.L8019CB80:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L8019CB9C:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L8019CBC0:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L8019CBD8:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L8019CC68:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_8019CC70\nfunc_8019CC70:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000E3\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000DA\n\t.word 0x00000000\n\t.L8019CCC8:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08067354\n\t.word 0x00000000\n\t.L8019CD14:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08067357\n\t.word 0x00A20018\n\t.L8019CD38:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L8019CD48:\n\t.word 0x0806735B\n\t.word 0x2484000C\n\t.L8019CD50:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L8019CD5C:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L8019CD6C:\n\t.word 0x08067366\n\t.word 0xAE240004\n\t.L8019CD74:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C0672DB\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L8019CD98:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C0672B7\n\t.word 0x27A50018\n\t.word 0x08067371\n\t.word 0x00000000\n\t.L8019CDBC:\n\t.word 0x0C067293\n\t.word 0x27A50018\n\t.L8019CDC4:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x080673A6\n\t.word 0xAFA20034\n\t.L8019CE20:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L8019CE98:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L8019CEF4:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x080673DD\n\t.word 0x00000000\n\t.L8019CF4C:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L8019CF74:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L8019CF9C:\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L8019CFCC:\n\t.word 0x86430054\n\t.word 0x00000000\n\t.word 0x1460000A\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x08067409\n\t.word 0xAE02A5F0\n\t.L8019D000:\n\t.word 0x3C108010\n\t.word 0x3C028010\n\t.word 0x8E07A5F0\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAFA30010\n\t.word 0x0C064ED6\n\t.word 0x24A50044\n\t.word 0xAE02A5F0\n\t.L8019D024:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.L8019D02C:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D8 */

__asm__(".globl func_8019D048\nfunc_8019D048:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C06722C\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L8019D098:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08067438\n\t.word 0x24630024\n\t.L8019D0C0:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08067438\n\t.word 0x24630018\n\t.L8019D0D4:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L8019D0E0:\n\t.word 0x30820020\n\t.L8019D0E4:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08067444\n\t.word 0x24630024\n\t.L8019D0F4:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08067444\n\t.word 0x24630018\n\t.L8019D104:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L8019D110:\n\t.word 0x308201C0\n\t.L8019D114:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L8019D128:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08067455\n\t.word 0x24630024\n\t.L8019D138:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08067455\n\t.word 0x24630018\n\t.L8019D148:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L8019D154:\n\t.word 0x30820800\n\t.L8019D158:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08067461\n\t.word 0x24630018\n\t.L8019D168:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08067461\n\t.word 0x24630010\n\t.L8019D178:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L8019D184:\n\t.word 0x30821000\n\t.L8019D188:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L8019D194:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L8019D1A0:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L8019D1B0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_8019D1C8(s32 key, s32 *table, s16 *out) {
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

void func_8019D230(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_8019D298\nfunc_8019D298:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C42E0E4\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x080674E6\n\t.word 0x00000000\n\t.L8019D2F8:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080674D4\n\t.word 0xACA20008\n\t.L8019D344:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L8019D350:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x080674E6\n\t.word 0xAE020008\n\t.L8019D390:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L8019D398:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L8019D3BC:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06748C\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08067505\n\t.word 0xA6620004\n\t.L8019D404:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L8019D414:\n\t.word 0x32420002\n\t.L8019D418:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06748C\n\t.word 0x02A52821\n\t.word 0x08067513\n\t.word 0x2610000C\n\t.L8019D43C:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L8019D44C:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06748C\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L8019D470:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_8019D4A4\nfunc_8019D4A4:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x080676A4\n\t.word 0x00001021\n\t.L8019D518:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L8019D534:\n\t.word 0x00002821\n\t.word 0x0C06722C\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C0674A6\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C0674A6\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C0674A6\n\t.word 0xAFA30010\n\t.word 0x3C03801D\n\t.word 0x8C63E0E4\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x080675C8\n\t.word 0x00000000\n\t.L8019D61C:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806759D\n\t.word 0xA4A20004\n\t.L8019D668:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L8019D674:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x080675AA\n\t.word 0x00001821\n\t.L8019D694:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019D6A8:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080675B7\n\t.word 0x00001821\n\t.L8019D6CC:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019D6DC:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080675C4\n\t.word 0x00001821\n\t.L8019D700:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019D710:\n\t.word 0x080675C8\n\t.word 0xA4830004\n\t.L8019D718:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L8019D720:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L8019D750:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C067472\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x080675F0\n\t.word 0xA3A2003A\n\t.L8019D7B0:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L8019D7C0:\n\t.word 0x32220400\n\t.L8019D7C4:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C067472\n\t.word 0x02452821\n\t.word 0x08067601\n\t.word 0x32220800\n\t.L8019D7F4:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L8019D804:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C067472\n\t.word 0x02452821\n\t.L8019D82C:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801D\n\t.word 0x8C42E0E4\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08067621\n\t.word 0xAE000000\n\t.L8019D870:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L8019D884:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x0806762B\n\t.word 0x02431821\n\t.L8019D8A4:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L8019D8AC:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08067644\n\t.word 0x26100004\n\t.L8019D904:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L8019D910:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801D\n\t.word 0x8C42E0E4\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x0806765A\n\t.word 0xAE000004\n\t.L8019D954:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L8019D968:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08067664\n\t.word 0x02432821\n\t.L8019D988:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L8019D990:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806768D\n\t.word 0x26100004\n\t.L8019DA10:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L8019DA34:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L8019DA5C:\n\t.word 0x3C02801D\n\t.word 0x8C42E0E4\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L8019DA80:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L8019DA90:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_8019DAC4\nfunc_8019DAC4:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801D\n\t.word 0x24844F10\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x24060540\n\t.word 0xAFB20018\n\t.word 0x8FB2003C\n\t.word 0xAFBF0020\n\t.word 0x0C06437B\n\t.word 0x00403821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAC530074\n\t.word 0xAC500078\n\t.word 0xA4510080\n\t.word 0xA4520082\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_8019DB3C\nfunc_8019DB3C:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C0641EB\n\t.word 0x27A40010\n\t.word 0x86050062\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06425D\n\t.word 0x27A40010\n\t.L8019DB6C:\n\t.word 0x86050060\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641F9\n\t.word 0x27A40010\n\t.L8019DB84:\n\t.word 0x86050064\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x27A40010\n\t.word 0x0C0642C0\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.L8019DBA0:\n\t.word 0x0C010159\n\t.word 0x26050050\n\t.word 0x3C04800F\n\t.word 0x8602001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801D\n\t.word 0x2442F400\n\t.word 0xAFA20058\n\t.word 0x96020086\n\t.word 0x00000000\n\t.word 0xA7A20064\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xAFA20054\n\t.word 0x8A020073\n\t.word 0x9A020070\n\t.word 0x00000000\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0x9602008C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.word 0x9602008E\n\t.word 0x27A60010\n\t.word 0xA7A2005E\n\t.word 0x96020090\n\t.word 0x26040094\n\t.word 0xA7A20060\n\t.word 0x96020092\n\t.word 0x3C05801A\n\t.word 0xA7A20062\n\t.word 0x96020080\n\t.word 0x24A5CC70\n\t.word 0x0C067529\n\t.word 0xA7A20066\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

s32 func_8019DC60(u8 *arg0) {
    Work sp10;

    sp10.m = *(MATRIX *)(arg0 + 0x30);
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801CF400;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    func_8019D4A4(arg0 + 0x94, &func_8019CC70, &sp10);
}

__asm__(".globl func_8019DD80\nfunc_8019DD80:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C0641EB\n\t.word 0x27A40010\n\t.word 0x26040094\n\t.word 0x3C05801A\n\t.word 0x8602001C\n\t.word 0x24A5CC70\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x3C02801D\n\t.word 0x86030020\n\t.word 0x2442F400\n\t.word 0xAFA20058\n\t.word 0x0C067529\n\t.word 0xAFA3002C\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_8019DDE4\nfunc_8019DDE4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C067412\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C4244D0\n\t.word 0x02002021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C0676CF\n\t.word 0xAE020050\n\t.word 0x3C04801A\n\t.word 0x248444D4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_8019DE7C\nfunc_8019DE7C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0676CF\n\t.word 0x00808021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019DEB0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_8019DEC4(void) {
}

__asm__(".globl func_8019DECC\nfunc_8019DECC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x244642E4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02002021\n\t.word 0x080677D6\n\t.word 0x24020002\n\t.L8019DF54:\n\t.word 0x00001021\n\t.L8019DF58:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019DF6C\nfunc_8019DF6C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C067412\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C4244D0\n\t.word 0x02002021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x9603001E\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x2463FE80\n\t.word 0x0C0676CF\n\t.word 0xA603001E\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_8019DFFC\nfunc_8019DFFC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0676CF\n\t.word 0x00808021\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019E030:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_8019E044(void) {
}

typedef void (*EHandler)(u8 *);
typedef struct { EHandler f0, f1, f2; } Handlers3;

extern Handlers3 D_801A42F0;
extern void func_80193E0C(s32 *, s32);
extern void func_80190DC4(u8 *);

s32 func_8019E04C(u8 *arg0) {
    Handlers3 t = D_801A42F0;
    u8 *hdr;
    s32 n;

    ((EHandler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 8);
    if (n < 0) {
        n += 3;
    }
    func_80193E0C((s32 *)(hdr + ((n >> 2) * 4)), 12);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x14);
    if (n < 0) {
        n += 3;
    }
    func_80193E0C((s32 *)(hdr + ((n >> 2) * 4)), 12);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190DC4(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019E14C\nfunc_8019E14C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C067412\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C4244D0\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA040023\n\t.word 0xBA040020\n\t.word 0x9603001E\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x96020020\n\t.word 0x2463FC00\n\t.word 0xA603001E\n\t.word 0x92030029\n\t.word 0x2442FE80\n\t.word 0xA6020020\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

extern void func_8019DB3C(u8 *);
void func_8019E1E0(u8 *arg0) {
    if (func_80190350(5)) {
        *(u16 *)(arg0 + 0x26) |= 0x1;
        arg0[0x29]++;
    } else {
        func_8019DB3C(arg0);
    }
}

void func_8019E238(void) {
}

extern Handlers3 D_801A42FC;

s32 func_8019E240(u8 *arg0) {
    Handlers3 t = D_801A42FC;
    u8 *hdr;
    s32 n;

    ((EHandler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80193E0C((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190DC4(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019E310\nfunc_8019E310:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C067412\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C4244D0\n\t.word 0x02002021\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x9603001C\n\t.word 0x24020480\n\t.word 0xA6020060\n\t.word 0x24021000\n\t.word 0xAE020050\n\t.word 0xAE020054\n\t.word 0x24022800\n\t.word 0xAE020058\n\t.word 0x2402F000\n\t.word 0xA6020086\n\t.word 0x9602001E\n\t.word 0x96030020\n\t.word 0x2442A800\n\t.word 0x24630400\n\t.word 0xA602001E\n\t.word 0x0C0676CF\n\t.word 0xA6030020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

void func_8019E3C4(u8 *arg0) {
    if (func_80190350(9)) {
        *(u16 *)(arg0 + 0x26) |= 0x1;
        arg0[0x29]++;
    } else {
        func_8019DB3C(arg0);
    }
}

void func_8019E41C(void) {
}

__asm__(".globl func_8019E424\nfunc_8019E424:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24464308\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02002021\n\t.word 0x0806792C\n\t.word 0x24020002\n\t.L8019E4AC:\n\t.word 0x00001021\n\t.L8019E4B0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019E4C4\nfunc_8019E4C4:\n\t.word 0x27BDFFE8\n\t.word 0x1480000A\n\t.word 0xAFBF0010\n\t.word 0x3C05801D\n\t.word 0x8CA3E0E0\n\t.word 0x24020001\n\t.word 0x14620010\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0xACA0E0E0\n\t.word 0x08067946\n\t.word 0xAC40E0E4\n\t.L8019E4F4:\n\t.word 0x3C05801D\n\t.word 0x8CA2E0E0\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x24040001\n\t.word 0x00801821\n\t.word 0x3C02801D\n\t.word 0xACA3E0E0\n\t.word 0xAC43E0E4\n\t.L8019E518:\n\t.word 0x0C0314CE\n\t.word 0x00000000\n\t.L8019E520:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

extern s32 D_801CE0E0;
extern s32 D_801CE0E4;

void func_8019E530(s32 arg0) {
    if (arg0 == 0) {
        if (D_801CE0E0 == 1) {
            D_801CE0E0 = 0;
            D_801CE0E4 = 0;
        }
    } else if (D_801CE0E0 == 0) {
        D_801CE0E0 = 1;
        D_801CE0E4 = 1;
    }
}

typedef struct {
    u8 pad[0x164];
    u16 unk164;
} UnkStruct;

extern u8 * D_801CE270;
extern UnkStruct * D_801CE26C;
void func_8019E578(void) {
    func_800BB084(*(u32 *)((u8 *)D_801CE270 + 0xC));
    *(u16 *)((u8 *)((u8 *)D_801CE26C) + 0x164) = 0;
}

__asm__(".globl func_8019E5AC\nfunc_8019E5AC:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C43E26C\n\t.word 0x8C84E270\n\t.word 0x8C620100\n\t.word 0x8C840008\n\t.word 0xA4600164\n\t.word 0x00441021\n\t.word 0x03E00008\n\t.word 0xAC620100"); /* 0x28 */

void func_8019E5D4(void) {
    extern u8 *D_801CE270;
    extern void func_800C49A8(s32, s32);
    func_800C49A8(*(s32 *)(D_801CE270 + 0xC), ((u8 *)D_801CE26C) + 0x16A);
    *(u16 *)(((u8 *)D_801CE26C) + 0x164) = 0;
}

void func_8019E61C(void) {
    u8 *p, *q;
    s32 val;
    p = (u8 *)D_801CE26C;
    val = *(s32 *)(D_801CE270 + 0x8);
    *(u8 *)(p + 0x16A) = 1;
    q = (u8 *)D_801CE26C;
    *(s32 *)(p + 0x100) += val;
    *(u16 *)(q + 0x164) = 0;
}

extern UnkStruct *D_801CE26C;
void func_8019E650(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E660(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E670(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E680(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E690(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6A0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}
void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}

void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}

void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}

void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}

void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}

void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}

void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}

void func_8019E6B0(void) {
    D_801CE26C->unk164 = 0;
}

void func_8019E6C0(void) {
    D_801CE26C->unk164 = 0;
}



void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}


void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}

























s32 func_8019E6D0(void) {
    u8 *a1 = D_801CE26C;
    if (*(s16 *)(a1 + 0x166) != 0) return 0;
    if (*(u16 *)D_801CE270 != 0) return 0;
    *(u16 *)(a1 + 0x166) = 1;
    D_801CE270 = D_801CE270 + 0x10;
    return 1;
}
; /* 0x54 */

extern u8 D_801CDCD0[];
extern u8 D_801CE100[];
extern s32 D_801CE0F0;
extern void zeroWordsB3I001(u8 *, s32) __asm__("func_801918FC");

void func_8019E724(void) {
    D_801CE270 = D_801CDCD0;
    D_801CE26C = (UnkStruct *)D_801CE100;
    zeroWordsB3I001(D_801CE100, 0x16C);
    *(s32 *)((u8 *)D_801CE26C + 0x100) = D_801CE0F0;
    D_801CE0F0 += 0xA000;
    *(s32 *)((u8 *)D_801CE26C + 0x114) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x118) = 0x801ED660;
    *(s32 *)((u8 *)D_801CE26C + 0x11C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x120) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x104) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x108) = 0x801E8000;
    *(s32 *)((u8 *)D_801CE26C + 0x10C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x110) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x124) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x128) = 0x801F4000;
    *(s32 *)((u8 *)D_801CE26C + 0x12C) = 0x801E9958;
    *(s32 *)((u8 *)D_801CE26C + 0x130) = 0x801E1660;
    *(s32 *)((u8 *)D_801CE26C + 0x134) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x138) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x13C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x140) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x144) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x148) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x14C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x150) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x154) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x158) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x15C) = 0x801DA000;
    *(s32 *)((u8 *)D_801CE26C + 0x160) = 0x801DA000;
    *(u16 *)((u8 *)D_801CE26C + 0x164) = 0;
    *(u16 *)((u8 *)D_801CE26C + 0x166) = 0;
}

void func_8019E820(void) {
    u8 *a1 = D_801CE26C;
    u8 *a0 = D_801CE270;
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4) = *(s32 *)(a0 + 0xC);
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4 + 0x80) = *(s32 *)(a0 + 0xC) + *(s32 *)(a0 + 0x8);
    *(u16 *)(a1 + 0x168) = *(u16 *)(a1 + 0x168) + 1;
}
; /* 0x54 */

__asm__(".globl func_8019E874\nfunc_8019E874:\n\t.word 0x3C02801D\n\t.word 0x8C48E270\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620034\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640016\n\t.word 0x28620002\n\t.word 0x1040001D\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801D\n\t.word 0x08067AA6\n\t.word 0x00000000\n\t.L8019E8C4:\n\t.word 0x24020005\n\t.word 0x10620049\n\t.word 0x28620005\n\t.word 0x14400036\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620056\n\t.word 0x240200FF\n\t.word 0x10620063\n\t.word 0x3C02801D\n\t.word 0x08067AA6\n\t.word 0x00000000\n\t.L8019E8F4:\n\t.word 0x8C42E26C\n\t.word 0x08067AA6\n\t.word 0xA4400166\n\t.L8019E900:\n\t.word 0x3C02801D\n\t.word 0x8C42E26C\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x08067A96\n\t.word 0x24E7E578\n\t.L8019E924:\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x24E7E650\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C067A08\n\t.word 0x00000000\n\t.word 0x08067A98\n\t.word 0x00000000\n\t.L8019E964:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x24E7E670\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C067A08\n\t.word 0x00000000\n\t.word 0x08067A98\n\t.word 0x00000000\n\t.L8019E9AC:\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x24E7E690\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C067A08\n\t.word 0x00000000\n\t.word 0x08067A98\n\t.word 0x00000000\n\t.L8019E9F0:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x24E7E6B0\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C067A08\n\t.word 0x00000000\n\t.word 0x08067A98\n\t.word 0x00000000\n\t.L8019EA38:\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E7E5D4\n\t.L8019EA58:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.L8019EA60:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067AA6\n\t.word 0xA2020029\n\t.L8019EA74:\n\t.word 0x8C42E26C\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019EA98:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

void func_8019EAAC(u8 *arg0) {
    if (*(u16 *)(arg0 + 0x26) & 1) {
        arg0[0x29]++;
        return;
    }
    if (*(u16 *)D_801CE270 == 6) {
        if (*(s16 *)((u8 *)D_801CE26C + 0x164) == 0 && *(u8 *)((u8 *)D_801CE26C + 0x16A) != 0) {
            *(u8 *)((u8 *)D_801CE26C + 0x16A) = 0;
            D_801CE270 = (u8 *)((u8 *)D_801CE270 + 0x10);
            arg0[0x29]--;
        }
    } else if (*(s16 *)((u8 *)D_801CE26C + 0x164) == 0) {
        D_801CE270 = (u8 *)((u8 *)D_801CE270 + 0x10);
        arg0[0x29]--;
    }
}

void func_8019EB50(void) {
}

__asm__(".globl func_8019EB58\nfunc_8019EB58:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24464314\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02002021\n\t.word 0x08067AF9\n\t.word 0x24020002\n\t.L8019EBE0:\n\t.word 0x00001021\n\t.L8019EBE4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019EBF8\nfunc_8019EBF8:\n\t.word 0x3C05801D\n\t.word 0x8CA8E270\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620031\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640018\n\t.word 0x28620002\n\t.word 0x1040001F\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801D\n\t.word 0x08067B75\n\t.word 0x00000000\n\t.L8019EC48:\n\t.word 0x24020005\n\t.word 0x1062003C\n\t.word 0x28620005\n\t.word 0x1440002E\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620044\n\t.word 0x240200FF\n\t.word 0x10620051\n\t.word 0x3C02801D\n\t.word 0x08067B75\n\t.word 0x00000000\n\t.L8019EC78:\n\t.word 0x8C43E26C\n\t.word 0x25020010\n\t.word 0xACA2E270\n\t.word 0x08067B75\n\t.word 0xA4640166\n\t.L8019EC8C:\n\t.word 0x3C02801D\n\t.word 0x8C42E26C\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x08067B65\n\t.word 0x24E7E5AC\n\t.L8019ECB0:\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x08067B65\n\t.word 0x24E7E660\n\t.L8019ECDC:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x08067B65\n\t.word 0x24E7E680\n\t.L8019ED10:\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x08067B65\n\t.word 0x24E7E6A0\n\t.L8019ED40:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x08067B65\n\t.word 0x24E7E6C0\n\t.L8019ED74:\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E7E61C\n\t.L8019ED94:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067B75\n\t.word 0xA2020029\n\t.L8019EDB0:\n\t.word 0x8C42E26C\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019EDD4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_8019EDE8(u8 *arg0) {
    if (*(u16 *)(arg0 + 0x26) & 1) {
        arg0[0x29]++;
        return;
    }
    if (*(u16 *)D_801CE270 == 6) {
        if (*(s16 *)((u8 *)D_801CE26C + 0x164) == 0 && *(u8 *)((u8 *)D_801CE26C + 0x16A) != 0) {
            *(u8 *)((u8 *)D_801CE26C + 0x16A) = 0;
            D_801CE270 = (u8 *)((u8 *)D_801CE270 + 0x10);
            arg0[0x29]--;
        }
    } else if (*(s16 *)((u8 *)D_801CE26C + 0x164) == 0) {
        D_801CE270 = (u8 *)((u8 *)D_801CE270 + 0x10);
        arg0[0x29]--;
    }
}

void func_8019EE8C(void) {
}

__asm__(".globl func_8019EE94\nfunc_8019EE94:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24464320\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02002021\n\t.word 0x08067BC8\n\t.word 0x24020002\n\t.L8019EF1C:\n\t.word 0x00001021\n\t.L8019EF20:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

extern void func_80190390(void);
extern void func_801904E0(u32);
extern u8 *B3I001_801CE26C __asm__("D_801CE26C");

void func_8019EF34(void) {
    s32 n;
    s32 i;

    func_80190390();
    n = *(s16 *)(B3I001_801CE26C + 0x168);
    if (n >= 0x11) {
        n = 0x10;
    }
    for (i = 0; i < n; i++) {
        func_801904E0(*(s32 *)(B3I001_801CE26C + i * 4));
        func_801904E0(*(s32 *)(B3I001_801CE26C + i * 4 + 0x80));
        func_8019058C();
    }
}

typedef struct {
    u8 pad0[3];
    u8 code;
    u8 r, g, b;
    u8 semi;
    s16 x0, y0, x1, y1;
} TilePrim;

void func_8019EFE4(SVECTOR *a0) {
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

__asm__(".globl func_8019F174\nfunc_8019F174:\n\t.word 0x27BDFFB0\n\t.word 0x27A40010\n\t.word 0xAFBF004C\n\t.word 0x0C0641EB\n\t.word 0xAFB00048\n\t.word 0x3C10801D\n\t.word 0x8E02DE30\n\t.word 0x00000000\n\t.word 0x844500DA\n\t.word 0x0C06425D\n\t.word 0x27A40010\n\t.word 0x8E02DE30\n\t.word 0x00000000\n\t.word 0x844500D8\n\t.word 0x0C0641F9\n\t.word 0x27A40010\n\t.word 0x8E02DE30\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0x944200DE\n\t.word 0x00000000\n\t.word 0xA7A20034\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20038\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8E06DE30\n\t.word 0x00000000\n\t.word 0x84C300CE\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062001C\n\t.word 0x3C04801D\n\t.word 0x08067CC9\n\t.word 0x3C02800E\n\t.L8019F254:\n\t.word 0x94C2005C\n\t.word 0x97A30038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20040\n\t.word 0x94C2005E\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20060\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0x8BA20043\n\t.word 0x9BA20040\n\t.word 0x8BA30047\n\t.word 0x9BA30044\n\t.word 0xA8C20057\n\t.word 0xB8C20054\n\t.word 0xA8C3005B\n\t.word 0xB8C30058\n\t.word 0x08067CC8\n\t.word 0x3C04801D\n\t.L8019F2B8:\n\t.word 0x94C40054\n\t.word 0x97A50038\n\t.word 0x97A3003A\n\t.word 0x00852021\n\t.word 0xA7A40040\n\t.word 0x94C20056\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20058\n\t.word 0x97A3003C\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0xA4C4005C\n\t.word 0x97A20042\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C2005E\n\t.word 0x97A20044\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20060\n\t.word 0x3C04801D\n\t.L8019F320:\n\t.word 0x3C02800E\n\t.L8019F324:\n\t.word 0x8C83DE30\n\t.word 0x8C84DE30\n\t.word 0x24483D78\n\t.word 0x8865005F\n\t.word 0x9865005C\n\t.word 0x88660063\n\t.word 0x98660060\n\t.word 0xA9050003\n\t.word 0xB9050000\n\t.word 0xA9060007\n\t.word 0xB9060004\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x8BA30043\n\t.word 0x9BA30040\n\t.word 0x8BA50047\n\t.word 0x9BA50044\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x948300E0\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x948300DC\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x8FBF004C\n\t.word 0x8FB00048\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_8019F3A4\nfunc_8019F3A4:\n\t.word 0x3C02801D\n\t.word 0x8C44DE30\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFBF0014\n\t.word 0x948200E2\n\t.word 0x8C830050\n\t.word 0x24420001\n\t.word 0x14600022\n\t.word 0xA48200E2\n\t.word 0x948300D2\n\t.word 0x948200D4\n\t.word 0x848500D4\n\t.word 0x00621021\n\t.word 0x18A0000A\n\t.word 0xA48200D2\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x948200D6\n\t.word 0x1060000C\n\t.word 0x00000000\n\t.word 0x08067D0C\n\t.word 0xA48200D2\n\t.L8019F40C:\n\t.word 0x04A10008\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x948300D6\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0xA48300D2\n\t.L8019F430:\n\t.word 0x3C02801D\n\t.L8019F434:\n\t.word 0x8C43DE30\n\t.word 0x00000000\n\t.word 0x946200D0\n\t.word 0x946400D2\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x08067D20\n\t.word 0xA46200D0\n\t.L8019F454:\n\t.word 0x94620000\n\t.word 0x24031000\n\t.word 0xA48200D0\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10430005\n\t.word 0x00000000\n\t.word 0x8C820050\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC820050\n\t.L8019F480:\n\t.word 0x3C04801D\n\t.word 0x8C83DE30\n\t.word 0x00000000\n\t.word 0x846200D0\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400003\n\t.word 0x24021000\n\t.word 0xA46200D0\n\t.word 0x24100001\n\t.L8019F4A8:\n\t.word 0x8C85DE30\n\t.word 0x00000000\n\t.word 0x84A200B4\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400C2\n\t.word 0x84A200C4\n\t.word 0x94A300C4\n\t.word 0x94A600C2\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019F4E4:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F504:\n\t.word 0x00021303\n\t.word 0x08067D56\n\t.word 0x00C21021\n\t.L8019F510:\n\t.word 0x84A200C2\n\t.word 0x84A600C4\n\t.word 0x94A400C2\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019F530:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F550:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019F558:\n\t.word 0x30420FFF\n\t.word 0xA4A200D8\n\t.word 0x3C02801D\n\t.word 0x8C45DE30\n\t.word 0x00000000\n\t.word 0x84A300B6\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x28620002\n\t.word 0x1040002C\n\t.word 0x3C02801D\n\t.word 0x1460002A\n\t.word 0x00000000\n\t.word 0x84A400C6\n\t.word 0x84A200C8\n\t.word 0x94A300C8\n\t.word 0x94A600C6\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019F5B0:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F5D0:\n\t.word 0x00021303\n\t.word 0x08067D89\n\t.word 0x00C21021\n\t.L8019F5DC:\n\t.word 0x84A200C6\n\t.word 0x84A600C8\n\t.word 0x94A400C6\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019F5FC:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F61C:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019F624:\n\t.word 0x30420FFF\n\t.word 0xA4A200DA\n\t.word 0x3C02801D\n\t.L8019F630:\n\t.word 0x8C45DE30\n\t.word 0x00000000\n\t.word 0x84A200B8\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x84A200CC\n\t.word 0x94A300CC\n\t.word 0x94A600CA\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019F66C:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F68C:\n\t.word 0x00021303\n\t.word 0x08067DB8\n\t.word 0x00C21021\n\t.L8019F698:\n\t.word 0x84A200CA\n\t.word 0x84A600CC\n\t.word 0x94A400CA\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019F6B8:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F6D8:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019F6E0:\n\t.word 0x30420FFF\n\t.word 0xA4A200DC\n\t.word 0x3C02801D\n\t.word 0x8C45DE30\n\t.word 0x00000000\n\t.word 0x84A200BC\n\t.word 0x84A300BA\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A700BA\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019F71C:\n\t.word 0x84A200C0\n\t.word 0x84A300BE\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A400BE\n\t.word 0x00E21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A200E0\n\t.word 0x24630FFF\n\t.L8019F74C:\n\t.word 0x00031303\n\t.word 0x84A300CE\n\t.word 0x00821021\n\t.word 0x10600006\n\t.word 0xA4A200DE\n\t.word 0x24020001\n\t.word 0x10620029\n\t.word 0x00000000\n\t.word 0x08067E28\n\t.word 0x00000000\n\t.L8019F774:\n\t.word 0x84A2006C\n\t.word 0x84A30064\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80064\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019F79C:\n\t.word 0x84A2006E\n\t.word 0x84A30066\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60066\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A2005C\n\t.word 0x24E70FFF\n\t.L8019F7CC:\n\t.word 0x84A20070\n\t.word 0x84A30068\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40068\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A2005E\n\t.word 0x24630FFF\n\t.L8019F7FC:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0x08067E28\n\t.word 0xA4A20060\n\t.L8019F80C:\n\t.word 0x84A2007C\n\t.word 0x84A30074\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80074\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019F834:\n\t.word 0x84A2007E\n\t.word 0x84A30076\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60076\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A20054\n\t.word 0x24E70FFF\n\t.L8019F864:\n\t.word 0x84A20080\n\t.word 0x84A30078\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40078\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A20056\n\t.word 0x24630FFF\n\t.L8019F894:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4A20058\n\t.L8019F8A0:\n\t.word 0x0C067C5D\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x51C */


extern s32 D_801CDE30;

void func_8019F8C0(void) {
    func_801918FC(D_801CDE30, 0xEC);
}

void func_8019F8E8(void) {
}

__asm__(".globl func_8019F8F0\nfunc_8019F8F0:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFB1003C\n\t.word 0x00A08821\n\t.word 0xAFB00038\n\t.word 0x00C08021\n\t.word 0x27A40010\n\t.word 0xAFBF0048\n\t.word 0x0C0641EB\n\t.word 0xAFB30044\n\t.word 0x3C13801D\n\t.word 0x8E62DE30\n\t.word 0x00000000\n\t.word 0x844500E8\n\t.word 0x0C06425D\n\t.word 0x27A40010\n\t.word 0x8E62DE30\n\t.word 0x00108400\n\t.word 0xAC5200AC\n\t.word 0xA44000E2\n\t.word 0xA44000D0\n\t.word 0x8E430000\n\t.word 0x00108403\n\t.word 0xAC430050\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA84300A7\n\t.word 0xB84300A4\n\t.word 0xA84400AB\n\t.word 0xB84400A8\n\t.word 0x12000005\n\t.word 0x24020001\n\t.word 0x12020013\n\t.word 0x3C11801D\n\t.word 0x08067E80\n\t.word 0x00000000\n\t.L8019F98C:\n\t.word 0x8E63DE30\n\t.word 0x9642002A\n\t.word 0x00000000\n\t.word 0xA46200C2\n\t.word 0x9642002E\n\t.word 0x00000000\n\t.word 0xA46200C6\n\t.word 0x96420032\n\t.word 0x00000000\n\t.word 0xA46200CA\n\t.word 0x96420036\n\t.word 0x00000000\n\t.word 0xA46200BA\n\t.word 0x96420026\n\t.word 0x08067E7F\n\t.word 0xA46200BE\n\t.L8019F9CC:\n\t.word 0x8E62DE30\n\t.word 0x00000000\n\t.word 0x944300D8\n\t.word 0x944400DA\n\t.word 0x944500DC\n\t.word 0x944600E0\n\t.word 0x944700DE\n\t.word 0xA44300C2\n\t.word 0xA44400C6\n\t.word 0xA44500CA\n\t.word 0xA44600BA\n\t.word 0xA44700BE\n\t.L8019F9FC:\n\t.word 0x3C11801D\n\t.L8019FA00:\n\t.word 0x8E26DE30\n\t.word 0x9642003A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x9642003C\n\t.word 0x94C300C6\n\t.word 0xA4C200D4\n\t.word 0x9642003E\n\t.word 0x00000000\n\t.word 0xA4C200D6\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0xA4C200CE\n\t.word 0x9642002C\n\t.word 0x00000000\n\t.word 0xA4C200C4\n\t.word 0x96420030\n\t.word 0x00000000\n\t.word 0xA4C200C8\n\t.word 0x96420034\n\t.word 0x00000000\n\t.word 0xA4C200CC\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA4C200B4\n\t.word 0x96420042\n\t.word 0x00000000\n\t.word 0xA4C200B6\n\t.word 0x96420044\n\t.word 0x00000000\n\t.word 0xA4C200B8\n\t.word 0x94C200E8\n\t.word 0x96440038\n\t.word 0x00621821\n\t.word 0xA4C400BC\n\t.word 0x96450028\n\t.word 0x94C200C8\n\t.word 0x94C400E8\n\t.word 0x30630FFF\n\t.word 0xA4C300C6\n\t.word 0x84C300CE\n\t.word 0x00441021\n\t.word 0x30420FFF\n\t.word 0xA4C200C8\n\t.word 0x10600006\n\t.word 0xA4C500C0\n\t.word 0x24020001\n\t.word 0x1062003B\n\t.word 0x27B00030\n\t.word 0x08067F21\n\t.word 0x00000000\n\t.L8019FACC:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20067\n\t.word 0xB8C20064\n\t.word 0xA8C3006B\n\t.word 0xB8C30068\n\t.word 0x27A40010\n\t.word 0x26450004\n\t.word 0x27B00030\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23DE30\n\t.word 0x97A50030\n\t.word 0x94620064\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620064\n\t.word 0x94620066\n\t.word 0x97A60032\n\t.word 0x2645000C\n\t.word 0x00461021\n\t.word 0xA4620066\n\t.word 0x94620068\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620068\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862006F\n\t.word 0xB862006C\n\t.word 0xA8670073\n\t.word 0xB8670070\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24DE30\n\t.word 0x97A30030\n\t.word 0x9482006C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006C\n\t.word 0x9482006E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006E\n\t.word 0x94820070\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067F21\n\t.word 0xA4820070\n\t.L8019FBAC:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20077\n\t.word 0xB8C20074\n\t.word 0xA8C3007B\n\t.word 0xB8C30078\n\t.word 0x27A40010\n\t.word 0x26450014\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23DE30\n\t.word 0x97A50030\n\t.word 0x94620074\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620074\n\t.word 0x94620076\n\t.word 0x97A60032\n\t.word 0x2645001C\n\t.word 0x00461021\n\t.word 0xA4620076\n\t.word 0x94620078\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620078\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862007F\n\t.word 0xB862007C\n\t.word 0xA8670083\n\t.word 0xB8670080\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24DE30\n\t.word 0x97A30030\n\t.word 0x9482007C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007C\n\t.word 0x9482007E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007E\n\t.word 0x94820080\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820080\n\t.L8019FC84:\n\t.word 0x0C067CE9\n\t.word 0x00000000\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_8019FCAC\nfunc_8019FCAC:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x8C460000\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4820008\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x24C60002\n\t.word 0x28620002\n\t.word 0x14400016\n\t.word 0x24020002\n\t.word 0x10620011\n\t.word 0x00000000\n\t.word 0x08067F50\n\t.word 0xAC860004\n\t.L8019FCF8:\n\t.word 0x24037FFE\n\t.word 0x84C20000\n\t.word 0x94C70000\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x08067F47\n\t.word 0xA482000A\n\t.L8019FD18:\n\t.word 0xA487000A\n\t.L8019FD1C:\n\t.word 0x24C60002\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0x08067F4F\n\t.word 0xA482000C\n\t.L8019FD30:\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA4820010\n\t.L8019FD3C:\n\t.word 0xAC860004\n\t.L8019FD40:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019FD48\nfunc_8019FD48:\n\t.word 0x00803021\n\t.word 0x84C30008\n\t.word 0x24020001\n\t.word 0x10620018\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x08067F8E\n\t.word 0x00000000\n\t.L8019FD74:\n\t.word 0x10620028\n\t.word 0x3C02801D\n\t.word 0x08067F8E\n\t.word 0x00001021\n\t.L8019FD84:\n\t.word 0x8CC20004\n\t.word 0x24047FFF\n\t.word 0x84430000\n\t.word 0x94420000\n\t.word 0x1064000E\n\t.word 0x00000000\n\t.word 0xA4C2000E\n\t.word 0xA4A20000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08067F8D\n\t.word 0xACC20004\n\t.L8019FDB8:\n\t.word 0x8CC70004\n\t.word 0x00000000\n\t.word 0x84E40000\n\t.word 0x24027FFF\n\t.word 0x14820003\n\t.word 0x00000000\n\t.L8019FDD0:\n\t.word 0x08067F8E\n\t.word 0x24020001\n\t.L8019FDD8:\n\t.word 0x84C2000C\n\t.word 0x84C3000A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C4000A\n\t.word 0x24E20002\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xACC20004\n\t.word 0x24630FFF\n\t.L8019FE04:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4C2000E\n\t.word 0x08067F8D\n\t.word 0xA4A20000\n\t.L8019FE18:\n\t.word 0x8C42DE30\n\t.word 0x84C40010\n\t.word 0x844300E6\n\t.word 0x00000000\n\t.word 0x0064182A\n\t.word 0x10600002\n\t.word 0x24020001\n\t.L8019FE34:\n\t.word 0x00001021\n\t.L8019FE38:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019FE40\nfunc_8019FE40:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00A08821\n\t.word 0x02002021\n\t.word 0x0C067F52\n\t.word 0x02202821\n\t.word 0x24030001\n\t.word 0x1443000E\n\t.word 0x00001021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24430004\n\t.word 0xAE030000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02002021\n\t.L8019FEA4:\n\t.word 0x08067FAE\n\t.word 0x24020001\n\t.L8019FEAC:\n\t.word 0x0C067F2B\n\t.word 0x02202821\n\t.word 0x00001021\n\t.L8019FEB8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_8019FED0\nfunc_8019FED0:\n\t.word 0x27BDFFE8\n\t.word 0x00801821\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E04DE30\n\t.word 0xAFBF0014\n\t.word 0xA48000E6\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAC820028\n\t.word 0x8C62000C\n\t.word 0x2485005E\n\t.word 0x0C067F2B\n\t.word 0xAC82003C\n\t.word 0x8E05DE30\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C067F2B\n\t.word 0x24A500DE\n\t.word 0x8E05DE30\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C067F2B\n\t.word 0x24A500D8\n\t.word 0x8E05DE30\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C067F2B\n\t.word 0x24A500DA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019FF70\nfunc_8019FF70:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E04DE30\n\t.word 0xAFBF0014\n\t.word 0x0C067F90\n\t.word 0x2485005E\n\t.word 0x8E05DE30\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C067F90\n\t.word 0x24A500DE\n\t.word 0x8E05DE30\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C067F90\n\t.word 0x24A500D8\n\t.word 0x8E05DE30\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C067F90\n\t.word 0x24A500DA\n\t.word 0x8E03DE30\n\t.word 0x00000000\n\t.word 0x946200E6\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C067C5D\n\t.word 0xA46200E6\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_8019FFF8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_8019C44C(arg0);
        func_8019C6F4(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A0054(u8 *a) {
    extern s32 func_8019C6F4(void);
    if (func_8019C6F4()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A009C(void) {
}

__asm__(".globl func_801A00A4\nfunc_801A00A4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446432C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02002021\n\t.word 0x0806804C\n\t.word 0x24020002\n\t.L801A012C:\n\t.word 0x00001021\n\t.L801A0130:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A0144\nfunc_801A0144:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x00C04021\n\t.word 0x3C09800E\n\t.word 0x25263D10\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xABA20003\n\t.word 0xBBA20000\n\t.word 0x00A03021\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x14A0000A\n\t.word 0x00081400\n\t.word 0x25253D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2002B\n\t.word 0xB8E20028\n\t.word 0xA0E0002B\n\t.word 0x080680AB\n\t.word 0xA0E00007\n\t.L801A01A4:\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x1440001E\n\t.word 0x24040002\n\t.word 0x1064001B\n\t.word 0x24020003\n\t.word 0x1462001A\n\t.word 0x00051200\n\t.word 0x00451023\n\t.word 0x04410002\n\t.word 0xA0E4002B\n\t.word 0x24420FFF\n\t.L801A01DC:\n\t.word 0x00021303\n\t.word 0x00021027\n\t.word 0xA0E20007\n\t.word 0x90E20007\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x0806808C\n\t.word 0xA0E20007\n\t.L801A01FC:\n\t.word 0x24020002\n\t.word 0xA0E2002B\n\t.word 0x93A20000\n\t.word 0x93A30002\n\t.word 0x00021042\n\t.word 0xA3A20000\n\t.word 0x93A20001\n\t.word 0x00031842\n\t.word 0xA3A30002\n\t.word 0x00021042\n\t.word 0x0806808C\n\t.word 0xA3A20001\n\t.L801A022C:\n\t.word 0xA0E3002B\n\t.L801A0230:\n\t.word 0x93A40000\n\t.word 0x00061400\n\t.word 0x00021C03\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A0250:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20028\n\t.word 0x93A40001\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A0278:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20029\n\t.word 0x93A40002\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A02A0:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E2002A\n\t.L801A02AC:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A02B8\nfunc_801A02B8:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F2D0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB3001C\n\t.word 0x00049C00\n\t.word 0xAFB20018\n\t.word 0x00059400\n\t.word 0xAFBF0020\n\t.L801A02E4:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x34620800\n\t.word 0xA6020000\n\t.word 0x02002021\n\t.word 0x00132C03\n\t.word 0x0C068051\n\t.word 0x00123403\n\t.L801A030C:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF3\n\t.word 0x2610009C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A033C\nfunc_801A033C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x241001D4\n\t.word 0xAFBF0024\n\t.L801A0370:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C068051\n\t.word 0x00063403\n\t.L801A03A0:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A03D4\nfunc_801A03D4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFBF0024\n\t.L801A0408:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C068051\n\t.word 0x00063403\n\t.L801A0438:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_801A046C(u8 *arg0, s16 arg1) {
    extern void func_801A0144(s16 *arg0, s16 arg1, s16 arg2);

    func_801A0144((s16 *)(arg0 + 0x30), *(s16 *)(arg0 + 0x13a), arg1);
}

/** @brief Decay the entity colour triple by its signed 12-bit level. */
void func_801A049C(u8 *arg0) {
    extern CVECTOR D_800E3E80;
    u8 *dst = arg0 + 0x30;
    s32 r = D_800E3E80.r;
    s32 level = *(s16 *)(arg0 + 0x13C);

    dst[0x2C] = r - (r * level / ONE);
    dst[0x2D] = D_800E3E80.g - (D_800E3E80.g * level / ONE);
    dst[0x2E] = D_800E3E80.b - (D_800E3E80.b * level / ONE);
}

void func_801A0524(u8 *arg0, u8 *arg1, s16 arg2) {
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

void func_801A05E4(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0x136) = 0;
    func_800BCF6C(arg0 + 0x90, arg0 + 0x9c, arg1);
s32 func_801A06B4(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
    }
    return result;
}

s32 func_801A0618(u8 *arg0) {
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
void func_801A09D0(u8 *arg0, u16 arg1, u16 arg2) {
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
void func_801A0AE0(u8 *arg0) {
    u16 *table;
    s16 var;

    table = ((func_801A0AE0_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
    }
    return result;
    entry = table + arg1;
    if (*entry == 0) {
    if (((func_801A0AE0_arg0 *)arg0)->unk132 != 0) {
        var = ((func_801A0AE0_arg0 *)arg0)->unk132 - 1;
        ((func_801A0AE0_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
        }
        ((func_801A0AE0_arg0 *)arg0)->unk12C = ((func_801A0AE0_arg0 *)arg0)->unk12C + 1;
    }
    ((func_801A0AE0_arg0 *)arg0)->unk130 = table[((func_801A0AE0_arg0 *)arg0)->unk12C * 2];
    ((func_801A0AE0_arg0 *)arg0)->unk132 = table[((func_801A0AE0_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_801A0AE0_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_801A0AE0_arg0 *)arg0)->unk110 = NULL;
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
    if (((func_801A0AE0_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_801A0AE0_arg0 *)arg0)->unk12C = 0;
        ((func_801A0AE0_arg0 *)arg0)->unk130 = table[((func_801A0AE0_arg0 *)arg0)->unk12C * 2];
        ((func_801A0AE0_arg0 *)arg0)->unk132 = table[((func_801A0AE0_arg0 *)arg0)->unk12C * 2 + 1];
    }
    base = 0x340 - ((value / 2) << 6);
    sp[0] = *dst + base;
    step = (value & 1) << 7;
    sp[1] = *(dst + 1) + step + 0x100;
    sp[2] = *(anim + 3);
    sp[3] = *(anim + 4);
    func_800BB140(sp, (s16)(*(anim + 1) + base), (s16)(*(anim + 2) + step + 0x100));
}

s32 func_801A06B4(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
    }
    return result;
}

DEFINE_ROTQUAD_EMIT(func_801A0714)

typedef struct {
    u8 pad[0x110];
    s32 unk110;
    u8 pad2[0x18];
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
} UnkStruct132;

void func_801A09B8(UnkStruct132 *arg0, s32 arg1, s16 arg2) {
    arg0->unk110 = arg1;
    arg0->unk12E = arg2;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
}

extern void func_800BB140(s16 *, s16, s16);

void func_801A09D0(u8 *arg0, u16 arg1, u16 arg2) {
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
} func_801A0AE0_arg0;

void func_801A0AE0(u8 *arg0) {
    u16 *table;
    s16 var;

    table = ((func_801A0AE0_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
    }
    if (((func_801A0AE0_arg0 *)arg0)->unk132 != 0) {
        var = ((func_801A0AE0_arg0 *)arg0)->unk132 - 1;
        ((func_801A0AE0_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
        }
        ((func_801A0AE0_arg0 *)arg0)->unk12C = ((func_801A0AE0_arg0 *)arg0)->unk12C + 1;
    }
    ((func_801A0AE0_arg0 *)arg0)->unk130 = table[((func_801A0AE0_arg0 *)arg0)->unk12C * 2];
    ((func_801A0AE0_arg0 *)arg0)->unk132 = table[((func_801A0AE0_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_801A0AE0_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_801A0AE0_arg0 *)arg0)->unk110 = NULL;
        return;
    }
    if (((func_801A0AE0_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_801A0AE0_arg0 *)arg0)->unk12C = 0;
        ((func_801A0AE0_arg0 *)arg0)->unk130 = table[((func_801A0AE0_arg0 *)arg0)->unk12C * 2];
        ((func_801A0AE0_arg0 *)arg0)->unk132 = table[((func_801A0AE0_arg0 *)arg0)->unk12C * 2 + 1];
    }
    func_801A09D0(arg0 + 0x30, ((func_801A0AE0_arg0 *)arg0)->unk12E, ((func_801A0AE0_arg0 *)arg0)->unk130);
}

extern u8 D_801D3A00[];
extern u8 *func_80190DEC(u8 *, void *, int, u8 *);
void func_801A0BC0(u8 *arg0, void *arg1, u8 *arg2, s16 arg3) {
    u8 *v0 = func_80190DEC(D_801D3A00, arg1, 0x140, arg0);
    ((void (*)(u8 *, u8 *, u16))func_801A0524)(v0, arg2, arg3);
}

__asm__(".globl func_801A0C18\nfunc_801A0C18:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0444D0\n\t.word 0xAFBF0014\n\t.word 0x0C06463F\n\t.word 0x24050054\n\t.word 0x8E0244D0\n\t.word 0x24030800\n\t.word 0x24440008\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0x0C06464D\n\t.word 0xA4430004\n\t.word 0x8E0344D0\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x1C400002\n\t.word 0x00000000\n\t.word 0xA4600008\n\t.L801A0C6C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A0C80\nfunc_801A0C80:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067E30\n\t.word 0x00808021\n\t.word 0x3C04801D\n\t.word 0x3C02801A\n\t.word 0x2484DE34\n\t.word 0x8C4544D0\n\t.word 0x0C067E3C\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A0CD0(s32 a) {
    if (func_8019F3A4(a) == 1) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern u8 D_801CDE7C[];
extern void func_8019F8F0(u8 *, u8 *, s32);
void func_801A0D14(u8 *arg0) {
    if (func_80190370(2)) {
        func_8019F8F0(&D_801CDE7C, D_801A44D0, 0);
        arg0[0x29]++;
    }
}

void func_801A0D6C(u8 *arg0) {
    extern void func_8019F3A4(void);
    extern s32 func_80190370(s16);
    extern void func_8019F8F0(u8 *, u8 *, s32);
    extern u8 D_801CDEC4[];
    func_8019F3A4();
    if (func_80190370(4) != 0) {
        func_8019F8F0(D_801CDEC4, (u8 *)D_801A44D0, 0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A0DC8(u8 *arg0) {
    extern void func_8019F3A4();
    extern s32 func_80190370();
    extern u8 D_801CDF0C[];
    extern void func_8019F8F0();

    func_8019F3A4(arg0);
    if (func_80190370(5)) {
        func_8019F8F0(D_801CDF0C, D_801A44D0 + 8, 0);
        arg0[0x29]++;
    }
}


void func_801A0E28(u8 *arg0) {
    extern s32 func_80190370(s16);
    extern void func_8019F8F0(u8 *, u8 *, s32);
    extern u8 D_801CDF54[];
    if (func_80190370(6) != 0) {
        func_8019F8F0(D_801CDF54, (u8 *)D_801A44D0 + 8, 0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

__asm__(".globl func_801A0E84\nfunc_801A0E84:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067CE9\n\t.word 0x00808021\n\t.word 0x0C0640DC\n\t.word 0x24040008\n\t.word 0x1040000C\n\t.word 0x3C04801D\n\t.word 0x3C02801A\n\t.word 0x2484DF9C\n\t.word 0x8C4544D0\n\t.word 0x00003021\n\t.word 0x0C067E3C\n\t.word 0x24A50008\n\t.word 0x92020029\n\t.word 0x24030009\n\t.word 0xA603006C\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A0ED4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A0EE8(u8 *a) {
    u16 v;
    func_8019F3A4();
    v = *(u16 *)(a + 0x6C);
    v -= 1;
    *(u16 *)(a + 0x6C) = v;
    if ((s16)v <= 0) a[0x29]++;
}
; /* 0x54 */

void func_801A0F3C(u8 *a) {
    extern s32 func_80190288(s32);
    func_8019F3A4();
    if (func_80190288(0x9)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

__asm__(".globl func_801A0F84\nfunc_801A0F84:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067CE9\n\t.word 0x00808021\n\t.word 0x0C0640DC\n\t.word 0x24040009\n\t.word 0x10400010\n\t.word 0x3C04801D\n\t.word 0x2484DFE4\n\t.word 0x3C02801A\n\t.word 0x8C4544D0\n\t.word 0x00003021\n\t.word 0x0C067E3C\n\t.word 0x24A50008\n\t.word 0x3C04801A\n\t.word 0x24844938\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A0FE4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_801A0FF8(u8 *arg0) {
    extern s32 func_8019F3A4(void);
    extern void func_8019F8F0(u8 *, u8 *, s32);
    extern u8 D_801CE02C[];
    if (func_8019F3A4() == 1) {
        func_8019F8F0(D_801CE02C, (u8 *)D_801A44D0 + 8, 0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A1054(u8 *a) {
    extern s32 func_80190370(s16);
    func_8019F3A4();
    if (func_80190370(0xa)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A109C(u8 *arg0) {
    func_8019F8E8();
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801A10DC(void) {
}

typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} func_801A10E4_arg0;

extern u32 D_801A4338[];

s32 func_801A10E4(func_801A10E4_arg0 *arg0) {
    u32 sp10[0xE];

    memcpy(sp10, D_801A4338, 0x38);
    ((void (*)(func_801A10E4_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_80190DC4((u8 *)arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

__asm__(".globl func_801A11B0\nfunc_801A11B0:\n\t.word 0x3C02801A\n\t.word 0x24424B40\n\t.word 0xAC82004C\n\t.word 0x24020013\n\t.word 0x3C03801A\n\t.word 0xA4820052\n\t.word 0x94820026\n\t.word 0x8C6344D0\n\t.word 0x34420004\n\t.word 0xA4820026\n\t.word 0x88620003\n\t.word 0x98620000\n\t.word 0x88650007\n\t.word 0x98650004\n\t.word 0xA882001F\n\t.word 0xB882001C\n\t.word 0xA8850023\n\t.word 0xB8850020\n\t.word 0x9485001C\n\t.word 0x9483001E\n\t.word 0x2402FF00\n\t.word 0xA4820054\n\t.word 0x24020004\n\t.word 0xA482006C\n\t.word 0x94820020\n\t.word 0x2463FD00\n\t.word 0xA483001E\n\t.word 0x90830029\n\t.word 0x2442FD80\n\t.word 0xA4820020\n\t.word 0x24630001\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x84 */

void func_801A1234(u8 *arg0) {
    s16 v = --*(s16 *)(arg0 + 0x6C);

    *(s16 *)(arg0 + 0x6C) = v;
    if (v <= 0) {
        *(u16 *)(arg0 + 0x26) &= ~4;
        arg0[0x29]++;
    }
}

void func_801A1270(u8 *arg0) {
    func_80194A58(arg0);
    if (*(s16 *)(arg0 + 0x50) >= 9) {
        *(s16 *)(arg0 + 0x6C) = 2;
        arg0[0x29] = arg0[0x29] + 1;
    }
}

__asm__(".globl func_801A12BC\nfunc_801A12BC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C065296\n\t.word 0x00808021\n\t.word 0x86020050\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x24020008\n\t.word 0xA6020050\n\t.L801A12E8:\n\t.word 0x9602006C\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA602006C\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A1314:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A1328(u8 *a) {
    if (((s32 (*)(void))func_80194A58)()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A1370(void) {
}

typedef void (*OpFn)(u8 *);
typedef struct { OpFn f0, f1, f2, f3, f4, f5; } OpTable6;
extern OpTable6 D_801A4370;

s32 func_801A1378(u8 *arg0) {
    OpTable6 t = D_801A4370;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801949C0(arg0, 0x800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190DC4(arg0);
            return 2;
        }
    entity->pos.vx = 0;
    for (i = 0; i < 4; i++) {
        tint->level = entity->pos.vx;
        tint->b = 0;
        tint->g = 0;
        tint->r = 0;
        tint++;
    }
    return 0;
    entity->pc++;
}

/** @brief Opcode handler: clear the screen tint. */
void func_801A143C(EffectEntity *entity) {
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

void func_801A1488(u8 *arg0) {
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

void func_801A14F0(void) {
}

__asm__(".globl func_801A14F8\nfunc_801A14F8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24464388\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02002021\n\t.word 0x08068561\n\t.word 0x24020002\n\t.L801A1580:\n\t.word 0x00001021\n\t.L801A1584:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801A1598(void *arg0) {
    (*(s16 *)((s8 *)(arg0) + (0x1C))) = 0x600;
    (*(u8 *)((s8 *)(arg0) + (0x29))) = (u8) ((*(u8 *)((s8 *)(arg0) + (0x29))) + 1);
}

void func_801A15B0(u8 *arg0) {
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

void func_801A160C(void) {
}

__asm__(".globl func_801A1614\nfunc_801A1614:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24464394\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02002021\n\t.word 0x080685A8\n\t.word 0x24020002\n\t.L801A169C:\n\t.word 0x00001021\n\t.L801A16A0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A16B4\nfunc_801A16B4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB00010\n\t.word 0x00C08021\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0xAFBF0020\n\t.word 0x0C06463F\n\t.word 0x24050060\n\t.word 0x3C028010\n\t.word 0x2442A5F0\n\t.word 0xAE22004C\n\t.word 0xAE220050\n\t.word 0x24020140\n\t.word 0xAE330040\n\t.word 0xAE300044\n\t.word 0xAE320048\n\t.word 0xA6020018\n\t.word 0x24020080\n\t.word 0xA202001C\n\t.word 0xA202001D\n\t.word 0xA202001E\n\t.word 0x2402FFFF\n\t.word 0xAE130004\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA600001A\n\t.word 0xAE020020\n\t.word 0xA6000024\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A1754\nfunc_801A1754:\n\t.word 0x27BDFFA0\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0xAFA40060\n\t.word 0xAFA50064\n\t.word 0xAFA60068\n\t.word 0xAFA7006C\n\t.word 0x8CE2004C\n\t.word 0x8FAB0060\n\t.word 0x8CE30044\n\t.word 0x8C5E0000\n\t.word 0x8D620000\n\t.word 0x8D790004\n\t.word 0x24420010\n\t.word 0xAFA20014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0xAFA30010\n\t.word 0x8F2F0000\n\t.word 0x00000000\n\t.word 0xAFAF0018\n\t.word 0x8CF00048\n\t.word 0x24040064\n\t.word 0x0C02CDA6\n\t.word 0xAFB90028\n\t.word 0x3C0400FF\n\t.word 0x00408821\n\t.word 0x8E03007C\n\t.word 0x3484FFFF\n\t.word 0xAE230050\n\t.word 0x8E020028\n\t.word 0x3C032C00\n\t.word 0x00441024\n\t.word 0xAE220048\n\t.word 0x00431025\n\t.word 0xAE22004C\n\t.word 0x8E220048\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAE220048\n\t.word 0x8FB8006C\n\t.word 0x00000000\n\t.word 0x97020058\n\t.word 0x00000000\n\t.word 0xA622005C\n\t.word 0x9702005A\n\t.word 0x00000000\n\t.word 0xA622005E\n\t.word 0x87030056\n\t.word 0x8622005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8FB90028\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x27390004\n\t.word 0x24420FFF\n\t.L801A1858:\n\t.word 0x00021303\n\t.word 0xA622005A\n\t.word 0x8FAB006C\n\t.word 0x00000000\n\t.word 0x95620054\n\t.word 0x00000000\n\t.word 0xA6220056\n\t.word 0x9562005C\n\t.word 0x00000000\n\t.word 0xA6220060\n\t.word 0x25620020\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FAF0018\n\t.word 0x00000000\n\t.word 0x19E001C4\n\t.word 0xAFA00030\n\t.word 0x26380028\n\t.word 0xAFB8002C\n\t.word 0x3C1700FF\n\t.word 0x36F7FFFF\n\t.L801A18E4:\n\t.word 0x8FB30010\n\t.word 0x8FAB0060\n\t.word 0x8F220000\n\t.word 0x8D630004\n\t.word 0x8FAF0030\n\t.word 0x00628021\n\t.word 0x8E220050\n\t.word 0x27390004\n\t.word 0x01E21006\n\t.word 0x30420001\n\t.word 0x104001AE\n\t.word 0xAFB0001C\n\t.word 0x86160000\n\t.word 0x26100002\n\t.word 0x1AC00069\n\t.word 0x0000A821\n\t.L801A1924:\n\t.word 0x86030000\n\t.word 0x26100002\n\t.word 0x8FB80014\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4B0014\n\t.word 0x8C4F0018\n\t.word 0x8C58001C\n\t.word 0x48CB6800\n\t.word 0x48CF7000\n\t.word 0x48D87800\n\t.word 0x86140000\n\t.word 0x26100002\n\t.word 0x1A800049\n\t.word 0x00009021\n\t.L801A1994:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6220028\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA622002A\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA622002C\n\t.word 0x8FAB002C\n\t.word 0x00000000\n\t.word 0xC9600000\n\t.word 0xC9610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0002\n\t.word 0xA56E0004\n\t.word 0x8623002C\n\t.word 0x8622005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9625002C\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840FFF\n\t.L801A1A10:\n\t.word 0x9623002A\n\t.word 0x96220060\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00041303\n\t.word 0x96240056\n\t.word 0x00A21023\n\t.word 0xA622002C\n\t.word 0x00001812\n\t.word 0x30620FFF\n\t.word 0x00442021\n\t.word 0x30840FFF\n\t.word 0xA6220054\n\t.word 0xA6240054\n\t.word 0x0C00FB8D\n\t.word 0xAFB90028\n\t.word 0x8623005A\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8FB90028\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24427FFF\n\t.L801A1A70:\n\t.word 0x26520001\n\t.word 0x9623002C\n\t.word 0x000213C3\n\t.word 0xA6220058\n\t.word 0x00621821\n\t.word 0xA623002C\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA620003\n\t.word 0xBA620000\n\t.word 0xAA630007\n\t.word 0xBA630004\n\t.word 0x0254102A\n\t.word 0x1440FFB9\n\t.word 0x26730010\n\t.L801A1AB4:\n\t.word 0x26B50001\n\t.word 0x02B6102A\n\t.word 0x1440FF99\n\t.word 0x00000000\n\t.L801A1AC4:\n\t.word 0x0000A821\n\t.word 0x8FB0001C\n\t.word 0x8FB30010\n\t.word 0x86160000\n\t.word 0x00000000\n\t.word 0x1AC00022\n\t.word 0x26100002\n\t.word 0x26260010\n\t.word 0x26100002\n\t.L801A1AE8:\n\t.word 0x86140000\n\t.word 0x26100002\n\t.word 0x1A800017\n\t.word 0x00009021\n\t.L801A1AF8:\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x26100006\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26620008\n\t.word 0xE84E0000\n\t.word 0x2662000C\n\t.word 0xE8530000\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FFEB\n\t.word 0x26730010\n\t.L801A1B50:\n\t.word 0x26B50001\n\t.word 0x02B6102A\n\t.word 0x1440FFE3\n\t.word 0x26100002\n\t.word 0x2610FFFE\n\t.L801A1B64:\n\t.word 0x26030003\n\t.word 0x2402FFFC\n\t.word 0x00628024\n\t.word 0x86120000\n\t.word 0x26100002\n\t.word 0x2609000A\n\t.word 0x03C04021\n\t.word 0x8FB30010\n\t.word 0x860C0000\n\t.word 0x1A40007E\n\t.word 0x0000A821\n\t.word 0x02205021\n\t.word 0x2527000E\n\t.word 0x27C60007\n\t.L801A1B9C:\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220038\n\t.word 0x94E2FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE22003C\n\t.word 0x94E3FFF6\n\t.word 0x8E220038\n\t.word 0x30630FFF\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230040\n\t.word 0x8C430008\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230000\n\t.word 0x8C430008\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230004\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8D4B0000\n\t.word 0x8D4F0004\n\t.word 0x8D580008\n\t.word 0x488B6000\n\t.word 0x48987000\n\t.word 0x488F6800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26220034\n\t.word 0xE8580000\n\t.word 0x8E220034\n\t.word 0x00000000\n\t.word 0x1840004A\n\t.word 0x3C020700\n\t.word 0xAD020000\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACC20001\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xACC20009\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xACC20011\n\t.word 0x8CE2FFFA\n\t.word 0x00000000\n\t.word 0xACC20005\n\t.word 0x8CE2FFFE\n\t.word 0x00000000\n\t.word 0xACC2000D\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA4C20015\n\t.word 0x8E220048\n\t.word 0x00000000\n\t.word 0xACC2FFFD\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x3C055555\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0C20000\n\t.L801A1CC8:\n\t.word 0x34A55556\n\t.word 0x8E220038\n\t.word 0x8E24003C\n\t.word 0x8E230040\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x00042100\n\t.word 0x00932021\n\t.word 0x00031900\n\t.word 0x00731821\n\t.word 0x8C42000C\n\t.word 0x8C84000C\n\t.word 0x8C63000C\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x00450018\n\t.word 0x24C60020\n\t.word 0x8FAF0068\n\t.word 0x000217C3\n\t.word 0x00005810\n\t.word 0x01621023\n\t.word 0x01E21007\n\t.word 0xAE220030\n\t.word 0x00021080\n\t.word 0x3C0BFF00\n\t.word 0x8FB80064\n\t.word 0x8D030000\n\t.word 0x00581021\n\t.word 0x8C420000\n\t.word 0x006B1824\n\t.word 0x00571024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8E230030\n\t.word 0x01172024\n\t.word 0x00031880\n\t.word 0x00781821\n\t.word 0x8C620000\n\t.word 0x25080020\n\t.word 0x004B1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1D70:\n\t.word 0x24E70010\n\t.word 0x26B50001\n\t.word 0x02B2102A\n\t.word 0x1440FF87\n\t.word 0x25290010\n\t.L801A1D84:\n\t.word 0x01003821\n\t.word 0x1980008E\n\t.word 0x0000A821\n\t.word 0x02205021\n\t.word 0x2526000E\n\t.word 0x24E50007\n\t.L801A1D9C:\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220038\n\t.word 0x94C2FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE22003C\n\t.word 0x94C3FFF6\n\t.word 0x8E220038\n\t.word 0x30630FFF\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230040\n\t.word 0x8C430008\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230000\n\t.word 0x8C430008\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0xAE230004\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8D4F0000\n\t.word 0x8D580004\n\t.word 0x8D4B0008\n\t.word 0x488F6000\n\t.word 0x488B7000\n\t.word 0x48986800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26220034\n\t.word 0xE8580000\n\t.word 0x8E220034\n\t.word 0x00000000\n\t.word 0x1840005A\n\t.word 0x00000000\n\t.word 0x94C2FFF8\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220044\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACA20001\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xACA20009\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xACA20011\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xACA20019\n\t.word 0x8CC2FFFA\n\t.word 0x00000000\n\t.word 0xACA20005\n\t.word 0x8CC2FFFE\n\t.word 0x00000000\n\t.word 0xACA2000D\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A20015\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A2001D\n\t.word 0x8E22004C\n\t.word 0x00000000\n\t.word 0xACA2FFFD\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x3C0BFF00\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0A20000\n\t.L801A1F08:\n\t.word 0x24A50028\n\t.word 0x8E230038\n\t.word 0x8E22003C\n\t.word 0x8E240040\n\t.word 0x8FAF0068\n\t.word 0x00031900\n\t.word 0x00731821\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x00042100\n\t.word 0x8C63000C\n\t.word 0x8C42000C\n\t.word 0x00932021\n\t.word 0x00621821\n\t.word 0x8E220044\n\t.word 0x8C84000C\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x8C42000C\n\t.word 0x00641821\n\t.word 0x00621821\n\t.word 0x25E20002\n\t.word 0x00431807\n\t.word 0xAE230030\n\t.word 0x00031880\n\t.word 0x8FB80064\n\t.word 0x8CE20000\n\t.word 0x00781821\n\t.word 0x8C630000\n\t.word 0x004B1024\n\t.word 0x00771824\n\t.word 0x00431025\n\t.word 0xACE20000\n\t.word 0x8E230030\n\t.word 0x00F72024\n\t.word 0x00031880\n\t.word 0x00781821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x004B1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1FB0:\n\t.word 0x24C60014\n\t.word 0x26B50001\n\t.word 0x02AC102A\n\t.word 0x1440FF77\n\t.word 0x25290014\n\t.L801A1FC4:\n\t.word 0x00E0F021\n\t.L801A1FC8:\n\t.word 0x8FAF0030\n\t.word 0x8FB80018\n\t.word 0x25EF0001\n\t.word 0x01F8102A\n\t.word 0x1440FE42\n\t.word 0xAFAF0030\n\t.L801A1FE0:\n\t.word 0x8FAB006C\n\t.word 0x00000000\n\t.word 0x8D62004C\n\t.word 0x24040064\n\t.word 0x0C02CDAE\n\t.word 0xAC5E0000\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8D8 */

__asm__(".globl func_801A202C\nfunc_801A202C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8E300048\n\t.word 0x00000000\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAE220000\n\t.word 0xAE230004\n\t.word 0xAE240008\n\t.word 0xAE25000C\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x26130060\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220020\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220022\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220024\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26220014\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220034\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02002021\n\t.word 0x24060010\n\t.word 0x3C128010\n\t.word 0x8E22004C\n\t.word 0x8E45A5E8\n\t.word 0x8C470000\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x24060004\n\t.word 0x8E23004C\n\t.word 0x02203821\n\t.word 0xAC620000\n\t.word 0x8E45A5E8\n\t.word 0x8E040064\n\t.word 0x0C0685D5\n\t.word 0x24A50044\n\t.word 0x8E020078\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x24060004\n\t.word 0x02203821\n\t.word 0x8E45A5E8\n\t.word 0x8C440004\n\t.word 0x0C0685D5\n\t.word 0x24A50044\n\t.L801A2250:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A2278(void *arg0) {
    (*(s16 *)((s8 *)(arg0) + (0xCC))) = 4;
    (*(u8 *)((s8 *)(arg0) + (0x29))) = (u8) ((*(u8 *)((s8 *)(arg0) + (0x29))) + 1);
}

__asm__(".globl func_801A2290\nfunc_801A2290:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x2650006C\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x964400CC\n\t.word 0x9243002D\n\t.word 0x2484FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2468F2D0\n\t.word 0xA64400CC\n\t.word 0x00042400\n\t.word 0x1C800048\n\t.word 0x00488821\n\t.word 0x3C03801D\n\t.word 0x3C06801D\n\t.word 0x02002021\n\t.word 0x9242002D\n\t.word 0x24C65030\n\t.word 0x00023880\n\t.word 0x00E23821\n\t.word 0x000738C0\n\t.word 0x00E23823\n\t.word 0x8C62E26C\n\t.word 0x00073880\n\t.word 0x8C450100\n\t.word 0x0C0685AD\n\t.word 0x00E83821\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA6420026\n\t.word 0x96220000\n\t.word 0x9623003C\n\t.word 0x96240036\n\t.word 0x34420004\n\t.word 0x00641823\n\t.word 0xA6220000\n\t.word 0xA6030056\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28620401\n\t.word 0x14400004\n\t.word 0x24020400\n\t.word 0x28621000\n\t.word 0x14400002\n\t.word 0x24021000\n\t.L801A2368:\n\t.word 0xA6020056\n\t.L801A236C:\n\t.word 0x9622003C\n\t.word 0x96230036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602005C\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x28620501\n\t.word 0x14400011\n\t.word 0x24020008\n\t.word 0x28620701\n\t.word 0x1440000E\n\t.word 0x24020007\n\t.word 0x28620901\n\t.word 0x1440000B\n\t.word 0x24020006\n\t.word 0x28620B01\n\t.word 0x14400008\n\t.word 0x24020005\n\t.word 0x28620D01\n\t.word 0x14400005\n\t.word 0x24020004\n\t.word 0x28620F01\n\t.word 0x14400002\n\t.word 0x24020003\n\t.word 0x24020002\n\t.L801A23D4:\n\t.word 0xA602005C\n\t.word 0x24021000\n\t.word 0xA602005A\n\t.word 0x24020C00\n\t.word 0xA6000058\n\t.word 0xA622000C\n\t.word 0x92420029\n\t.word 0x2403002D\n\t.word 0xA64300CC\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.L801A2400:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A241C(u8 *arg0) {
    u16 v;
    v = *(u16 *)(arg0 + 0xCC);
    v--;
    *(u16 *)(arg0 + 0xCC) = v;
    if ((s16)v <= 0) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A2450\nfunc_801A2450:\n\t.word 0x9083002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0x30420FFF\n\t.word 0xA462000C\n\t.word 0x28420801\n\t.word 0x10400006\n\t.word 0x2485006C\n\t.word 0xA460000C\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A24AC:\n\t.word 0x94A20058\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0xA4A20058\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400002\n\t.word 0x24021000\n\t.word 0xA4A20058\n\t.L801A24D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A24DC(u8 *arg0) {
    u8 *v1 = arg0 + 0x6C;
    u16 temp_v0 = *(u16 *)(v1 + 0x58) - 0x200;
    *(u16 *)(v1 + 0x58) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(v1 + 0x58) = 0;
        arg0[0x29]++;
    }
    *(u16 *)(v1 + 0x5A) = *(u16 *)(v1 + 0x58);
}

__asm__(".globl func_801A251C\nfunc_801A251C:\n\t.word 0x00802821\n\t.word 0x94A400CC\n\t.word 0x90A3002D\n\t.word 0x2484FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0xA4A400CC\n\t.word 0x00042400\n\t.word 0x1C80000F\n\t.word 0x00431821\n\t.word 0x94A20026\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4A20026\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0x94A20026\n\t.word 0x90A30029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4A20026\n\t.word 0xA0A30029\n\t.L801A2590:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A2598(void) {
}

extern void func_80190DC4(u8 *);
extern void func_801A202C(u8 *);
typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2, f3, f4, f5, f6; } Handlers7;
extern Handlers7 D_801A43A0;

s32 func_801A25A0(u8 *arg0) {
    Handlers7 t = D_801A43A0;
    u8 *p;

    ((Handler *)&t)[arg0[0x29]](arg0);
    if (*(u16 *)(arg0 + 0x26) & EFFECT_FLAG_UNK08) {
        p = arg0 + 0x6C;
        *(u16 *)(p + 0x54) = (*(u16 *)(p + 0x54) + 0x180) & 0xFFF;
        func_801A202C(p);
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190DC4(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A2690\nfunc_801A2690:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x8C4244D0\n\t.word 0x00002821\n\t.word 0xAFBF0014\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88460007\n\t.word 0x98460004\n\t.word 0xAA03004F\n\t.word 0xBA03004C\n\t.word 0xAA060053\n\t.word 0xBA060050\n\t.word 0x26020114\n\t.word 0xAE020060\n\t.word 0x24021800\n\t.word 0xAE02011C\n\t.word 0xAE020118\n\t.word 0x0C068179\n\t.word 0xAE020114\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A5E074\n\t.word 0x0C06826E\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 func_801A06B4(u8 *);
extern void func_801A05E4(u8 *, s16);
void func_801A2720(u8 *arg0) {
    if (func_801A06B4(arg0) == 1) {
        func_801A05E4(arg0, 1);
        arg0[0x29] = arg0[0x29] + 1;
    }
}


__asm__(".globl func_801A276C\nfunc_801A276C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C068186\n\t.word 0x00808021\n\t.word 0x86020136\n\t.word 0x00000000\n\t.word 0x0440000E\n\t.word 0x02002021\n\t.word 0x0C068179\n\t.word 0x24050002\n\t.word 0x3C04801D\n\t.word 0x248430E0\n\t.word 0x3C05801A\n\t.word 0x24A51378\n\t.word 0x24060070\n\t.word 0x0C06437B\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A27C4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A27D8\nfunc_801A27D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0681AD\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430010\n\t.word 0x00000000\n\t.word 0x0C0640D4\n\t.word 0x00602021\n\t.word 0x1040000C\n\t.word 0x02002021\n\t.word 0x0C068179\n\t.word 0x24050003\n\t.word 0x3C04801A\n\t.word 0x2484468C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A2834:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801A2848(u8 *a) {
    extern s32 func_80190288(s32);
    func_801A0618(a);
    if (func_80190288(0x2)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A2890(u8 *arg0) {
    func_801A0618(arg0);
    if (*(s16 *)(arg0 + 0x136) >= 0x32) {
        arg0[0x29] = arg0[0x29] + 1;
    }
}


__asm__(".globl func_801A28DC\nfunc_801A28DC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C068186\n\t.word 0x00808021\n\t.word 0x0C0640A2\n\t.word 0x24040004\n\t.word 0x10400007\n\t.word 0x02002021\n\t.word 0x0C068179\n\t.word 0x24050004\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A2918:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A292C(u8 *arg0) {
    func_801A06B4(arg0);
    if (*(s16 *)(arg0 + 0x136) >= 0x10) {
        arg0[0x29] = arg0[0x29] + 1;
    }
}


void func_801A2978(u8 *a) {
    extern s32 func_801A06B4(u8 *);
    extern s32 func_80190288(s32);
    func_801A06B4(a);
    if (func_80190288(0x5)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

__asm__(".globl func_801A29C0\nfunc_801A29C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0681AD\n\t.word 0x00808021\n\t.word 0x0C0640D4\n\t.word 0x24040005\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A29FC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A2A10(void) {
}

typedef void (*Fn801A2A18)(u8 *);
typedef struct { Fn801A2A18 f[11]; } FT801A2A18;
extern FT801A2A18 D_801A43BC;
extern u8 D_801CF520;
extern void func_801A0AE0(u8 *);


void func_801A2B28(u16 *arg0) {
    arg0[0x9F] = 0x2400;
    arg0[0x9E] = 0x1000;
    func_801A049C((u8 *)arg0);
}

__asm__(".globl func_801A2B54\nfunc_801A2B54:\n\t.word 0x27BDFFE8\n\t.word 0x24031000\n\t.word 0xAFBF0010\n\t.word 0x8482013E\n\t.word 0x9485013E\n\t.word 0x10430008\n\t.word 0x24A2FF88\n\t.word 0xA482013E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421401\n\t.word 0x10400002\n\t.word 0x24021400\n\t.word 0xA482013E\n\t.L801A2B8C:\n\t.word 0x8482013C\n\t.word 0x9483013C\n\t.word 0x10400008\n\t.word 0x2462FF97\n\t.word 0xA482013C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420201\n\t.word 0x10400002\n\t.word 0x24020200\n\t.word 0xA482013C\n\t.L801A2BB8:\n\t.word 0x0C068127\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A2BD0\nfunc_801A2BD0:\n\t.word 0x27BDFFE8\n\t.word 0x24021000\n\t.word 0xAFBF0010\n\t.word 0xA482013E\n\t.word 0x0C068127\n\t.word 0xA480013C\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x28 */

void func_801A2BF8(u8 *arg0) {
    u8 *tmp = arg0 + 0x30;

    memcpy(arg0 + 0x4C, (u8 *)D_801A44D0 + 8, 8);
    *(s16 *)(tmp + 0x1E) = -0x5000;
    *(s32 *)(tmp + 0x30) = (s32)(arg0 + 0x114);
    *(s32 *)(arg0 + 0x11C) = 0x2800;
    *(s32 *)(arg0 + 0x118) = 0x2800;
    *(s32 *)(arg0 + 0x114) = 0x2800;
    *(s16 *)(tmp + 0xE) = 0x800;
    func_801A05E4(arg0, 0);
    *(s16 *)(arg0 + 0x134) = 8;
    *(u16 *)(arg0 + 0x26) |= 4;
    arg0[0x29]++;
}

__asm__(".globl func_801A2C9C\nfunc_801A2C9C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020134\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020134\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0x0C068ACA\n\t.word 0xA6020026\n\t.word 0x92020029\n\t.word 0x2403001E\n\t.word 0xA6030134\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A2CF0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern void func_801A2B54(void);
void func_801A2D04(u8 *a) {
    u16 v = *(u16 *)(a + 0x134);
    v -= 0x1;
    *(u16 *)(a + 0x134) = v;
    if ((s16)v <= 0) { a[0x29]++; }
    func_801A2B54();
}


__asm__(".globl func_801A2D50\nfunc_801A2D50:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C0640A2\n\t.word 0x24040008\n\t.word 0x10400006\n\t.word 0x24030200\n\t.word 0x92020029\n\t.word 0xA6000134\n\t.word 0xA6030126\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A2D84:\n\t.word 0x0C068AD5\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A2DA0\nfunc_801A2DA0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020134\n\t.word 0x24030004\n\t.word 0x24420001\n\t.word 0xA6020134\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x14430003\n\t.word 0x00000000\n\t.word 0x0C068AF4\n\t.word 0x00000000\n\t.L801A2DD8:\n\t.word 0x24040009\n\t.word 0x96020126\n\t.word 0x9603004E\n\t.word 0x24420060\n\t.word 0x00621821\n\t.word 0xA6020126\n\t.word 0x0C0640D4\n\t.word 0xA603004E\n\t.word 0x10400008\n\t.word 0x3C02801D\n\t.word 0xA6000134\n\t.word 0x9443E0C0\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA603004E\n\t.word 0xA2020029\n\t.L801A2E1C:\n\t.word 0x0C068AD5\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A2E38\nfunc_801A2E38:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C03801D\n\t.word 0xAFBF0014\n\t.word 0x96020134\n\t.word 0x2463E0C0\n\t.word 0x24420001\n\t.word 0xA6020134\n\t.word 0x00021400\n\t.word 0x000213C3\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0xA602004E\n\t.word 0x0C068179\n\t.word 0x24050001\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A5E094\n\t.word 0x0C06826E\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A2EA4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A2EB8\nfunc_801A2EB8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0681AD\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430008\n\t.word 0x02002021\n\t.word 0x0C068179\n\t.word 0x24050002\n\t.word 0x92020029\n\t.word 0x2403000A\n\t.word 0xA6030134\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A2EF4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A2F08(u8 *a) {
    u16 v;
    func_801A0618(a);
    v = *(u16 *)(a + 0x134);
    v -= 1;
    *(u16 *)(a + 0x134) = v;
    if ((s16)v <= 0) a[0x29]++;
}
; /* 0x54 */

__asm__(".globl func_801A2F5C\nfunc_801A2F5C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602013A\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA602013A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400008\n\t.word 0x24021000\n\t.word 0xA602013A\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A2FAC:\n\t.word 0x02002021\n\t.word 0x9602013A\n\t.word 0x24050001\n\t.word 0x0C06811B\n\t.word 0xA602013C\n\t.word 0x0C068127\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801A2FDC(void) {
}

__asm__(".globl func_801A2FE4\nfunc_801A2FE4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00808821\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x244643E8\n\t.word 0x24C80020\n\t.word 0xAFBF0040\n\t.word 0xAFB00038\n\t.L801A3008:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02202021\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400009\n\t.word 0x02202021\n\t.word 0x3C108010\n\t.word 0x3C05801D\n\t.word 0x8E06A5F0\n\t.word 0x0C0681C5\n\t.word 0x24A5F520\n\t.word 0x02202021\n\t.word 0x0C0682B8\n\t.word 0xAE02A5F0\n\t.L801A3098:\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02202021\n\t.word 0x08068C35\n\t.word 0x24020002\n\t.L801A30D0:\n\t.word 0x00001021\n\t.L801A30D4:\n\t.word 0x8FBF0040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_801A30EC(u8 *arg0) {
    extern u8 D_801D505C[];
    extern u8 D_801DE294[];
    extern u8 D_801E14FC[];
    extern u8 D_801D30E0[];
    extern u8 D_801DA074[];
    extern s32 startVibration(u8 *, s32, s32);
    extern void func_8019DAC4(u8 *, void *, s32, s32, s32, s32);
    extern u8 *func_80190DEC(u8 *, void *, int, u8 *);
    extern u8 *func_800BB084(u8 *);
    extern void func_801A00A4(void);
    extern void func_8019DECC(void);
    s32 v;

    v = startVibration(D_801D505C, 1, 0x80);
    *(u16 *)(D_801A44D0 + 0x52) = v;
    func_8019C384(arg0, &func_801A00A4, (s32)D_801DE294, 0x12, 0x2D, 2);
    func_8019DAC4(arg0, &func_8019DECC, (s32)D_801E14FC, 0x4AC, 0, 0);
    func_80190DEC(D_801D30E0, &func_801A10E4, 0x70, arg0);
    func_800BB084(D_801DA074);
    arg0[0x29] = (u8)(arg0[0x29] + 1);
}

extern s32 func_8019E6D0(void);
void func_801A31B8(EffectEntity *arg0) {
    if (func_8019E6D0() == 1) {
        arg0->pc++;
    }
}

__asm__(".globl func_801A31FC\nfunc_801A31FC:\n\t.word 0x3C02801D\n\t.word 0x8C42E26C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00808021\n\t.word 0x0C067931\n\t.word 0x00002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C96\n\t.word 0xA2020029\n\t.L801A323C:\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842001B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C067931\n\t.word 0x24040001\n\t.L801A3258:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A326C\nfunc_801A326C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842001C\n\t.word 0x14400010\n\t.word 0x3C04801D\n\t.word 0x24843A00\n\t.word 0x3C05801A\n\t.word 0x24A52A18\n\t.word 0x24060140\n\t.word 0x0C06437B\n\t.word 0x02003821\n\t.word 0x00402021\n\t.word 0x3C05801D\n\t.word 0x24A5518C\n\t.word 0x0C068149\n\t.word 0x24060001\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A32CC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_801A32E0(EffectEntity *arg0) {
    if (func_8019E6D0() == 1) {
        arg0->pc++;
    }
}

void func_801A3324(u8 *arg0) {
    extern s32 func_80190288(s32);
    if (*(s16 *)((u8 *)D_801CE26C + 0x166) == 0 && func_80190288(1) != 0) {
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A337C(u8 *arg0) {
    if (func_80190350(2) != 0) {
        arg0[0x29]++;
    }
}

void func_801A33C0(EffectEntity *arg0) {
    if (func_8019E6D0() == 1) {
        arg0->pc++;
    }
}

void func_801A3404(u8 *arg0) {
    if (*(s16 *)((u8 *)D_801CE26C + 0x166) == 0) {
        arg0[0x29]++;
    }
}
extern s32 func_80190288(s32);
void func_801A3438(u8 *a) {
    if (func_80190288(3)) {
        a[0x29] += 0x1;
    }
}



void func_801A347C(s32 a) {
    if (func_80190350(0x4)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A34C0(EffectEntity *arg0) {
    if (func_8019E6D0() == 1) {
        arg0->pc++;
    }
}

void func_801A3504(u8 *arg0) {
    if (*(s16 *)((u8 *)D_801CE26C + 0x166) == 0) {
        arg0[0x29]++;
    }
}

void func_801A3538(u8 *a) {
    if (func_80190288(6)) {
        a[0x29] += 0x1;



















































    }
}


void func_801A357C(u8 *arg0) {
    extern s32 func_80190350(s16);
    extern void func_800C4764(u8 *, s32, s32);
    extern u8 D_801A47F4[];
    if (func_80190350(6) != 0) {
        *(u16 *)(arg0 + 0x44) = *(u16 *)(arg0 + 0x24);
        func_800C4764(D_801A47F4, 0, 0x80);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A35D8(EffectEntity *arg0) {
    if (func_8019E6D0() == 1) {
        arg0->pc++;
    }
}

void func_801A361C(u8 *arg0) {
    if (*(s16 *)((u8 *)D_801CE26C + 0x166) == 0) {
        arg0[0x29]++;
    }
}

void func_801A3650(u8 *a) {
    if (func_80190288(7)) {
        a[0x29] += 0x1;
    }
}


__asm__(".globl func_801A3694\nfunc_801A3694:\n\t.word 0x84820024\n\t.word 0x84830044\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x28420014\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A36C0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

void func_801A36C8(s32 a) {
    if (func_80190350(0x8)) {
        *(u16 *)(a + 0x44) = 0x64;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A370C(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x44) - 1;
    *(u16 *)(arg0 + 0x44) = v;
    if ((s16)v < 0x13) {
        *(u16 *)(D_801A44D0 + 0x48) = 1;
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A3754(u8 *arg0) {
    s16 v = --*(s16 *)(arg0 + 0x44);

    *(s16 *)(arg0 + 0x44) = v;
    if ((v << 10) <= 0) {
        (*(u8 *)(arg0 + 0x29))++;
    }
}




















































void func_801A3788(u8 *arg0) {
    extern void *D_801A44D0;
    extern s32 func_80190288(s32);
    extern void stopVibration(s32);

    if (func_80190288(10)) {
        stopVibration(*(s16 *)(D_801A44D0 + 0x52));
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}


void func_801A37E8(void) {
}

extern void *memcpy(void *, const void *, unsigned int);

typedef struct {
    u8 pad000[0x24];
    s16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} P5B6_Entity;

extern u32 D_801A4410[];
s32 func_801902CC(P5B6_Entity *);
s32 p5b6_func_80190DC4(P5B6_Entity *) __asm__("func_80190DC4");

s32 func_801A37F0(P5B6_Entity *arg0) {
    u32 sp10[0x18];

    memcpy(sp10, D_801A4410, 0x60);
    func_801902CC(arg0);
    ((void (*)(P5B6_Entity *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            p5b6_func_80190DC4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

void func_801A38B4(void) {
}

__asm__(".globl func_801A38BC\nfunc_801A38BC:\n\t.word 0x3C02801A\n\t.word 0x8C4244D0\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x94420040\n\t.word 0x00000000\n\t.word 0x2442FFFE\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C620008\n\t.word 0x10400097\n\t.word 0x00809021\n\t.word 0x3C02801A\n\t.word 0x24424470\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A5E04C\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x24020001\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660128\n\t.word 0x0C0676B1\n\t.word 0x2407044C\n\t.word 0x3C04801D\n\t.word 0x248430E0\n\t.word 0x3C05801A\n\t.word 0x08068E65\n\t.word 0x24A514F8\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A5E240\n\t.word 0x3C02801D\n\t.word 0x8C43E26C\n\t.word 0x24020002\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C66012C\n\t.word 0x0C0676B1\n\t.word 0x24070170\n\t.word 0x3C04801D\n\t.word 0x248430E0\n\t.word 0x3C05801A\n\t.word 0x24A51614\n\t.L801A3994:\n\t.word 0x24060070\n\t.word 0x0C06437B\n\t.word 0x02403821\n\t.word 0x08068ED4\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A500A4\n\t.word 0x3C10801D\n\t.word 0x8E03E26C\n\t.word 0x2402002D\n\t.word 0xAFA20010\n\t.word 0x24020002\n\t.word 0xAFA20014\n\t.word 0x8C660108\n\t.word 0x0C0670E1\n\t.word 0x00003821\n\t.word 0x3C04801D\n\t.word 0x24843A00\n\t.word 0x3C05801A\n\t.word 0x24A52FE4\n\t.word 0x24060140\n\t.word 0x0C06437B\n\t.word 0x02403821\n\t.word 0x8E03E26C\n\t.word 0x00402021\n\t.word 0x8C650118\n\t.word 0x0C068149\n\t.word 0x2406003C\n\t.word 0x08068ED4\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A5E424\n\t.word 0x3C10801D\n\t.word 0x8E03E26C\n\t.word 0x24020003\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x8C660130\n\t.word 0x0C0676B1\n\t.word 0x2407032C\n\t.word 0x3C04801D\n\t.word 0x2484E6C0\n\t.word 0x3C058019\n\t.word 0x24A51D28\n\t.word 0x24060040\n\t.word 0x0C06437B\n\t.word 0x02403821\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A500A4\n\t.word 0x3C03801D\n\t.word 0x2463E0CC\n\t.word 0xAC430034\n\t.word 0x2403000F\n\t.word 0xA4430038\n\t.word 0x8E03E26C\n\t.word 0x2402002D\n\t.word 0xAFA20010\n\t.word 0x24020002\n\t.word 0xAFA20014\n\t.word 0x8C66010C\n\t.word 0x0C0670E1\n\t.word 0x2407000F\n\t.word 0x08068ED4\n\t.word 0x00000000\n\t.word 0x9244002A\n\t.word 0x8E43000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400022\n\t.word 0x00008021\n\t.word 0x02008821\n\t.L801A3AD0:\n\t.word 0x3C04801D\n\t.word 0x24843770\n\t.word 0x3C05801A\n\t.word 0x24A525A0\n\t.word 0x240600D0\n\t.word 0x0C06437B\n\t.word 0x02403821\n\t.word 0x9244002A\n\t.word 0x8E45000C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x8CA40004\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00000000\n\t.word 0x02231821\n\t.word 0x90630000\n\t.word 0x26100001\n\t.word 0xA043002D\n\t.word 0x9244002A\n\t.word 0x8E43000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE1\n\t.word 0x26310018\n\t.L801A3B50:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B0 */

__asm__(".globl func_801A3B6C\nfunc_801A3B6C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C068306\n\t.word 0x00808021\n\t.word 0x0C0679C9\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x2484E2E0\n\t.word 0x3C05801A\n\t.word 0x24A5EB58\n\t.word 0x24060030\n\t.word 0x0C06437B\n\t.word 0x02003821\n\t.word 0x3C04801D\n\t.word 0x2484E430\n\t.word 0x3C05801A\n\t.word 0x24A537F0\n\t.word 0x24060048\n\t.word 0x0C06437B\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern void func_800BFE1C(void *);

void func_801A3BE4(EffectEntity *arg0) {
    s32 i;

    if (*(s16 *)((u8 *)D_801A44D0 + 0x48) == 1) {
        for (i = 0; i < arg0->animSet->anims[arg0->unk02A].unk010; i++) {
            func_800BFE1C(&arg0->animSet->anims[arg0->unk02A].parts[i]);
        }
        arg0->pc++;
    }
}

void func_801A3CC0(u8 *arg0) {
    if ((arg0[0x28] == 0) || (*(s16 *)((u8 *)D_801A44D0 + 0x4C) == 1)) {
        arg0[0x29] += 1;
    }
}

void func_801A3D00(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801A3D28(void) {
}

extern u32 D_801A4490[];
extern void func_80191308(EffectEntity *arg0);

s32 func_801A3D30(EffectEntity *arg0) {
    u32 sp10[5];

    memcpy(sp10, D_801A4490, 0x14);
    func_80190F78(arg0);
    func_80191308(arg0);
    ((EffectHandler *)sp10)[arg0->pc](arg0);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_80190DC4((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A3DF0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A3E04(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A3E18\nfunc_801A3E18:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C050001\n\t.word 0x34A50680\n\t.word 0x3C04801D\n\t.word 0x8C82E0F0\n\t.word 0x3C03801D\n\t.word 0xAC62E6D0\n\t.word 0x244210E0\n\t.word 0x3C03801D\n\t.word 0xAC82E0F0\n\t.word 0xAC62E6D4\n\t.word 0x00451021\n\t.word 0x0C0670FD\n\t.word 0xAC82E0F0\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A3E78:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

extern u8 D_801CF3F0[];
void func_801A3E8C(u8 *arg0) {
    arg0[0x63] = 1;
    func_80190DEC(&D_801CF3F0, func_801A3D30, 0x58, arg0);
    arg0[0x29]++;
}

__asm__(".globl func_801A3EE4\nfunc_801A3EE4:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x08068FCF\n\t.word 0xA0830029\n\t.L801A3F2C:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A3F3C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A3F44(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A3F58(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A3F80(s32 a) {
    extern u8 D_801A4EA8[];
    func_800B2FF8(D_801A4EA8, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

void func_801A3FC4(UnkStruct62 *arg0) {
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

void func_801A3FC4(UnkStruct62 *arg0) {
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

void func_801A3FEC(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A4008(void) {
}

__asm__(".globl func_801A4010\nfunc_801A4010:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x244644A4\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A4030:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801D\n\t.word 0xAC44E0EC\n\t.word 0x9602005C\n\t.word 0x3C03801D\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64E0E8\n\t.word 0x3C02801D\n\t.word 0x8C43F198\n\t.word 0x3C02801D\n\t.word 0xAC43F190\n\t.word 0x3C02801D\n\t.word 0x8C43F1A0\n\t.word 0x08069047\n\t.word 0x3C02801D\n\t.L801A4100:\n\t.word 0x3C02801D\n\t.word 0x8C43F19C\n\t.word 0x3C02801D\n\t.word 0xAC43F190\n\t.word 0x3C02801D\n\t.word 0x8C43F1A4\n\t.word 0x3C02801D\n\t.L801A411C:\n\t.word 0xAC43F194\n\t.word 0x0C06444F\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x2484F3F0\n\t.word 0x3C02801D\n\t.word 0xA440E6E0\n\t.word 0x3C02801D\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440E6E2\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484E430\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484E2E0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24843A00\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484F180\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24844F10\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x248430E0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24843770\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484E6C0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064371\n\t.word 0x02002021\n\t.word 0x0806909F\n\t.word 0x24020002\n\t.L801A4278:\n\t.word 0x00001021\n\t.L801A427C:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x280 */
