/**
 * @file effect_040.c
 * @brief Scan
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "psxsdk/inline_c.h"
#include "ui/font.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFB20018\n\t.word 0x2452AD88\n\t.word 0x02402021\n\t.word 0x3C05801E\n\t.word 0x24A5ACB8\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x8E020004\n\t.word 0x24060064\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90510000\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x24A5985C\n\t.word 0x24060064\n\t.word 0x0C068A5C\n\t.word 0x00003821\n\t.word 0xAC50000C\n\t.word 0xA051002D\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630010\n\t.word 0x00000000\n\t.word 0xA443005A\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630011\n\t.word 0x00000000\n\t.word 0xA4430058\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x2484D298\n\t.L801A00AC:\n\t.word 0x3C04801E\n\t.word 0x2484AEF8\n\t.word 0x3C05801E\n\t.word 0x24A5AD98\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C03801E\n\t.word 0x3C02801B\n\t.word 0x2442D298\n\t.word 0xAC62ACA4\n\t.word 0x3C03801E\n\t.word 0x24424000\n\t.word 0x0C02CA80\n\t.word 0xAC62ACA8\n\t.word 0x3C04801E\n\t.word 0x2484B868\n\t.word 0x3C05801E\n\t.word 0x24A5AF08\n\t.word 0x24060078\n\t.word 0x0C02CA80\n\t.word 0x24070014\n\t.word 0x3C04801E\n\t.word 0x2484DAD8\n\t.word 0x3C05801E\n\t.word 0x24A5B878\n\t.word 0x24060058\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x3C04801E\n\t.word 0x2484E358\n\t.word 0x3C05801E\n\t.word 0x24A5DAE8\n\t.word 0x2406006C\n\t.word 0x0C02CA80\n\t.word 0x24070014\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A0158\nfunc_801A0158:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801E\n\t.word 0xA202E368\n\t.word 0x0C0083E1\n\t.word 0x2610E368\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801E\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC62E37C\n\t.word 0x3C03801E\n\t.word 0x24020014\n\t.word 0xAC62E380\n\t.word 0x3C03801E\n\t.word 0x24020003\n\t.word 0xAC62E384\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern s32 D_801DACA0;
extern u8 D_801DE368[];
extern s32 D_801DACA0, D_801DE37C, D_801DE380, D_801DE384;
extern s32 func_8002C56C(s32, s32, s32, s32, u8 *, s32);

void func_801A02A8(u32 arg0) {
    u8 sp18[0x10];
    u8 *ot = (u8 *)D_800FA5E8 + 0x14;
    s32 i;

    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}


    u8 buf[9];
    s32 ot = (s32)D_800FA5E8 + 0x14;
    u8 sp18[0x10];
    u8 *ot = (u8 *)D_800FA5E8 + 0x14;
    s32 i;
    u32 v = arg0;

    for (i = 7; i >= 0; i--) {
        buf[i] = D_801DE368[v & 0xF];
        v >>= 4;
        sp18[i] = *(D_801DE368 + (arg0 & 0xF));
        arg0 >>= 4;
    }
    buf[8] = 0;
    D_801DACA0 = func_8002C56C(ot, D_801DACA0, D_801DE37C, D_801DE380, buf, D_801DE384);
    sp18[8] = 0;
    D_801DACA0 = (s32)func_8002C56C(ot, (void *)D_801DACA0, D_801DE37C, D_801DE380, sp18, D_801DE384);
    D_801DE37C += 0x48;
}



void func_801A0354(void) {
    D_801DE37C = 0xA;
    D_801DE380 += 0xA;
}

void func_801A0374(void) {
}

void func_801A037C(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (POLY_FT4 *)D_801DACA0;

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
    D_801DACA0 = (s32)poly;
}

void func_801A0478(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (POLY_FT4 *)D_801DACA0;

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
    D_801DACA0 = (s32)poly;
}

void func_801A0574(u16 *arg0) {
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

void func_801A05AC(MATRIX *m, s32 angle) {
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

void func_801A073C(MATRIX *m, s32 angle) {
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

void func_801A08C8(MATRIX *m, s32 angle) {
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

__asm__(".globl func_801A0A54\nfunc_801A0A54:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000A5\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90014\n\t.L801A0A9C:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA122FFEF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A0B14:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A0B38:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A0BA0:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0BD8:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0BF0:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0C08:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0C20:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0C38:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0C54:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0CA4:\n\t.word 0x3C02801E\n\t.word 0x8C42E388\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290018\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70018\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0D04:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF62\n\t.word 0x25CE000C\n\t.L801A0D18:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E0 */

__asm__(".globl func_801A0D34\nfunc_801A0D34:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000BB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90018\n\t.L801A0D7C:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFEC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFEC\n\t.L801A0DF4:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFEC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFEC\n\t.L801A0E18:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400081\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A0E80:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0ED0:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0EE8:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0F00:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0F18:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0F30:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x35080040\n\t.L801A0F48:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0F70:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0F8C:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0FDC:\n\t.word 0x3C02801E\n\t.word 0x8C42E388\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529001C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A103C:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF4C\n\t.word 0x25CE000C\n\t.L801A1050:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

__asm__(".globl func_801A106C\nfunc_801A106C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000D2\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90020\n\t.L801A10B4:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFE4\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE4\n\t.L801A112C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE4\n\t.L801A1150:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400089\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF6\n\t.word 0x95430010\n\t.word 0x0806847C\n\t.word 0x00431021\n\t.L801A11E0:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A11F0:\n\t.word 0x00000000\n\t.word 0xA522FFF6\n\t.L801A11F8:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430014\n\t.word 0x0806848B\n\t.word 0x00431021\n\t.L801A121C:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A122C:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.word 0x00004021\n\t.L801A1238:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A126C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A12A4:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A12BC:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A12D4:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A12EC:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1304:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1320:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1370:\n\t.word 0x3C02801E\n\t.word 0x8C42E388\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A13D0:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF35\n\t.word 0x25CE0014\n\t.L801A13E4:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

__asm__(".globl func_801A1400\nfunc_801A1400:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000EB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90028\n\t.L801A1448:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A14C0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A14E4:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430010\n\t.word 0x08068564\n\t.word 0x00431021\n\t.L801A1580:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1590:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.L801A1598:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068573\n\t.word 0x00431021\n\t.L801A15BC:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A15CC:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A15D8:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A160C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A165C:\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1674:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A168C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A16A4:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A16BC:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A16D4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A16FC:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1718:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1768:\n\t.word 0x3C02801E\n\t.word 0x8C42E388\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A17C8:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF1C\n\t.word 0x25CE0018\n\t.L801A17DC:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F8 */

__asm__(".globl func_801A17F8\nfunc_801A17F8:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B4\n\t.word 0xAD6D0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E9001C\n\t.L801A184C:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A18C0:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A18E4:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400069\n\t.word 0x00000000\n\t.L801A194C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1984:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A199C:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A19B4:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A19CC:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A19E4:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A1A00:\n\t.word 0x1046003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080686A4\n\t.word 0x3C02801E\n\t.L801A1A74:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801E\n\t.L801A1A90:\n\t.word 0x8C42E388\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290020\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1AEC:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF54\n\t.word 0x25AD0014\n\t.L801A1B00:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A1B20\nfunc_801A1B20:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D5\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E90024\n\t.L801A1B68:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFDF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE0\n\t.L801A1BE0:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE0\n\t.L801A1C04:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A1C6C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1CBC:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1CD4:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1CEC:\n\t.word 0x9522FFE6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1D04:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1D1C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A1D34:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1D5C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1D78:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806878D\n\t.word 0x3C02801E\n\t.L801A1E0C:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801E\n\t.L801A1E34:\n\t.word 0x8C42E388\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290028\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1E90:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF32\n\t.word 0x25AD0018\n\t.L801A1EA4:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

__asm__(".globl func_801A1EC0\nfunc_801A1EC0:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000E2\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E90028\n\t.L801A1F08:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A1F80:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A1FA4:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400099\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068811\n\t.word 0x00431021\n\t.L801A2034:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2044:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A204C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068820\n\t.word 0x00431021\n\t.L801A2070:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2080:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A208C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.L801A20C0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A20F8:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2110:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2128:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2140:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2158:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2174:\n\t.word 0x24020007\n\t.word 0x1062003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A20014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068882\n\t.word 0x3C02801E\n\t.L801A21EC:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801E\n\t.L801A2208:\n\t.word 0x8C42E388\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2264:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF25\n\t.word 0x25AD001C\n\t.L801A2278:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D4 */

__asm__(".globl func_801A2294\nfunc_801A2294:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B200105\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90034\n\t.L801A22DC:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000D\n\t.word 0xA122FFCF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFD0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFD0\n\t.L801A2354:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFD0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFD0\n\t.L801A2378:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFD8\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430010\n\t.word 0x08068909\n\t.word 0x00431021\n\t.L801A2414:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2424:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.L801A242C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFDA\n\t.word 0x95430014\n\t.word 0x08068918\n\t.word 0x00431021\n\t.L801A2450:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2460:\n\t.word 0x00000000\n\t.word 0xA522FFDA\n\t.word 0x00004021\n\t.L801A246C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A24A0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A24F0:\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2508:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2520:\n\t.word 0x9522FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2538:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2550:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A2568:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2590:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A25AC:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806899A\n\t.word 0x3C02801E\n\t.L801A2640:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801E\n\t.L801A2668:\n\t.word 0x8C42E388\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290038\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70038\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A26C4:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF02\n\t.word 0x25AD0024\n\t.L801A26D8:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x460 */

__asm__(".globl func_801A26F4\nfunc_801A26F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A2734:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A2754:\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C03801E\n\t.word 0xAC62E388\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068295\n\t.word 0x02403021\n\t.word 0x080689EF\n\t.word 0x00403821\n\t.L801A27B4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A27BC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06834D\n\t.word 0x02403021\n\t.word 0x080689FC\n\t.word 0x00403821\n\t.L801A27E8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A27F0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06841B\n\t.word 0x02403021\n\t.word 0x08068A09\n\t.word 0x00403821\n\t.L801A281C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A2824:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068500\n\t.word 0x02403021\n\t.word 0x08068A16\n\t.word 0x00403821\n\t.L801A2850:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A2858:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0685FE\n\t.word 0x02403021\n\t.word 0x08068A23\n\t.word 0x00403821\n\t.L801A2884:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A288C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0686C8\n\t.word 0x02403021\n\t.word 0x08068A30\n\t.word 0x00403821\n\t.L801A28B8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A28C0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0687B0\n\t.word 0x02403021\n\t.word 0x08068A3D\n\t.word 0x00403821\n\t.L801A28EC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A28F4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0688A5\n\t.word 0x02403021\n\t.word 0x08068A4A\n\t.word 0x00403821\n\t.L801A2920:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A2928:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

void func_801A2948(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A2970\nfunc_801A2970:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x08068AB9\n\t.word 0x00001021\n\t.L801A29A0:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A29AC:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A29B8:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A29CC:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x08068AB8\n\t.word 0xACE70010\n\t.L801A29E4:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068A80\n\t.word 0xACE70014\n\t.L801A29FC:\n\t.word 0xACE20014\n\t.L801A2A00:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A2AE0:\n\t.word 0x00E01021\n\t.L801A2AE4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A2AFC(EffectEntity *entity) {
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

void func_801A2C30(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A2C60(u8 *arg0, u8 *arg1) {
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

void func_801A2C90(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A2CC0(EffectEntity *entity) {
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

void func_801A2DFC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A2E2C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A2E5C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A2E8C\nfunc_801A2E8C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A2F38:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08068BF4\n\t.word 0xA6220018\n\t.L801A2FB0:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A2FD0:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068C05\n\t.word 0xA622001A\n\t.L801A2FF4:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A3014:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068C16\n\t.word 0xA622001C\n\t.L801A3038:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A3058:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A306C:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A30D8(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

__asm__(".globl func_801A3128\nfunc_801A3128:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94440050\n\t.word 0x94430048\n\t.word 0x9445004A\n\t.word 0x94460054\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00043C03\n\t.word 0x94430052\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00C23023\n\t.word 0x00031C00\n\t.word 0x00032C03\n\t.word 0x00A7102A\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061C03\n\t.word 0x0067102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x08068C71\n\t.word 0x00E21021\n\t.L801A3190:\n\t.word 0x000617C2\n\t.word 0x08068C71\n\t.word 0x00621021\n\t.L801A319C:\n\t.word 0x00063400\n\t.word 0x00062403\n\t.word 0x0085102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000617C2\n\t.word 0x08068C71\n\t.word 0x00821021\n\t.L801A31BC:\n\t.word 0x000317C2\n\t.word 0x00A21021\n\t.L801A31C4:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0xA4 */

s16 func_801A31CC(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

__asm__(".globl func_801A31FC\nfunc_801A31FC:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94430050\n\t.word 0x94450048\n\t.word 0x94440054\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00822023\n\t.word 0x00031C00\n\t.word 0x00033403\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A6102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x08068C93\n\t.word 0x00A21021\n\t.L801A3244:\n\t.word 0x000317C2\n\t.word 0x00C21021\n\t.L801A324C:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0x58 */

s16 func_801A3254(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A3278(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A32C0(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

s16 func_801A3308(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A33C0(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    func_801A0574((u16 *)&sp10);
    func_801A073C(&sp10, *(s16 *)(arg0 + 0x46));
    func_801A05AC(&sp10, *(s16 *)(arg0 + 0x44));
    func_801A08C8(&sp10, *(s16 *)(arg0 + 0x48));
    sp10.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.t[2] = *(s16 *)(arg0 + 0x20);
    ScaleMatrix(&sp10, (VECTOR *)(arg0 + 0x30));
    SetRotMatrix(&sp10);
    SetTransMatrix(&sp10);
    prim = func_800B3698(0x58);
    prim->dispatch = *(s32 **)(arg0 + 0x4C);
    memcpy((u8 *)prim + 8, arg0 + 0x40, 4);
    prim->flags = 0x30;
    prim->depth = *(s16 *)(arg0 + 0x50);
    prim->flags |= 0xC0;
    head = D_801DACA0;
    D_801DACA0 = func_801A26F4(prim, (u8 *)D_800FA5E8 + 0x44, 2, (void *)head);
    func_800B36B8(0x58);
}

__asm__(".globl func_801A36C8\nfunc_801A36C8:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x24530008\n\t.word 0xAFB20018\n\t.word 0x24B20008\n\t.word 0xAFB10014\n\t.word 0x24D10008\n\t.word 0x24040008\n\t.word 0xAFB00010\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0x8C540004\n\t.word 0x0C02CDA6\n\t.word 0x00E08021\n\t.word 0x00001821\n\t.word 0x00402021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x24021000\n\t.word 0x00501023\n\t.word 0xAC820000\n\t.word 0x1A800025\n\t.word 0xAC900004\n\t.L801A3728:\n\t.word 0x8C880000\n\t.word 0x00000000\n\t.word 0x48884000\n\t.word 0x966C0000\n\t.word 0x966D0002\n\t.word 0x966E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x26730008\n\t.word 0x8C880004\n\t.word 0x00000000\n\t.word 0x48884000\n\t.word 0x964C0000\n\t.word 0x964D0002\n\t.word 0x964E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x26520008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x24630001\n\t.word 0x0074102A\n\t.word 0x1440FFDD\n\t.word 0x26310008\n\t.L801A37B8:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

void func_801A3414(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A3480(s32 *dst, s32 n) {
    s32 i;
    for (i = 0; i < n / 4; i++) {
        *dst++ = 0;
    }
}


extern s32 func_800CBC68(BattleEffectPrim *, u32 *, s32, s32);

void func_801A34B8(EffectEntity *arg0) {
    u8 *p = (u8 *)arg0;
    MATRIX m;
    BattleEffectPrim *prim;

    if (*(u16 *)(p + 0x26) & EFFECT_FLAG_DONE) {
        return;
    }
    func_801A0574((u16 *)&m);
    func_801A073C(&m, *(s16 *)(p + 0x46));
    func_801A05AC(&m, *(s16 *)(p + 0x44));
    func_801A08C8(&m, *(s16 *)(p + 0x48));
    m.t[0] = *(s16 *)(p + 0x1C);
    m.t[1] = *(s16 *)(p + 0x1E);
    m.t[2] = *(s16 *)(p + 0x20);
    ScaleMatrix(&m, (VECTOR *)(p + 0x30));
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim = func_800B3698(0x58);
    prim->dispatch = *(s32 **)(p + 0x4C);
    memcpy((u8 *)prim + 0x8, p + 0x40, 4);
    prim->flags = 0x30;
    prim->depth = *(s16 *)(p + 0x50);
    prim->flags |= 0xC0;
    D_801DACA0 = func_800CBC68(prim, D_800FA5E8->ot, 2, D_801DACA0);
    func_800B36B8(0x58);
}

extern s32 func_801A26F4(void *, void *, s32, void *);

void func_801A35C0(u8 *arg0) {
    MATRIX sp10;
    BattleEffectPrim *prim;
    s32 head;

void func_801A36C8(s16 *arg0, s16 *arg1, s16 *arg2, s16 arg3) {
    s16 *p0 = arg0 + 4;
    s16 *p1 = arg1 + 4;
    s16 *p2 = arg2 + 4;
    s32 n = *(s32 *)((u8 *)arg0 + 4);
    s32 *scratch = func_800B3698(8);
    s32 i;
    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    func_801A0574((u16 *)&sp10);
    func_801A073C(&sp10, *(s16 *)(arg0 + 0x46));
    func_801A05AC(&sp10, *(s16 *)(arg0 + 0x44));
    func_801A08C8(&sp10, *(s16 *)(arg0 + 0x48));
    sp10.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.t[2] = *(s16 *)(arg0 + 0x20);
    ScaleMatrix(&sp10, (VECTOR *)(arg0 + 0x30));
    SetRotMatrix(&sp10);
    SetTransMatrix(&sp10);
    prim = func_800B3698(0x58);
    prim->dispatch = *(s32 **)(arg0 + 0x4C);
    memcpy((u8 *)prim + 8, arg0 + 0x40, 4);
    prim->flags = 0x30;
    prim->depth = *(s16 *)(arg0 + 0x50);
    prim->flags |= 0xC0;
    head = D_801DACA0;
    D_801DACA0 = func_801A26F4(prim, (u8 *)D_800FA5E8 + 0x44, 2, (void *)head);
    func_800B36B8(0x58);
}


    scratch[0] = ONE - arg3;
    scratch[1] = arg3;
    for (i = 0; i < n; i++) {
        __asm__ volatile("" : : "r"(p2), "r"(p1), "r"(p0));
        gte_lddp(scratch[0]);
        gte_ldsv((SVECTOR *)p0);
        gte_gpf1();
        p0 += 4;
        gte_lddp(scratch[1]);
        gte_ldsv((SVECTOR *)p1);
        gte_gpl1();
        p1 += 4;
        gte_stsv((SVECTOR *)p2);
        p2 += 4;
    }
    func_800B36B8(8);
}

__asm__(".globl func_801A37E4\nfunc_801A37E4:\n\t.word 0x94820050\n\t.word 0x84830052\n\t.word 0x94850052\n\t.word 0x24420001\n\t.word 0xA4820050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x14600003\n\t.word 0x24020001\n\t.word 0x08068E09\n\t.word 0x00001021\n\t.L801A3814:\n\t.word 0x94830026\n\t.word 0xA4850050\n\t.word 0x34630004\n\t.word 0xA4830026\n\t.L801A3824:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801A382C(u8 *arg0, u8 *arg1) {
    u16 *counter = (u16 *)(arg0 + 0x50);
    s32 limit = *(s16 *)(arg0 + 0x52);

    (*counter)++;
    if (limit < (s16)*counter) {
        *counter = 0;
    }
}

extern s32 D_801DACA0;
extern void func_801A0574(u16 *);
void func_801A385C(u8 *arg0, s16 arg1) {
    MATRIX sp10;
    VECTOR sp30;
    BattleSpritePrim *prim;
    s32 head;

    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    prim = func_800B3698(0xB4);
    sp30.vz = arg1;
    sp30.vy = arg1;
    sp30.vx = arg1;
    func_801A0574((u16 *)&sp10);
    ScaleMatrix(&sp10, &sp30);
    sp10.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.t[2] = *(s16 *)(arg0 + 0x20);
    SetRotMatrix(&sp10);
    SetTransMatrix(&sp10);
    prim->anim = *(BattleSpriteAnim **)(arg0 + 0x4C);
    prim->frame = *(u16 *)(arg0 + 0x50);
    prim->flags = 0;
    head = D_801DACA0;
    D_801DACA0 = (s32)func_800C9E10(prim, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)head);
    func_800B36B8(0xB4);
}

__asm__(".globl func_801A3940\nfunc_801A3940:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00432021\n\t.word 0x90850004\n\t.word 0x00000000\n\t.word 0x24A2FFDC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x2402FFFF\n\t.word 0x8C83007C\n\t.word 0x00000000\n\t.word 0x1462002F\n\t.word 0x00000000\n\t.word 0x08068E92\n\t.word 0x240500A0\n\t.L801A3998:\n\t.word 0x00A01821\n\t.word 0x2402002B\n\t.word 0x14620009\n\t.word 0x24020077\n\t.word 0x8C820074\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x24020001\n\t.word 0x10620023\n\t.word 0x00000000\n\t.word 0x08068E92\n\t.word 0x240500A1\n\t.L801A39C8:\n\t.word 0x14620009\n\t.word 0x2402003B\n\t.word 0x8C820074\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x08068E92\n\t.word 0x240500A2\n\t.L801A39F0:\n\t.word 0x1462000C\n\t.word 0x2402004B\n\t.word 0x8483009A\n\t.word 0x24021800\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x08068E92\n\t.word 0x240500A3\n\t.L801A3A10:\n\t.word 0x24022000\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x08068E92\n\t.word 0x240500A4\n\t.L801A3A24:\n\t.word 0x14620008\n\t.word 0x00000000\n\t.word 0x8C820074\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x24020001\n\t.word 0x10620002\n\t.word 0x00000000\n\t.word 0x240500A5\n\t.L801A3A48:\n\t.word 0x03E00008\n\t.word 0x00A01021"); /* 0x110 */

s32 func_801A3940(s16 arg0) {
    u8 *slot = (u8 *)&D_800EF2D0[arg0];
    s16 result = *(u8 *)(slot + 4);
void func_801A385C(u8 *arg0, s16 arg1) {
    MATRIX sp10;
    VECTOR sp30;
    BattleSpritePrim *prim;
    s32 head;

    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    prim = func_800B3698(0xB4);
    sp30.vz = arg1;
    sp30.vy = arg1;
    sp30.vx = arg1;
    func_801A0574((u16 *)&sp10);
    ScaleMatrix(&sp10, &sp30);
    sp10.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.t[2] = *(s16 *)(arg0 + 0x20);
    SetRotMatrix(&sp10);
    SetTransMatrix(&sp10);
    prim->anim = *(BattleSpriteAnim **)(arg0 + 0x4C);
    prim->frame = *(u16 *)(arg0 + 0x50);
    prim->flags = 0;
    head = D_801DACA0;
    D_801DACA0 = (s32)func_800C9E10(prim, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)head);
    func_800B36B8(0xB4);
}


    if (result >= 36 && result <= 37) {
        if (*(u32 *)(slot + 0x7C) == (u32)-1) {
            result = 0xA0;
        }
    } else if (result == 43) {
        if (((EffectStruct *)*(u32 *)(slot + 0x74))->unk0 != 1) {
            result = 0xA1;
        }
    } else if (result == 119) {
        if (((EffectStruct *)*(u32 *)(slot + 0x74))->unk0 != 1) {
            result = 0xA2;
        }
    } else if (result == 59) {
        s16 v = *(s16 *)(slot + 0x9A);

        if (v == 0x1800) {
            result = 0xA3;
        } else if (v == 0x2000) {
            result = 0xA4;
        }
    } else if (result == 75) {
        if (((EffectStruct *)*(u32 *)(slot + 0x74))->unk0 != 1) {
            result = 0xA5;
        }
    }
    return result;
}

extern u8 *D_801AA320;
extern u8 D_801D62B8[];
s32 func_801A3A50(u8 *a) {
    s32 v=func_801A3940(a[0x2D]); u8 *p=D_801AA320;
    *(u16*)(p+0x4C)=v;
    return (s32)((v<<16)>>12)+(s32)D_801D62B8;
}

__asm__(".globl func_801A3A94\nfunc_801A3A94:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x00501023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0xAFB20038\n\t.word 0x2472F2D0\n\t.word 0xAFB10034\n\t.word 0x00528821\n\t.word 0xAFBF003C\n\t.word 0x0C02CDBA\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x02002021\n\t.word 0x0C068E50\n\t.word 0xAC62E3B4\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030054\n\t.word 0x1443001A\n\t.word 0x00002821\n\t.word 0x00002021\n\t.word 0x00604821\n\t.word 0x24080060\n\t.word 0x24070061\n\t.word 0x27A60010\n\t.word 0x02401821\n\t.L801A3B14:\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x10490005\n\t.word 0x00000000\n\t.word 0x10480003\n\t.word 0x00000000\n\t.word 0x14470006\n\t.word 0x00000000\n\t.L801A3B34:\n\t.word 0x00051400\n\t.word 0x00021383\n\t.word 0x00461021\n\t.word 0xAC430000\n\t.word 0x24A50001\n\t.L801A3B48:\n\t.word 0x24840001\n\t.word 0x28820007\n\t.word 0x1440FFF0\n\t.word 0x2463009C\n\t.word 0x08068EEA\n\t.word 0x00051400\n\t.L801A3B60:\n\t.word 0x02202021\n\t.word 0x00803021\n\t.word 0x27A30010\n\t.L801A3B6C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x00051400\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0xAC440000\n\t.word 0x24A50001\n\t.L801A3B90:\n\t.word 0x8C84008C\n\t.word 0x00000000\n\t.word 0x10860003\n\t.word 0x00051400\n\t.word 0x1480FFF2\n\t.word 0x00000000\n\t.L801A3BA8:\n\t.word 0x00021383\n\t.word 0x03A21021\n\t.word 0xAC400010\n\t.word 0x27AA0010\n\t.word 0x24090001\n\t.word 0x3C02801E\n\t.word 0x2442E398\n\t.word 0x00403021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x24CB001C\n\t.L801A3BD4:\n\t.word 0x00002821\n\t.word 0xACC00000\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x01402021\n\t.word 0x00C04021\n\t.word 0x00051400\n\t.L801A3BF4:\n\t.word 0x00021383\n\t.word 0x00801821\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x14E20002\n\t.word 0x24A20001\n\t.word 0xAD090000\n\t.L801A3C14:\n\t.word 0x00402821\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1440FFF1\n\t.word 0x00051400\n\t.L801A3C34:\n\t.word 0x24C60004\n\t.word 0x00CB102A\n\t.word 0x1440FFE5\n\t.word 0x24E7009C\n\t.word 0x8FBF003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1CC */

extern u8 D_801ACD0C;
void func_801A3C60(u8 *arg0) {
    *(s16 *)(arg0 + 0x1C) = 0x190;
    *(s16 *)(arg0 + 0x1E) = 0xC0;
    *(s16 *)(arg0 + 0x20) = 0x900;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801ACD0C;
    *(s16 *)(arg0 + 0x52) = 0x1F;
    arg0[0x29]++;
}

void func_801A3C9C(u8 *arg0) {
    extern s32 func_801A37E4(void);
    extern u8 D_801AD030;
    if (func_801A37E4()) {
        *(u32 *)(arg0 + 0x4C) = (u32)&D_801AD030;
        *(u16 *)(arg0 + 0x52) = 3;
        *(u16 *)(arg0 + 0x50) = 0;
        *(u16 *)(arg0 + 0x26) &= ~0x4;
        arg0[0x29]++;
    }
}

void func_801A3CF8(u8 *arg0) {
    extern s16 D_801DAC78;
    void func_801A382C();
    func_801A382C();
    if (D_801DAC78 == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A3D4C(void) {
}

__asm__(".section .rodata\n\tD_801AA114:\n\t.word func_801A3C60\n\t.word func_801A3C9C\n\t.word func_801A3CF8\n\t.word func_801A3D4C\n\t.section .text\n");

extern void func_801A385C(u8 *arg0, s32 arg1);

typedef void (*OpFn4_801A3D54)(u8 *);
typedef struct { OpFn4_801A3D54 f0, f1, f2, f3; } OT4_801A3D54;
extern OT4_801A3D54 D_801AA114;

s32 func_801A3D54(u8 *arg0) {
    OT4_801A3D54 t = D_801AA114;

    ((OpFn4_801A3D54 *)&t)[arg0[0x29]](arg0);
    func_801A385C(arg0, 0x400);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A3E0C\nfunc_801A3E0C:\n\t.word 0x3C03801E\n\t.word 0x3C028010\n\t.word 0x8C880050\n\t.word 0x8C42A5E8\n\t.word 0x8C67ACA0\n\t.word 0x244A0014\n\t.word 0x85030000\n\t.word 0x240200FF\n\t.word 0x1062005B\n\t.word 0x3C02801E\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0BFF00\n\t.word 0x24E5000E\n\t.word 0x2506000A\n\t.L801A3E48:\n\t.word 0x24020003\n\t.word 0xA0A2FFF5\n\t.word 0x24020040\n\t.word 0xA0A2FFF9\n\t.word 0x90C20002\n\t.word 0x00000000\n\t.word 0xA0A2FFF6\n\t.word 0x90C20003\n\t.word 0x00000000\n\t.word 0xA0A2FFF7\n\t.word 0x90C20004\n\t.word 0x00000000\n\t.word 0xA0A2FFF8\n\t.word 0x84C3FFFA\n\t.word 0x84820064\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A3E9C:\n\t.word 0x9482001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x244200A0\n\t.word 0xA4A2FFFA\n\t.word 0x84C3FFFC\n\t.word 0x84820064\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A3ED0:\n\t.word 0x9482001E\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x2442006C\n\t.word 0xA4A2FFFC\n\t.word 0x84C3FFFE\n\t.word 0x84820064\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A3F04:\n\t.word 0x9482001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x244200A0\n\t.word 0xA4A2FFFE\n\t.word 0x84C30000\n\t.word 0x84820064\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A3F38:\n\t.word 0x24C60010\n\t.word 0x25080010\n\t.word 0x9482001E\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x2442006C\n\t.word 0xA4A20000\n\t.word 0x24A50010\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x85030000\n\t.word 0x240200FF\n\t.word 0x1462FFAD\n\t.word 0x24E70010\n\t.word 0x3C02801E\n\t.L801A3F9C:\n\t.word 0x03E00008\n\t.word 0xAC47ACA0"); /* 0x198 */

__asm__(".globl func_801A3FA4\nfunc_801A3FA4:\n\t.word 0x3C08801E\n\t.word 0x3C028010\n\t.word 0x8D06ACA0\n\t.word 0x8C47A5E8\n\t.word 0x24020003\n\t.word 0xA0C20003\n\t.word 0x24020040\n\t.word 0xA0C20007\n\t.word 0x240200FF\n\t.word 0xA0C00004\n\t.word 0xA0C20005\n\t.word 0xA0C00006\n\t.word 0x94820000\n\t.word 0x8CC30000\n\t.word 0xA4C20008\n\t.word 0x94820002\n\t.word 0x3C0400FF\n\t.word 0xA4C2000A\n\t.word 0x94A20000\n\t.word 0x3484FFFF\n\t.word 0xA4C2000C\n\t.word 0x94A20002\n\t.word 0x3C05FF00\n\t.word 0xA4C2000E\n\t.word 0x8CE20014\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0x00C42024\n\t.word 0xACC30000\n\t.word 0x8CE20014\n\t.word 0x24C60010\n\t.word 0xAD06ACA0\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0x03E00008\n\t.word 0xACE20014"); /* 0x94 */

__asm__(".globl func_801A4038\nfunc_801A4038:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00028\n\t.word 0x00A08021\n\t.word 0x3C02801E\n\t.word 0xAFB30034\n\t.word 0x8C53ACA0\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x00063400\n\t.word 0xAFB1002C\n\t.word 0x00068C03\n\t.word 0xAFA40050\n\t.word 0x02202021\n\t.word 0xAFB20030\n\t.word 0x00E09021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0x0C00FB8D\n\t.word 0x245E0014\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0xA7B20010\n\t.word 0x24420FFF\n\t.L801A40B0:\n\t.word 0x00021302\n\t.word 0xA7A20018\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022B02\n\t.word 0x24420FFF\n\t.word 0x00022B02\n\t.L801A40D8:\n\t.word 0x00121400\n\t.word 0x18400053\n\t.word 0x0000A821\n\t.word 0xAFB00020\n\t.word 0x3C1700FF\n\t.word 0x36F7FFFF\n\t.word 0x2670000E\n\t.L801A40F4:\n\t.word 0x26310080\n\t.word 0x32310FFF\n\t.word 0x02202021\n\t.word 0x0C00FB8D\n\t.word 0x00A0B021\n\t.word 0x8FA80020\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x97B40018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x02202021\n\t.word 0x24420FFF\n\t.L801A4128:\n\t.word 0x0C00FB59\n\t.word 0x00029303\n\t.word 0x8FA80020\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA7B20018\n\t.word 0x24630FFF\n\t.L801A414C:\n\t.word 0x24020003\n\t.word 0xA202FFF5\n\t.word 0x24020040\n\t.word 0xA202FFF9\n\t.word 0x240200FF\n\t.word 0xA200FFF6\n\t.word 0xA202FFF7\n\t.word 0xA200FFF8\n\t.word 0x8FA80050\n\t.word 0x00000000\n\t.word 0x9502001C\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0x244200A0\n\t.word 0xA602FFFA\n\t.word 0x9502001E\n\t.word 0x00000000\n\t.word 0x00561021\n\t.word 0x2442006C\n\t.word 0xA602FFFC\n\t.word 0x9502001C\n\t.word 0x00031B03\n\t.word 0x00521021\n\t.word 0x244200A0\n\t.word 0xA602FFFE\n\t.word 0x9502001E\n\t.word 0x00602821\n\t.word 0x00431021\n\t.word 0x9603FFFE\n\t.word 0x2442006C\n\t.word 0xA6020000\n\t.word 0x8FA80060\n\t.word 0x26B50001\n\t.word 0xA5030000\n\t.word 0x96020000\n\t.word 0x26100010\n\t.word 0xA5020002\n\t.word 0x3C08FF00\n\t.word 0x8E630000\n\t.word 0x8FC20000\n\t.word 0x00681824\n\t.word 0x00571024\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8FC20000\n\t.word 0x02771824\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0xAFC20000\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x02A2102A\n\t.word 0x1440FFB3\n\t.word 0x26730010\n\t.L801A422C:\n\t.word 0x3C02801E\n\t.word 0xAC53ACA0\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_801A4268\nfunc_801A4268:\n\t.word 0x24020480\n\t.word 0xA4820020\n\t.word 0x24021000\n\t.word 0xAC820038\n\t.word 0x24020A00\n\t.word 0xA4820048\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420004\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x34 */

void func_801A429C(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 3) {
        arg0[0x29]++;
    }
}

typedef struct { u16 lo; u16 hi; } EffectHalves_801A42C8;
typedef struct { s16 lo; s16 hi; } EffectSignedHalves_801A42C8;
extern EffectHalves_801A42C8 D_801D6D60[];
extern EffectSignedHalves_801A42C8 D_801D6DA8[];
extern u8 D_801D6D18[];
extern u8 D_801D6D3C[];

void func_801A42C8(u8 *arg0) {
    *(u16 *)(arg0 + 0x26) &= ~4;
    *(s16 *)(arg0 + 0x1C) = D_801D6D60[*(s16 *)(arg0 + 0x24)].lo - 0x3C;
    *(s16 *)(arg0 + 0x1E) = D_801D6D60[*(s16 *)(arg0 + 0x24)].hi + 0x3C;
    *(s32 *)(arg0 + 0x30) = D_801D6DA8[*(s16 *)(arg0 + 0x24)].lo;
    *(s32 *)(arg0 + 0x34) = D_801D6DA8[*(s16 *)(arg0 + 0x24)].hi;
    *(u16 *)(arg0 + 0x5C) = *(u16 *)(D_801D6D18 + *(s16 *)(arg0 + 0x24) * 2);
    *(u16 *)(arg0 + 0x5E) = *(u16 *)(D_801D6D3C + *(s16 *)(arg0 + 0x24) * 2);
    if (*(s16 *)(arg0 + 0x24) >= 0x11) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A43A4\nfunc_801A43A4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96040068\n\t.word 0x00000000\n\t.word 0x24840200\n\t.word 0x30840FFF\n\t.word 0x0C00FB59\n\t.word 0xA6040068\n\t.word 0x24421000\n\t.word 0x00021C00\n\t.word 0x00032403\n\t.word 0x04810002\n\t.word 0xA602005E\n\t.word 0x24840003\n\t.L801A43E4:\n\t.word 0x3C02801E\n\t.word 0x8443AC78\n\t.word 0x00041083\n\t.word 0x14600007\n\t.word 0xA602005E\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A4410:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801A4424(void) {
}

__asm__(".section .rodata\n\tD_801AA124:\n\t.word func_801A4268\n\t.word func_801A429C\n\t.word func_801A42C8\n\t.word func_801A43A4\n\t.word func_801A4424\n\t.section .text\n");
typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801AA124;
extern void func_801A34B8(u8 *);
extern u8 D_801AAE74;
extern u8 D_801AAEF0;

s32 func_801A442C(u8 *arg0) {
    OpTable5 t = D_801AA124;

    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801AAE74;
    *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x5C);
    func_801A34B8(arg0);
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801AAEF0;
    *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x5E);
    func_801A34B8(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A4514\nfunc_801A4514:\n\t.word 0x24020480\n\t.word 0xA4820020\n\t.word 0x24023FF8\n\t.word 0xAC820038\n\t.word 0xAC820034\n\t.word 0xAC820030\n\t.word 0x240205DC\n\t.word 0xA4820044\n\t.word 0x240202A0\n\t.word 0xA4820046\n\t.word 0x2402F808\n\t.word 0xA4820048\n\t.word 0x3C02801B\n\t.word 0x2442A324\n\t.word 0xAC82004C\n\t.word 0x3C02801B\n\t.word 0x2442BFEC\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x2442C174\n\t.word 0xAC820058\n\t.word 0x90820029\n\t.word 0x24031000\n\t.word 0xA480001C\n\t.word 0xA480001E\n\t.word 0xA4830050\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x74 */

void func_801A4588(u8 *arg0) {
    u16 v0;
    u16 w0;
    u16 w1;
    s32 a0;
    s32 t0;

    v0 = *(u16 *)(arg0 + 0x50) - 0x155;
    *(u16 *)(arg0 + 0x50) = v0;
    if ((v0 << 0x10) < 0) {
        *(u16 *)(arg0 + 0x50) = 0;
    }
    w0 = *(u16 *)(arg0 + 0x44);
    w1 = *(u16 *)(arg0 + 0x48);
    w0 -= 0x7D;
    w1 = (w1 + 0xAA) & 0xFFF;
    *(u16 *)(arg0 + 0x44) = w0;
    *(u16 *)(arg0 + 0x48) = w1;
    *(s32 *)(arg0 + 0x30) -= 0x4AA;
    a0 = *(s32 *)(arg0 + 0x30);
    w0 = *(u16 *)(arg0 + 0x46) - 0x38;
    *(u16 *)(arg0 + 0x46) = w0;
    *(u16 *)(arg0 + 0x44) &= 0xFFF;
    *(u16 *)(arg0 + 0x46) &= 0xFFF;
    if (a0 < 0x801) {
        *(s32 *)(arg0 + 0x30) = 0x800;
        *(u16 *)(arg0 + 0x66) = 0xC;
        arg0[0x29]++;
    }
    t0 = *(s32 *)(arg0 + 0x30);
    *(s32 *)(arg0 + 0x38) = t0;
    *(s32 *)(arg0 + 0x34) = t0;
}

__asm__(".globl func_801A4630\nfunc_801A4630:\n\t.word 0x94820048\n\t.word 0x94830066\n\t.word 0x244200AA\n\t.word 0x30420FFF\n\t.word 0x2463FFFF\n\t.word 0xA4830066\n\t.word 0x00031C00\n\t.word 0x1C600005\n\t.word 0xA4820048\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4664:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_801A466C\nfunc_801A466C:\n\t.word 0x94830048\n\t.word 0x9482006A\n\t.word 0x246300AA\n\t.word 0x30630FFF\n\t.word 0x24420200\n\t.word 0xA482006A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x1440000E\n\t.word 0xA4830048\n\t.word 0x3C02801B\n\t.word 0x2442A70C\n\t.word 0xAC82004C\n\t.word 0x3C02801B\n\t.word 0x2442C2FC\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x90830029\n\t.word 0x2442C804\n\t.word 0xA480006A\n\t.word 0xAC820058\n\t.word 0x24630001\n\t.word 0xA0830029\n\t.L801A46CC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A46D4\nfunc_801A46D4:\n\t.word 0x9482006A\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0xA482006A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x24031000\n\t.word 0x90820029\n\t.word 0xA483006A\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4708:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_801A4710\nfunc_801A4710:\n\t.word 0x94820024\n\t.word 0x00000000\n\t.word 0x30420007\n\t.word 0x28420004\n\t.word 0x10400007\n\t.word 0x3C02801E\n\t.word 0x94820048\n\t.word 0x00000000\n\t.word 0x2442002A\n\t.word 0x30420FFF\n\t.word 0xA4820048\n\t.word 0x3C02801E\n\t.L801A4740:\n\t.word 0x8442AC78\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A4768:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A4770(void) {
}

__asm__(".section .rodata\n\tD_801AA138:\n\t.word func_801A4514\n\t.word func_801A4588\n\t.word func_801A4630\n\t.word func_801A466C\n\t.word func_801A46D4\n\t.word func_801A4710\n\t.word func_801A4770\n\t.section .text\n");

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} HandlerTable040;

extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;

    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}


extern HandlerTable040 D_801AA138;
extern void func_801A36C8(s32, s32, s32, s16);
extern void func_801A34B8(EffectEntity *arg0);

s32 func_801A4778(EffectEntity *arg0) {
    HandlerTable040 handlers = D_801AA138;
    u8 *p = (u8 *)arg0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}


    ((EffectHandler *)&handlers)[arg0->pc](arg0);
    func_801A36C8(*(s32 *)(p + 0x54), *(s32 *)(p + 0x58), *(s32 *)(p + 0x4C),
                  *(s16 *)(p + 0x6A));
    func_801A34B8(arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948(p);
            return 2;
        }
    }
    return 0;
}

extern s32 D_801AAF6C;
func_801A485C(u8 *arg0) {
    *(s16 *)(arg0 + 0x1C) = -0xF80;
    *(s16 *)(arg0 + 0x1E) = 0xF00;
    *(s16 *)(arg0 + 0x20) = 0x7FFF;
    *(s32 *)(arg0 + 0x30) = 0x1200;
    *(s32 *)(arg0 + 0x34) = 0x1200;
    *(s32 *)(arg0 + 0x38) = 0x1200;
    *(s32 *)(arg0 + 0x4C) = (s32)&D_801AAF6C;
    *(u16 *)(arg0 + 0x50) = 0x1000;
    arg0[0x29]++;
}


void func_801A48A8(u8 *arg0) {
    u16 temp_v0;
    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}






























    temp_v0 = *(u16 *)(arg0 + 0x50) - 0x200;
    *(u16 *)(arg0 + 0x50) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        arg0[0x29]++;
    }
}

extern s16 D_801DAC1C;
void func_801A48DC(u8 *arg0) {
    if (D_801DAC1C == 1) {
        *(u16 *)(arg0 + 0x26) |= 1;
        *(arg0 + 0x29) += 1;
    }
}

void func_801A4910(void) {
}

__asm__(".section .rodata\n\tD_801AA154:\n\t.word func_801A485C\n\t.word func_801A48A8\n\t.word func_801A48DC\n\t.word func_801A4910\n\t.section .text\n");

typedef void (*func_801A4918_Handler)(u8 *);
typedef struct { func_801A4918_Handler f0, f1, f2, f3; } func_801A4918_Table;
extern func_801A4918_Table D_801AA154;
extern void func_801A2948(u8 *);

s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}


s32 func_801A4918(u8 *arg0) {
    func_801A4918_Table t = D_801AA154;

    ((func_801A4918_Handler *)&t)[arg0[0x29]](arg0);
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }

    }
    return 0;
}

void func_801A49CC(u8 *a) {
    extern u8 D_801AB8B4[];
    *(s16 *)(a + 0x1C) = -0x80;
    *(s16 *)(a + 0x1E) = -0xA0;
    *(s16 *)(a + 0x20) = 0x480;
    *(u32 *)(a + 0x30) = 0x1000;
    *(u32 *)(a + 0x34) = 0x1000;
    *(u32 *)(a + 0x38) = 0x1000;
    *(u32 *)(a + 0x4C) = (u32)D_801AB8B4;
    *(u8 *)(a + 0x29) += 1;
    *(u16 *)(a + 0x50) = 0x1000;
}

void func_801A4A14(u8 *a) {
    u16 v = *(u16 *)(a + 0x50);
    v -= 0x100;
    *(u16 *)(a + 0x50) = v;
    if ((s16)v <= 0) {
        a[0x29]++;
        *(u16 *)(a + 0x50) = 0;
    }
}



































void func_801A4A48(void *arg0) {
    extern s16 D_801DAC1E;
    if (D_801DAC1E == 1) {
        (*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) = (u16) ((*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) | 1);
        (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
    }
}

void func_801A4A7C(void) {
}

__asm__(".section .rodata\n\tD_801AA164:\n\t.word func_801A49CC\n\t.word func_801A4A14\n\t.word func_801A4A48\n\t.word func_801A4A7C\n\t.section .text\n");

typedef void (*OpFn4_801A4A84)(u8 *);
typedef struct { OpFn4_801A4A84 f0, f1, f2, f3; } OT4_801A4A84;
extern OT4_801A4A84 D_801AA164;

s32 func_801A4A84(u8 *arg0) {
    OT4_801A4A84 t = D_801AA164;

    ((OpFn4_801A4A84 *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x46) = (*(u16 *)(arg0 + 0x46) + 0xC0) & 0xFFF;
    *(u16 *)(arg0 + 0x44) = (*(u16 *)(arg0 + 0x44) + 0x60) & 0xFFF;
    func_801A34B8((EffectEntity *)arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AA174:\n\t.word .L801A4BE4\n\t.word .L801A4BE4\n\t.word .L801A4C20\n\t.word .L801A4C5C\n\t.word .L801A4C98\n\t.word .L801A4CD4\n\t.word .L801A4D10\n\t.word .L801A4D4C\n\t.section .text\n\t.globl func_801A4B58\n\tfunc_801A4B58:\n\t.word 0x00802821\n\t.word 0x84A20060\n\t.word 0x8CA70018\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x84A20062\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x3C02801D\n\t.word 0x080692EA\n\t.word 0x24426DF0\n\t.L801A4B8C:\n\t.word 0x84A20062\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x3C02801D\n\t.word 0x24426E40\n\t.L801A4BA8:\n\t.word 0x00623021\n\t.word 0x94A20026\n\t.word 0x84A30062\n\t.word 0x34420004\n\t.word 0xA4A20026\n\t.word 0x2C620008\n\t.word 0x10400082\n\t.word 0x3C02801B\n\t.word 0x2442A174\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A4BE4:\n\t.word 0x3C02801B\n\t.word 0x2442BC34\n\t.word 0x3C04800F\n\t.word 0x90A3002D\n\t.word 0x2484D148\n\t.word 0xACA2004C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430028\n\t.word 0x08069361\n\t.word 0x240403E7\n\t.L801A4C20:\n\t.word 0x3C02801B\n\t.word 0x2442BCBC\n\t.word 0x3C04800F\n\t.word 0x90A3002D\n\t.word 0x2484D148\n\t.word 0xACA2004C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x904300CD\n\t.word 0x08069361\n\t.word 0x2404007F\n\t.L801A4C5C:\n\t.word 0x3C02801B\n\t.word 0x2442BD44\n\t.word 0x3C04800F\n\t.word 0x90A3002D\n\t.word 0x2484D148\n\t.word 0xACA2004C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x904300CE\n\t.word 0x08069361\n\t.word 0x2404007F\n\t.L801A4C98:\n\t.word 0x3C02801B\n\t.word 0x2442BDCC\n\t.word 0x3C04800F\n\t.word 0x90A3002D\n\t.word 0x2484D148\n\t.word 0xACA2004C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x904300CF\n\t.word 0x08069361\n\t.word 0x2404007F\n\t.L801A4CD4:\n\t.word 0x3C02801B\n\t.word 0x2442BE54\n\t.word 0x3C04800F\n\t.word 0x90A3002D\n\t.word 0x2484D148\n\t.word 0xACA2004C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x904300D0\n\t.word 0x08069361\n\t.word 0x2404007F\n\t.L801A4D10:\n\t.word 0x3C02801B\n\t.word 0x2442BEDC\n\t.word 0x3C04800F\n\t.word 0x90A3002D\n\t.word 0x2484D148\n\t.word 0xACA2004C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x904300D1\n\t.word 0x08069361\n\t.word 0x2404007F\n\t.L801A4D4C:\n\t.word 0x3C02801B\n\t.word 0x2442BF64\n\t.word 0x3C04800F\n\t.word 0x90A3002D\n\t.word 0x2484D148\n\t.word 0xACA2004C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x904300D3\n\t.word 0x24040019\n\t.L801A4D84:\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x00031380\n\t.word 0x00801821\n\t.word 0x00031380\n\t.L801A4D98:\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4DA8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4DC0:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4A20064\n\t.L801A4DCC:\n\t.word 0x24021000\n\t.word 0xACA00030\n\t.word 0xACA20034\n\t.word 0xACA20038\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x94E2001C\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA4A2001C\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x94E2001E\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA4A2001E\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0xA4A20020\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A20048\n\t.word 0x94C20006\n\t.word 0x00000000\n\t.word 0xA4A20066\n\t.word 0x90A20029\n\t.word 0x94C30008\n\t.word 0x24420001\n\t.word 0xA0A20029\n\t.word 0x03E00008\n\t.word 0xA4A30068"); /* 0x348 + table */

__asm__(".globl func_801A4E68\nfunc_801A4E68:\n\t.word 0x94820066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4820066\n\t.word 0x00021400\n\t.word 0x04410007\n\t.word 0x00000000\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x3042FFFB\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A4E9C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_801A4EA4\nfunc_801A4EA4:\n\t.word 0x8C820030\n\t.word 0x84830064\n\t.word 0x24420300\n\t.word 0xAC820030\n\t.word 0x0062102A\n\t.word 0x10400002\n\t.word 0x3C02801E\n\t.word 0xAC830030\n\t.L801A4EC4:\n\t.word 0x8443AC1E\n\t.word 0x24020001\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A4EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A4EF4(void) {
}

__asm__(".section .rodata\n\tD_801AA194:\n\t.word func_801A4B58\n\t.word func_801A4E68\n\t.word func_801A4EA4\n\t.word func_801A4EF4\n\t.section .text");

typedef void (*OpFn_801A4EFC)(u8 *);
typedef struct { OpFn_801A4EFC f0, f1, f2, f3; } OpTable_801A4EFC;
extern OpTable_801A4EFC D_801AA194;

s32 func_801A4EFC(u8 *arg0) {
    OpTable_801A4EFC t = D_801AA194;
    u16 a;

    ((OpFn_801A4EFC *)&t)[arg0[0x29]](arg0);
    a = (*(u16 *)(arg0 + 0x68) + 0x100) & 0xFFF;
    *(u16 *)(arg0 + 0x68) = a;
    *(s16 *)(arg0 + 0x50) = (s16)(rsin(a) + 0x1000) / 6;
    func_801A34B8(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A4FF0(u8 *arg0) {
    extern u8 D_801ABAEC[];

    *(s16 *)(arg0 + 0x1C) = -0x40;
    *(s16 *)(arg0 + 0x1E) = -0x58;
    *(s16 *)(arg0 + 0x20) = 0x240;
    *(s32 *)(arg0 + 0x30) = 0x1000;
    *(s32 *)(arg0 + 0x34) = 0x1000;
    *(s32 *)(arg0 + 0x38) = 0x1000;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801ABAEC;
    arg0[0x29]++;
}

__asm__(".globl func_801A5034\nfunc_801A5034:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB3001C\n\t.word 0x3C13801E\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0xAFBF0020\n\t.word 0x2664E358\n\t.L801A5060:\n\t.word 0x26454EFC\n\t.word 0x2406006C\n\t.word 0x0C068A5C\n\t.word 0x02203821\n\t.word 0xA4500062\n\t.word 0x26100001\n\t.word 0xA4400060\n\t.word 0x2A020008\n\t.word 0x1440FFF7\n\t.word 0x2664E358\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A50B8(void *arg0) {
    extern s16 D_801DAC1E;
    if (D_801DAC1E == 1) {
        (*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) = (u16) ((*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) | 1);
        (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
    }
}

void func_801A50EC(void) {
}

__asm__(".section .rodata\n\tD_801AA1A4:\n\t.word func_801A4FF0\n\t.word func_801A5034\n\t.word func_801A50B8\n\t.word func_801A50EC\n\t.section .text\n");
typedef struct { u32 f[4]; } func_801A50F4_tbl;
extern func_801A50F4_tbl D_801AA1A4;

s32 func_801A50F4(EffectEntity *arg0) {
    func_801A50F4_tbl t = D_801AA1A4;

    ((EffectHandler *)&t)[arg0->pc](arg0);
    func_801A34B8(arg0);
    arg0->unk024 = (s16) ((u16) arg0->unk024 + 1);
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A2948((u8 *)arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

void func_801A51A8(u8 *arg0) {
    extern u8 D_801ABB4C[];

    *(s16 *)(arg0 + 0x1C) = -0x88;
    *(s16 *)(arg0 + 0x1E) = -0x3C;
    *(s16 *)(arg0 + 0x20) = 0x240;
    *(s32 *)(arg0 + 0x30) = 0x1000;
    *(s32 *)(arg0 + 0x34) = 0x1000;
    *(s32 *)(arg0 + 0x38) = 0x1000;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801ABB4C;
    arg0[0x29]++;
}

__asm__(".globl func_801A51EC\nfunc_801A51EC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x24100001\n\t.word 0xAFB40020\n\t.word 0x3C14801E\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0xAFB20018\n\t.word 0x02009021\n\t.word 0xAFBF0024\n\t.word 0x2684E358\n\t.L801A5220:\n\t.word 0x26654EFC\n\t.word 0x2406006C\n\t.word 0x0C068A5C\n\t.word 0x02203821\n\t.word 0xA4500062\n\t.word 0x26100001\n\t.word 0xA4520060\n\t.word 0x2A020008\n\t.word 0x1440FFF7\n\t.word 0x2684E358\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_801A527C(void *arg0) {
    extern s16 D_801DAC1E;
    if (D_801DAC1E == 1) {
        (*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) = (u16) ((*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) | 1);
        (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
    }
}

void func_801A52B0(void) {
}

__asm__(".section .rodata\n\tD_801AA1B4:\n\t.word func_801A51A8\n\t.word func_801A51EC\n\t.word func_801A527C\n\t.word func_801A52B0\n\t.section .text\n");

typedef void (*func_801A52B8_OpFn)(u8 *);
typedef struct { func_801A52B8_OpFn f0, f1, f2, f3; } func_801A52B8_OpTable;
extern func_801A52B8_OpTable D_801AA1B4;

s32 func_801A52B8(EffectEntity *arg0) {
    u8 *p = (u8 *)arg0;
    func_801A52B8_OpTable t = D_801AA1B4;

    ((func_801A52B8_OpFn *)&t)[p[0x29]](p);
    func_801A34B8(arg0);
    (*(u16 *)(p + 0x24))++;
    if (*(u16 *)(p + 0x26) & 1) {
        if (p[0x28] == 0) {
            func_801A2948(p);
            return 2;
        }

















    }
    return 0;
}


void func_801A536C(u8 *a) {
    extern u8 D_801ABBAC[];
    u8 v;
    *(s16 *)(a + 0x1C) = -0x200;
    *(s16 *)(a + 0x20) = 0x6C0;
    *(u32 *)(a + 0x30) = 0x1000;
    *(u32 *)(a + 0x34) = 0x1000;
    *(u32 *)(a + 0x38) = 0x1000;
    *(u32 *)(a + 0x4C) = (u32)D_801ABBAC;
    v = *(u8 *)(a + 0x29);
    *(u16 *)(a + 0x1E) = 0;
    *(u16 *)(a + 0x46) = 0x400;
    *(u8 *)(a + 0x29) = v + 1;
}

void func_801A53B4(u8 *a) {
    u16 v = *(u16 *)(a + 0x46);
    v -= 0x80;
    *(u16 *)(a + 0x46) = v;
    if ((s16)v <= 0) {
        a[0x29]++;
        *(u16 *)(a + 0x46) = 0;

































    }
}


void func_801A53E8(void *arg0) {
    extern s16 D_801DAC1E;
    if (D_801DAC1E == 1) {
        (*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) = (u16) ((*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) | 1);
        (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
    }
}

void func_801A541C(void) {
}

__asm__(".section .rodata\n\tD_801AA1C4:\n\t.word func_801A536C\n\t.word func_801A53B4\n\t.word func_801A53E8\n\t.word func_801A541C\n\t.section .text\n");

typedef void (*Fn4_801A5424)(u8 *);
typedef struct { Fn4_801A5424 f0, f1, f2, f3; } FnTable4_801A5424;
extern FnTable4_801A5424 D_801AA1C4;

s32 func_801A5424(u8 *arg0) {
    FnTable4_801A5424 t = D_801AA1C4;

    ((Fn4_801A5424 *)&t)[arg0[0x29]](arg0);
    func_801A35C0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A54D8\nfunc_801A54D8:\n\t.word 0x84830074\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C02801D\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000B\n\t.word 0x3C02801D\n\t.word 0x0806955F\n\t.word 0x00000000\n\t.L801A5504:\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x3C02801D\n\t.word 0x24020003\n\t.word 0x10620013\n\t.word 0x3C02801D\n\t.word 0x0806955F\n\t.word 0x00000000\n\t.L801A5524:\n\t.word 0x24426E90\n\t.word 0xAC820050\n\t.word 0x2402FF70\n\t.word 0xA482001C\n\t.word 0x0806955E\n\t.word 0x2402FFA0\n\t.L801A553C:\n\t.word 0x24426EC0\n\t.word 0xAC820050\n\t.word 0x24020090\n\t.word 0xA482001C\n\t.word 0x0806955E\n\t.word 0x2402FFA0\n\t.L801A5554:\n\t.word 0x24426EF0\n\t.word 0xAC820050\n\t.word 0x0806955C\n\t.word 0x2402FF70\n\t.L801A5564:\n\t.word 0x24426F20\n\t.word 0xAC820050\n\t.word 0x24020090\n\t.L801A5570:\n\t.word 0xA482001C\n\t.word 0x24020060\n\t.L801A5578:\n\t.word 0xA482001E\n\t.L801A557C:\n\t.word 0x90820029\n\t.word 0x24031000\n\t.word 0xA4830064\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0xBC */

__asm__(".globl func_801A5594\nfunc_801A5594:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C068F83\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0x8442AC78\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A55D4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

void func_801A55E8(void) {
}

__asm__(".section .rodata\n\tD_801AA1D4:\n\t.word func_801A54D8\n\t.word func_801A5594\n\t.word func_801A55E8\n\t.section .text\n\t.globl func_801A55F0\n\tfunc_801A55F0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446A1D4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068A52\n\t.word 0x02002021\n\t.word 0x0806959F\n\t.word 0x24020002\n\t.L801A5678:\n\t.word 0x00001021\n\t.L801A567C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

typedef struct { u32 a, b; } __attribute__((packed)) Two;

extern u8 D_801D6F50[];
extern u8 D_801D6F80[];
extern u8 D_801D6FB0[];
extern u8 D_801D6FE0[];

void func_801A5690(u8 *arg0) {
    u8 *temp_v0;
    s16 temp_v1;

    temp_v0 = *(u8 **)(arg0 + 0x18);
    *(Two *)(arg0 + 0x1C) = *(Two *)(temp_v0 + 0x1C);
    temp_v1 = *(s16 *)(arg0 + 0x74);
    switch (temp_v1) {
    case 0:
        *(u32 *)(arg0 + 0x50) = (u32)&D_801D6F50;
        *(s16 *)(arg0 + 0x1C) = 0;
        *(s16 *)(arg0 + 0x1E) = 0;
        *(s16 *)(arg0 + 0x48) = -1;
        *(s16 *)(arg0 + 0x4A) = -1;
        goto block_12;
    case 1:
        *(u32 *)(arg0 + 0x50) = (u32)&D_801D6F80;
        *(s16 *)(arg0 + 0x1C) = 0;
        *(s16 *)(arg0 + 0x1E) = 0;
        *(s16 *)(arg0 + 0x48) = 1;
        *(s16 *)(arg0 + 0x4A) = -1;
        goto block_12;
    case 2:
        *(u32 *)(arg0 + 0x50) = (u32)&D_801D6FB0;
        *(s16 *)(arg0 + 0x1C) = 0;
        *(s16 *)(arg0 + 0x1E) = 0;
        *(s16 *)(arg0 + 0x48) = -1;
        *(s16 *)(arg0 + 0x4A) = 1;
        goto block_12;
    case 3:
        *(u32 *)(arg0 + 0x50) = (u32)&D_801D6FE0;
        *(s16 *)(arg0 + 0x1C) = 0;
        *(s16 *)(arg0 + 0x1E) = 0;
        *(s16 *)(arg0 + 0x48) = 1;
        *(s16 *)(arg0 + 0x4A) = 1;
block_12:
        *(s16 *)(arg0 + 0x64) = 0x1000;
        break;
    default:
        *(s16 *)(arg0 + 0x64) = 0x1000;
        break;
    }
    *(s16 *)(arg0 + 0x66) = 0x1E;
    arg0[0x29]++;
}

__asm__(".globl func_801A57A0\nfunc_801A57A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA040023\n\t.word 0xBA040020\n\t.word 0x0C068F83\n\t.word 0x02002021\n\t.word 0x96020066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020066\n\t.word 0x00021400\n\t.word 0x04410005\n\t.word 0x24030004\n\t.word 0x92020029\n\t.word 0xA6030066\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A580C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A5820\nfunc_801A5820:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFBF0010\n\t.word 0x94C2001C\n\t.word 0x94C40048\n\t.word 0x94C3001E\n\t.word 0x94C5004A\n\t.word 0x00441021\n\t.word 0xA4C2001C\n\t.word 0x94C20064\n\t.word 0x00651821\n\t.word 0xA4C3001E\n\t.word 0x94C30066\n\t.word 0x24420400\n\t.word 0x2463FFFF\n\t.word 0xA4C30066\n\t.word 0x00031C00\n\t.word 0x04610005\n\t.word 0xA4C20064\n\t.word 0x90C20029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0C20029\n\t.L801A587C:\n\t.word 0x0C068F83\n\t.word 0x00C02021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A5894\nfunc_801A5894:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C068F83\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0x8442AC78\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A58D4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

void func_801A58E8(void) {
}

__asm__(".section .rodata\n\tD_801AA1E0:\n\t.word func_801A5690\n\t.word func_801A57A0\n\t.word func_801A5820\n\t.word func_801A5894\n\t.word func_801A58E8\n\t.section .text"); /* preserved handler table */
typedef struct { EffectHandler handlers[5]; } func_801A58F0_table;
extern func_801A58F0_table func_801A58F0_tbl __asm__("D_801AA1E0");

s32 func_801A58F0(EffectEntity *arg0) {
    func_801A58F0_table table = func_801A58F0_tbl;

    table.handlers[arg0->pc](arg0);
    arg0->unk024 = (s16)((u16)arg0->unk024 + 1);
    if ((arg0->flags & EFFECT_FLAG_STOP) && arg0->wait == 0) {
        func_801A2948((u8 *)arg0);
        return 2;
    }
    return 0;
}

void func_801A59A0(u8 *arg0) {
    u8 v = arg0[0x29];
    *(s16 *)(arg0 + 0x66) = 0;
    arg0[0x29] = v + 1;
}

__asm__(".globl func_801A59B4\nfunc_801A59B4:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0x94820066\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xA4820066\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420018\n\t.word 0x14400007\n\t.word 0x27A20018\n\t.word 0x90820029\n\t.word 0x24030018\n\t.word 0xA4830066\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.word 0x27A20018\n\t.L801A59F8:\n\t.word 0x24050030\n\t.word 0x84870066\n\t.word 0x24060600\n\t.word 0x0C06900E\n\t.word 0xAFA20010\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A5A1C\nfunc_801A5A1C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1002C\n\t.word 0x00808821\n\t.word 0x24050030\n\t.word 0x24060600\n\t.word 0xAFBF0030\n\t.word 0xAFB00028\n\t.word 0x86270066\n\t.word 0x27B00018\n\t.word 0x0C06900E\n\t.word 0xAFB00010\n\t.word 0x02002021\n\t.word 0x27A50020\n\t.word 0x97A20018\n\t.word 0x97A3001A\n\t.word 0x24420018\n\t.word 0x24630018\n\t.word 0xA7A20020\n\t.word 0x0C068FE9\n\t.word 0xA7A30022\n\t.word 0x3C04801E\n\t.word 0x2484DAD8\n\t.word 0x3C05801A\n\t.word 0x24A53D54\n\t.word 0x24060058\n\t.word 0x0C068A5C\n\t.word 0x02203821\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A5AB0\nfunc_801A5AB0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24050030\n\t.word 0xAFB00030\n\t.word 0x27B00018\n\t.word 0xAFBF0038\n\t.word 0x86270066\n\t.word 0x24060600\n\t.word 0x0C06900E\n\t.word 0xAFB00010\n\t.word 0x02002021\n\t.word 0x27B00020\n\t.word 0x02002821\n\t.word 0x97A20018\n\t.word 0x97A3001A\n\t.word 0x24420018\n\t.word 0x24630018\n\t.word 0xA7A20020\n\t.word 0x0C068FE9\n\t.word 0xA7A30022\n\t.word 0x02002021\n\t.word 0x27A50028\n\t.word 0x97A20020\n\t.word 0x97A30022\n\t.word 0x24420058\n\t.word 0xA7A20028\n\t.word 0x0C068FE9\n\t.word 0xA7A3002A\n\t.word 0x3C02801E\n\t.word 0x8442AC78\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96220026\n\t.word 0x92230029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6220026\n\t.word 0xA2230029\n\t.L801A5B50:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

void func_801A5B68(void) {
}

__asm__(".section .rodata\n\tD_801AA1F4:\n\t.word func_801A59A0\n\t.word func_801A59B4\n\t.word func_801A5A1C\n\t.word func_801A5AB0\n\t.word func_801A5B68\n\t.section .text\n");

typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801AA1F4;

s32 func_801A5B70(u8 *arg0) {
    OpTable5 t = D_801AA1F4;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A5C20\nfunc_801A5C20:\n\t.word 0x27BDFFC8\n\t.word 0x00801821\n\t.word 0x27A40010\n\t.word 0xAFB10024\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0xAFBF0030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x9462001C\n\t.word 0x24130010\n\t.word 0x244200A0\n\t.word 0xA7A20010\n\t.word 0x9462001E\n\t.word 0x2410000C\n\t.word 0xA7B30018\n\t.word 0xA7B0001A\n\t.word 0x2442006C\n\t.word 0x0C068FE9\n\t.word 0xA7A20012\n\t.word 0x27A40010\n\t.word 0x02202821\n\t.word 0x24120130\n\t.word 0xA7B20018\n\t.word 0x0C068FE9\n\t.word 0xA7B0001A\n\t.word 0x27A40010\n\t.word 0x02202821\n\t.word 0x241000CC\n\t.word 0xA7B30018\n\t.word 0x0C068FE9\n\t.word 0xA7B0001A\n\t.word 0x27A40010\n\t.word 0x02202821\n\t.word 0xA7B20018\n\t.word 0x0C068FE9\n\t.word 0xA7B0001A\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

typedef struct { u16 unk0; u16 unk2; } func_801A5CD8_TableEntry;
typedef struct { u8 pad[0x74]; s16 unk74; } func_801A5CD8_Spawn;
extern func_801A5CD8_TableEntry D_801D7010_g3[] __asm__("D_801D7010");
extern u8 D_801DB868_g3[] __asm__("D_801DB868");
extern u8 D_801DE358_g3[] __asm__("D_801DE358");
extern u8 *func_801A2970_g3(void *, void *, s32, void *) __asm__("func_801A2970");
extern void func_801A4038_g3(u8 *, s32, s32, s32, u8 *) __asm__("func_801A4038");
extern void func_801A5C20_g3(u8 *) __asm__("func_801A5C20");
extern void func_801A58F0_g3(void) __asm__("func_801A58F0");
extern void func_801A55F0_g3(void) __asm__("func_801A55F0");
extern void func_801A4778_g3(void) __asm__("func_801A4778");
extern void func_801A442C_g3(void) __asm__("func_801A442C");

void func_801A5CD8(u8 *arg0) {
    u8 sp18[8];
    s32 i;

    *(u16 *)(arg0 + 0x1C) = D_801D7010_g3[*(s16 *)(arg0 + 0x24)].unk0;
    *(u16 *)(arg0 + 0x1E) = D_801D7010_g3[*(s16 *)(arg0 + 0x24)].unk2;
    for (i = 0; i < 4; i++) {
        ((func_801A5CD8_Spawn *)func_801A2970_g3(D_801DB868_g3, func_801A58F0_g3, 0x78, arg0))->unk74 = i;
    }
    for (i = 0; i < 4; i++) {
        ((func_801A5CD8_Spawn *)func_801A2970_g3(D_801DB868_g3, func_801A55F0_g3, 0x78, arg0))->unk74 = i;
    }
    func_801A2970_g3(D_801DE358_g3, func_801A4778_g3, 0x6C, arg0);
    func_801A2970_g3(D_801DE358_g3, func_801A442C_g3, 0x6C, arg0);
    func_801A4038_g3(arg0, 8, 0, 0x20, sp18);
    func_801A5C20_g3(arg0);
    arg0[0x29]++;
}

extern void func_801A4038_b3(u8 *, s32, s32, s32, u8 *) __asm__("func_801A4038");
extern void func_801A5C20_b3(u8 *) __asm__("func_801A5C20");
extern u8 D_801D7010_b3[] __asm__("D_801D7010");

void func_801A5E14(u8 *arg0) {
    u8 sp18[8];
    s32 new_var;
    u8 (*new_var2)[];

    new_var2 = &D_801D7010_b3;
    if (*(s16 *)((u8 *)new_var2 + (*(s16 *)(arg0 + 0x24) * 4)) == 0x7FFF) {
        *(u16 *)(arg0 + 0x66) = 0;
        *(u8 *)(arg0 + 0x29) = *(u8 *)(arg0 + 0x29) + 1;
    } else {
        *(u16 *)(arg0 + 0x1C) = *(u16 *)((u8 *)new_var2 + (*(s16 *)(arg0 + 0x24) * 4));
        *(u16 *)(arg0 + 0x1E) = *(u16 *)((new_var = *(s16 *)(arg0 + 0x24) * 4) + (u8 *)new_var2 + 2);
    }
    func_801A4038_b3(arg0, 8, 0, 0x20, sp18);
    func_801A5C20_b3(arg0);
    *(u16 *)(arg0 + 0x66) = 8;
}

__asm__(".globl func_801A5EBC\nfunc_801A5EBC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFBF0024\n\t.word 0x96020066\n\t.word 0x00000000\n\t.word 0x2442FFFE\n\t.word 0xA6020066\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x18A00009\n\t.word 0x27A20018\n\t.word 0xAFA20010\n\t.word 0x00003021\n\t.word 0x0C06900E\n\t.word 0x24070020\n\t.word 0x0C069708\n\t.word 0x02002021\n\t.word 0x080697C7\n\t.word 0x00000000\n\t.L801A5F0C:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A5F1C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

extern u8 D_801DB868[];
extern s32 func_801A5B70(u8 *);
extern u8 *func_801A2970(void *, void *, s32, void *);
func_801A5F30(u8 *a0) {
    func_801A2970(D_801DB868, func_801A5B70, 0x78, a0);
    a0[0x29]++;
}


extern s16 D_801DAC78;
void func_801A5F80(u8 *arg0) {
    if (D_801DAC78 == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        *(arg0 + 0x29) += 1;
    }
}

void func_801A5FB4(void) {
}

__asm__(".section .rodata\n\tD_801AA208:\n\t.word func_801A5CD8\n\t.word func_801A5E14\n\t.word func_801A5EBC\n\t.word func_801A5F30\n\t.word func_801A5F80\n\t.word func_801A5FB4\n\t.section .text\n");

typedef void (*H_func_801A5FBC)(u8 *);
typedef struct { H_func_801A5FBC f[6]; } T_func_801A5FBC;
extern T_func_801A5FBC D_801AA208;
extern void func_801A2948(u8 *);

s32 func_801A5FBC(u8 *arg0) {
    T_func_801A5FBC t;

    t = D_801AA208;
    t.f[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A6074\nfunc_801A6074:\n\t.word 0x27BDFFF0\n\t.word 0x240F0280\n\t.word 0x240E0100\n\t.word 0xAFB00008\n\t.word 0x24100040\n\t.word 0x00006021\n\t.word 0x2418002C\n\t.word 0x240D0100\n\t.word 0x0180C821\n\t.word 0x3C02801E\n\t.word 0x8C46ACA0\n\t.word 0x3C028010\n\t.word 0x3084003F\n\t.word 0x8C42A5E8\n\t.word 0x2484FFC0\n\t.word 0xA7A40002\n\t.word 0x24494474\n\t.L801A60B8:\n\t.word 0xA7A00000\n\t.word 0x00004021\n\t.word 0x02195025\n\t.word 0x3C0700FF\n\t.word 0x34E7FFFF\n\t.word 0x3C0BFF00\n\t.word 0x24C40004\n\t.L801A60D4:\n\t.word 0x24020009\n\t.word 0xA082FFFF\n\t.word 0x240200BA\n\t.word 0xA4820012\n\t.word 0x24023C94\n\t.word 0xA0980003\n\t.word 0xA482000A\n\t.word 0xA08F0008\n\t.word 0xA08E0009\n\t.word 0xA08D0010\n\t.word 0xA08E0011\n\t.word 0xA08F0018\n\t.word 0xA08A0019\n\t.word 0xA08D0020\n\t.word 0xA08A0021\n\t.word 0x97A20000\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x97A20002\n\t.word 0x00000000\n\t.word 0xA4820006\n\t.word 0x97A20000\n\t.word 0x00000000\n\t.word 0x24420080\n\t.word 0xA482000C\n\t.word 0x97A20002\n\t.word 0x00000000\n\t.word 0xA482000E\n\t.word 0x97A20000\n\t.word 0x00000000\n\t.word 0xA4820014\n\t.word 0x97A20002\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0xA4820016\n\t.word 0x97A20000\n\t.word 0x00000000\n\t.word 0x24420080\n\t.word 0xA482001C\n\t.word 0x97A20002\n\t.word 0x25080001\n\t.word 0xA0850002\n\t.word 0xA0850001\n\t.word 0xA0850000\n\t.word 0x24420040\n\t.word 0xA482001E\n\t.word 0x24840028\n\t.word 0x8CC20000\n\t.word 0x8D230000\n\t.word 0x004B1024\n\t.word 0x00671824\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x8D220000\n\t.word 0x00C71824\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x97A20000\n\t.word 0x00000000\n\t.word 0x24420080\n\t.word 0xA7A20000\n\t.word 0x29020003\n\t.word 0x1440FFC0\n\t.word 0x24C60028\n\t.word 0x97A20002\n\t.word 0x258C0001\n\t.word 0x24420040\n\t.word 0xA7A20002\n\t.word 0x29820005\n\t.word 0x1440FFB2\n\t.word 0x3C02801E\n\t.word 0xAC46ACA0\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A6208(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A621C\nfunc_801A621C:\n\t.word 0x27BDFFE8\n\t.word 0x00802821\n\t.word 0xAFBF0010\n\t.word 0x94A2006E\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA4A2006E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420080\n\t.word 0x14400005\n\t.word 0x24030080\n\t.word 0x90A20029\n\t.word 0xA4A3006E\n\t.word 0x24420001\n\t.word 0xA0A20029\n\t.L801A625C:\n\t.word 0x84A40024\n\t.word 0x90A5006E\n\t.word 0x0C06981D\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A627C(u8 *arg0) {
    extern s16 D_801DAC1C;
    void func_801A6074(s16, u8);
    func_801A6074(*(s16 *)(arg0 + 0x24), arg0[0x6E]);
    if (D_801DAC1C == 1) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A62D4\nfunc_801A62D4:\n\t.word 0x27BDFFE8\n\t.word 0x00802821\n\t.word 0xAFBF0010\n\t.word 0x94A2006E\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA4A2006E\n\t.word 0x00021400\n\t.word 0x1C400008\n\t.word 0x00000000\n\t.word 0x94A20026\n\t.word 0x90A30029\n\t.word 0xA4A0006E\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4A20026\n\t.word 0xA0A30029\n\t.L801A6318:\n\t.word 0x84A40024\n\t.word 0x90A5006E\n\t.word 0x0C06981D\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A6338(void) {
}

__asm__(".section .rodata\n\tD_801AA220:\n\t.word func_801A6208\n\t.word func_801A621C\n\t.word func_801A627C\n\t.word func_801A62D4\n\t.word func_801A6338\n\t.section .text\n");

typedef struct {
    u8 pad000[0x24];
    s16 unk024;
    u16 flags;
    u8 wait;
    u8 pc;
} func_801A6340_Entity;
typedef void (*func_801A6340_Handler)(func_801A6340_Entity *);
typedef struct { func_801A6340_Handler f0, f1, f2, f3, f4; } func_801A6340_Table;

extern func_801A6340_Table D_801AA220;

s32 func_801A6340(func_801A6340_Entity *arg0) {
    func_801A6340_Table t = D_801AA220;

    ((func_801A6340_Handler *)&t)[arg0->pc](arg0);
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & 1) {
        if (arg0->wait == 0) {
            func_801A2948((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct { u32 v; } __attribute__((packed)) func_801A63F0_Word;
typedef struct { u8 pad0[0x1C]; s16 unk1C; u8 pad1E[0xB]; u8 unk29; } func_801A63F0_arg0;

extern s32 func_801A63F0_a0[] __asm__("D_801DE3B8");
extern s32 func_801A63F0_a1[] __asm__("D_801DE3D8");
extern s32 func_801A63F0_a2[] __asm__("D_801DE398");

void func_801A63F0(func_801A63F0_arg0 *arg0) {
    func_801A63F0_arg0 *t3 = arg0;
    BattleTint *tint = D_800EF738;
    s32 i;

    t3->unk1C = 0;
    for (i = 0; i < 4; i++) {
        tint->level = 0;
        tint->r = tint->g = tint->b = 0;
        tint++;
    }
    i = 0;
    {
        BattleEffectSlot *slot = D_800EF2D0;
        s32 *p0 = func_801A63F0_a0;
        s32 *p1 = func_801A63F0_a1;
        s32 *p2 = func_801A63F0_a2;

        for (; i < 7; i++) {
            p0[i] = slot->flags;
            *(func_801A63F0_Word *)&p1[i] = *(func_801A63F0_Word *)&slot->unk028;
            if (p2[i] == 0) {
                slot->flags |= 0x800;
            }
            slot++;
        }
    }
    t3->unk29++;
}

__asm__(".globl func_801A64BC\nfunc_801A64BC:\n\t.word 0x3C03800F\n\t.word 0x9482001C\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA482001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400006\n\t.word 0x2465F738\n\t.word 0x90820029\n\t.word 0x24031000\n\t.word 0xA483001C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A64F8:\n\t.word 0x24060003\n\t.L801A64FC:\n\t.word 0x9482001C\n\t.word 0x24C6FFFF\n\t.word 0xA4A20002\n\t.word 0x04C1FFFC\n\t.word 0x24A5002C\n\t.word 0x00003021\n\t.word 0x3C09800E\n\t.word 0x25283D10\n\t.word 0x3C02801E\n\t.word 0x2447E398\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.L801A652C:\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x14400022\n\t.word 0x00000000\n\t.word 0x91233D10\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A655C:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A20028\n\t.word 0x91030001\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A6588:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A20029\n\t.word 0x91030002\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A65B4:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2002A\n\t.L801A65C0:\n\t.word 0x24E70004\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFD7\n\t.word 0x24A5009C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u32 D_801DE398[];

typedef struct { u8 pad[0x26]; u16 unk26; u8 pad2[0x29 - 0x28]; u8 unk29; } func_801A65DC_entity;

void func_801A65DC(func_801A65DC_entity *arg0) {
    u32 *p;
    s32 i;
    s32 mask;
    BattleEffectSlot *slots;
    u32 *q;
    u8 val;
    s32 one;
    for (p = (u32 *)D_800EF738, i = 0, mask = ~0x200; i < 4; i++, p += 11) *p &= mask;
    i = 0;
    one = 1;
    val = 0x80;
    slots = D_800EF2D0;
    q = D_801DE398;
    for (i = 0; i < 7; i++, q++) {
        u16 v;
        if (*q == one) {
            v = slots->flags | 0x20;
            *((volatile u8 *)&slots->unk028 + 2) = val;
            *((volatile u8 *)&slots->unk028 + 1) = val;
            *((volatile u8 *)&slots->unk028 + 0) = val;
            *((volatile u8 *)&slots->unk028 + 3) = 0;
        } else {
            v = slots->flags | 0x24;
        }
        slots->flags = v;
        slots++;
    }
    arg0->unk26 |= 1;
    arg0->unk29++;
}

void func_801A6690(void) {
}

typedef void (*B4UpdateHandler)(u8 *);
typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} B4UpdateEntity;

extern void func_801A64BC();
extern void func_801A65DC();

s32 func_801A6698(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A63F0, func_801A64BC, func_801A65DC, (B4UpdateHandler)func_801A6690
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A2948((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

extern u16 D_801DE3B8[];
extern u8 D_801DE3D8[];

typedef struct { u8 pad[0x1C]; u16 unk1C; u8 pad1E[0xB]; u8 unk29; } func_801A6744_arg0;

void func_801A6744(func_801A6744_arg0 *arg0) {
    typedef struct { u32 value; } __attribute__((packed)) U4;
    u32 *p = (u32 *)D_800EF738;
    s32 i;
    s32 mask;
    u16 *a3;
    u8 *slots;
    u8 *t2;
    u32 *q;
    u16 v;

    arg0->unk1C = 0x1000;
    i = 0;
    mask = ~0x200;
    for (; i < 4; i++, p += 11) {
        *p = (*p & mask) | ((*p >> 1) & 0x200);
    }
    i = 0;
    t2 = (u8 *)D_801DE3D8;
    slots = (u8 *)D_800EF2D0;
    a3 = (u16 *)D_801DE3B8;
    q = (u32 *)D_801DE398;
    for (; i < 7; t2 += 4, slots += 0x9C, a3 += 2, i++, q++) {
        if (*q == 0) {
            v = *(u16 *)slots & ~4;
            *(u16 *)slots = v;
            v = (v | (*a3 & 4)) & ~0x20;
            *(u16 *)slots = v;
            *(u16 *)slots = v | (*a3 & 0x20);
        } else {
            v = *(u16 *)slots & ~0x20;
            *(u16 *)slots = v;
            *(u16 *)slots = v | (*a3 & 0x20);
            *(U4 *)(slots + 0x28) = *(U4 *)t2;
        }
    }
    arg0->unk29++;
}

__asm__(".globl func_801A6864\nfunc_801A6864:\n\t.word 0x3C03800F\n\t.word 0x9482001C\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA482001C\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x2463F738\n\t.word 0x90820029\n\t.word 0xA480001C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A6894:\n\t.word 0x24060003\n\t.L801A6898:\n\t.word 0x9482001C\n\t.word 0x24C6FFFF\n\t.word 0xA4620002\n\t.word 0x04C1FFFC\n\t.word 0x2463002C\n\t.word 0x00003021\n\t.word 0x3C09800E\n\t.word 0x25283D10\n\t.word 0x3C02801E\n\t.word 0x2447E398\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.L801A68C8:\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x14400022\n\t.word 0x00000000\n\t.word 0x91233D10\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A68F8:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A20028\n\t.word 0x91030001\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A6924:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A20029\n\t.word 0x91030002\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A6950:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2002A\n\t.L801A695C:\n\t.word 0x24E70004\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFD7\n\t.word 0x24A5009C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x114 */

__asm__(".globl func_801A6978\nfunc_801A6978:\n\t.word 0x00004021\n\t.word 0x3C0A800E\n\t.word 0x25493D10\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801E\n\t.word 0x2446E3B8\n\t.word 0x3C02801E\n\t.word 0x2447E398\n\t.L801A699C:\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x3063F7FF\n\t.word 0xA4A30000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.word 0x91423D10\n\t.word 0x00000000\n\t.word 0xA0A20028\n\t.word 0x91220001\n\t.word 0x00000000\n\t.word 0xA0A20029\n\t.word 0x91220002\n\t.word 0x08069A86\n\t.word 0xA0A2002A\n\t.L801A69F4:\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x3063FFDF\n\t.word 0xA4A30000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A6A18:\n\t.word 0x24A5009C\n\t.word 0x24C60004\n\t.word 0x25080001\n\t.word 0x29020007\n\t.word 0x1440FFDC\n\t.word 0x24E70004\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0xD4 */

void func_801A6A4C(void) {
}

extern void func_801A6744();
extern void func_801A6864();
extern void func_801A6978();

s32 func_801A6A54(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A6744, func_801A6864, func_801A6978, (B4UpdateHandler)func_801A6A4C
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A2948((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A6B00\nfunc_801A6B00:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFBF0014\n\t.word 0xA440E3F4\n\t.word 0x9204002D\n\t.word 0x0C06A7F2\n\t.word 0x00000000\n\t.word 0x92030029\n\t.word 0x304200FF\n\t.word 0xA602006A\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".globl func_801A6B4C\nfunc_801A6B4C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0x24020010\n\t.word 0xA7A20010\n\t.word 0x240200B4\n\t.word 0xA7A20012\n\t.word 0x24020128\n\t.word 0xA7A20014\n\t.word 0x2402001C\n\t.word 0xAFBF001C\n\t.word 0xA7A20016\n\t.word 0x9204002D\n\t.word 0x9205006C\n\t.word 0x0C06A83D\n\t.word 0x00000000\n\t.word 0x24040001\n\t.word 0x0C00B5AB\n\t.word 0x00402821\n\t.word 0x24040001\n\t.word 0x0C00B77F\n\t.word 0x00002821\n\t.word 0x24040001\n\t.word 0x0C00B819\n\t.word 0x27A50010\n\t.word 0x24040001\n\t.word 0x0C00B296\n\t.word 0x00002821\n\t.word 0x0C00B73D\n\t.word 0x24040001\n\t.word 0x92020029\n\t.word 0x2403002D\n\t.word 0xA6030066\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A6BEC\nfunc_801A6BEC:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x30620010\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x08069B1E\n\t.word 0x24420001\n\t.L801A6C0C:\n\t.word 0x8C820060\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400003\n\t.word 0x30620040\n\t.word 0x14400008\n\t.word 0x00000000\n\t.L801A6C28:\n\t.word 0x94820066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4820066\n\t.word 0x00021400\n\t.word 0x1C40000F\n\t.word 0x00000000\n\t.L801A6C44:\n\t.word 0x9482006C\n\t.word 0x8483006A\n\t.word 0x24420001\n\t.word 0xA482006C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA480006C\n\t.L801A6C6C:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.L801A6C78:\n\t.word 0xA0820029\n\t.L801A6C7C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A6C84\nfunc_801A6C84:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C00B756\n\t.word 0x24040001\n\t.word 0x24040001\n\t.word 0x0C00B5AB\n\t.word 0x00002821\n\t.word 0x3C03801E\n\t.word 0x24020001\n\t.word 0xA462E3F4\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

void func_801A6CE0(void) {
}

__asm__(".section .rodata\n\t.globl D_801AA254\n\tD_801AA254:\n\t.word func_801A6B00\n\t.word func_801A6B4C\n\t.word func_801A6BEC\n\t.word func_801A6C84\n\t.word func_801A6CE0\n\t.section .text\n");

extern OpTable5 D_801AA254;
extern s32 GetPressedButtons(s32, s32);
extern s32 applyButtonRemapTranslation(s32);

s32 func_801A6CE8(u8 *arg0) {
    OpTable5 t;

    t = D_801AA254;
    *(s32 *)(arg0 + 0x60) = *(s32 *)(arg0 + 0x5C);
    *(s32 *)(arg0 + 0x5C) = applyButtonRemapTranslation(GetPressedButtons(0, 0));
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A6DB8\nfunc_801A6DB8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFBF0014\n\t.word 0xA440E3F4\n\t.word 0x9204002D\n\t.word 0x0C06A7F2\n\t.word 0x00000000\n\t.word 0x92030029\n\t.word 0x304200FF\n\t.word 0xA602006A\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".globl func_801A6E04\nfunc_801A6E04:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0x24020010\n\t.word 0xA7A20010\n\t.word 0x240200B4\n\t.word 0xA7A20012\n\t.word 0x24020128\n\t.word 0xA7A20014\n\t.word 0x2402001C\n\t.word 0xAFBF001C\n\t.word 0xA7A20016\n\t.word 0x9204002D\n\t.word 0x9205006C\n\t.word 0x0C06A83D\n\t.word 0x00000000\n\t.word 0x24040001\n\t.word 0x0C00B5AB\n\t.word 0x00402821\n\t.word 0x24040001\n\t.word 0x0C00B77F\n\t.word 0x00002821\n\t.word 0x24040001\n\t.word 0x0C00B819\n\t.word 0x27A50010\n\t.word 0x24040001\n\t.word 0x0C00B296\n\t.word 0x00002821\n\t.word 0x0C00B73D\n\t.word 0x24040001\n\t.word 0x92020029\n\t.word 0x2403002D\n\t.word 0xA6030066\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A6EA4\nfunc_801A6EA4:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x30620010\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x08069BDA\n\t.word 0x24420001\n\t.L801A6EC4:\n\t.word 0x8C820060\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x1440000F\n\t.word 0x30620040\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x9482006C\n\t.word 0x8483006A\n\t.word 0x24420001\n\t.word 0xA482006C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400017\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x08069BDA\n\t.word 0x24420001\n\t.L801A6F10:\n\t.word 0x94820066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4820066\n\t.word 0x00021400\n\t.word 0x1C400011\n\t.word 0x00000000\n\t.word 0x9482006C\n\t.word 0x8483006A\n\t.word 0x24420001\n\t.word 0xA482006C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x08069BDA\n\t.word 0x24420001\n\t.L801A6F5C:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.L801A6F68:\n\t.word 0xA0820029\n\t.L801A6F6C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A6F74\nfunc_801A6F74:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C00B756\n\t.word 0x24040001\n\t.word 0x24040001\n\t.word 0x0C00B5AB\n\t.word 0x00002821\n\t.word 0x3C03801E\n\t.word 0x24020001\n\t.word 0xA462E3F4\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

void func_801A6FD0(void) {
}

__asm__(".section .rodata\n\tD_801AA268:\n\t.word func_801A6DB8\n\t.word func_801A6E04\n\t.word func_801A6EA4\n\t.word func_801A6F74\n\t.word func_801A6FD0\n\t.section .text");

extern OpTable5 D_801AA268;

s32 func_801A6FD8(u8 *arg0) {
    OpTable5 t;

    t = D_801AA268;
    *(s32 *)(arg0 + 0x60) = *(s32 *)(arg0 + 0x5C);
    *(s32 *)(arg0 + 0x5C) = applyButtonRemapTranslation(GetPressedButtons(0, 0));
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(arg0 + 0x28) == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A70A8\nfunc_801A70A8:\n\t.word 0x27BDFFE0\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0xAFB10014\n\t.word 0x2611E3F8\n\t.word 0xAFBF0018\n\t.word 0xA6200012\n\t.word 0xA6200010\n\t.word 0xA620000E\n\t.word 0xA620000C\n\t.word 0xA620001A\n\t.word 0xA6200018\n\t.word 0xA6200016\n\t.word 0xA6200014\n\t.word 0xA6200026\n\t.word 0xA6200024\n\t.word 0xA6200022\n\t.word 0xA6200020\n\t.word 0xA620002E\n\t.word 0xA620002C\n\t.word 0xA620002A\n\t.word 0xA6200028\n\t.word 0xA620001E\n\t.word 0x0C009E57\n\t.word 0xA620001C\n\t.word 0x0C00C3C4\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x3062F000\n\t.word 0x144000BC\n\t.word 0xAE03E3F8\n\t.word 0x00002021\n\t.word 0x24050002\n\t.word 0x0C009F6D\n\t.word 0x00803021\n\t.word 0xA6220004\n\t.word 0x00021400\n\t.word 0x04400010\n\t.word 0x00002021\n\t.word 0x24050003\n\t.word 0x0C009F6D\n\t.word 0x00803021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C009F6D\n\t.word 0xA6220006\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C009F6D\n\t.word 0xA6220008\n\t.word 0x08069C67\n\t.word 0xA622000A\n\t.L801A7188:\n\t.word 0x24020080\n\t.word 0xA622000A\n\t.word 0xA6220008\n\t.word 0xA6220006\n\t.word 0xA6220004\n\t.L801A719C:\n\t.word 0x3C02801E\n\t.word 0x2445E3F8\n\t.word 0x84A40004\n\t.word 0x94A30004\n\t.word 0x28820061\n\t.word 0x1040000C\n\t.word 0x24020060\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00640018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00E21023\n\t.word 0x08069C86\n\t.word 0xA4A2000C\n\t.L801A71E4:\n\t.word 0x2882009F\n\t.word 0x1440000C\n\t.word 0x3C02801E\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x2462FF61\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00640018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00E21023\n\t.word 0xA4A2000E\n\t.L801A7218:\n\t.word 0x3C02801E\n\t.L801A721C:\n\t.word 0x2445E3F8\n\t.word 0x84A40006\n\t.word 0x94A30006\n\t.word 0x28820061\n\t.word 0x1040000C\n\t.word 0x24020060\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00640018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00E21023\n\t.word 0x08069CA5\n\t.word 0xA4A20010\n\t.L801A7260:\n\t.word 0x2882009F\n\t.word 0x1440000C\n\t.word 0x3C02801E\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x2462FF61\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00640018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00E21023\n\t.word 0xA4A20012\n\t.L801A7294:\n\t.word 0x3C02801E\n\t.L801A7298:\n\t.word 0x2445E3F8\n\t.word 0x84A40008\n\t.word 0x94A30008\n\t.word 0x28820061\n\t.word 0x1040000C\n\t.word 0x24020060\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00640018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00E21023\n\t.word 0x08069CC4\n\t.word 0xA4A20014\n\t.L801A72DC:\n\t.word 0x2882009F\n\t.word 0x1440000C\n\t.word 0x3C02801E\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x2462FF61\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00640018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00E21023\n\t.word 0xA4A20016\n\t.L801A7310:\n\t.word 0x3C02801E\n\t.L801A7314:\n\t.word 0x2445E3F8\n\t.word 0x84A4000A\n\t.word 0x94A3000A\n\t.word 0x28820061\n\t.word 0x1040000C\n\t.word 0x24020060\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00640018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00E21023\n\t.word 0x08069CE3\n\t.word 0xA4A20018\n\t.L801A7358:\n\t.word 0x2882009F\n\t.word 0x1440000C\n\t.word 0x3C02801E\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x2462FF61\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00640018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00E21023\n\t.word 0xA4A2001A\n\t.L801A738C:\n\t.word 0x3C02801E\n\t.L801A7390:\n\t.word 0x8C43E3F8\n\t.word 0x2446E3F8\n\t.word 0x30620003\n\t.word 0x1040000A\n\t.word 0x3062000C\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x94C40010\n\t.word 0x94C50012\n\t.word 0xA4C20028\n\t.word 0xA4C3002A\n\t.word 0xA4C4002C\n\t.word 0x08069D45\n\t.word 0xA4C5002E\n\t.L801A73C8:\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x94C20010\n\t.word 0x94C30012\n\t.word 0x94C4000C\n\t.word 0x94C5000E\n\t.word 0xA4C2001E\n\t.word 0xA4C3001C\n\t.word 0xA4C40028\n\t.word 0x08069D45\n\t.word 0xA4C5002A\n\t.L801A73F4:\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x94C40012\n\t.word 0x94C50010\n\t.word 0xA4C20020\n\t.word 0xA4C30022\n\t.word 0xA4C40026\n\t.word 0x08069D45\n\t.word 0xA4C50024\n\t.L801A7418:\n\t.word 0x30620003\n\t.word 0x10400011\n\t.word 0x30621000\n\t.word 0x10400003\n\t.word 0x24020008\n\t.word 0x08069D11\n\t.word 0xA622002C\n\t.L801A7434:\n\t.word 0x30624000\n\t.word 0x10400002\n\t.word 0x24020008\n\t.word 0xA622002E\n\t.L801A7444:\n\t.word 0x3C02801E\n\t.word 0x8C43E3F8\n\t.word 0x2444E3F8\n\t.word 0x30628000\n\t.word 0x14400014\n\t.word 0x24020008\n\t.word 0x08069D2D\n\t.word 0x30622000\n\t.L801A7464:\n\t.word 0x3062000C\n\t.word 0x10400016\n\t.word 0x30621000\n\t.word 0x10400003\n\t.word 0x24020008\n\t.word 0x08069D24\n\t.word 0xA622001E\n\t.L801A7480:\n\t.word 0x30624000\n\t.word 0x10400002\n\t.word 0x24020008\n\t.word 0xA622001C\n\t.L801A7490:\n\t.word 0x3C02801E\n\t.word 0x8C43E3F8\n\t.word 0x2444E3F8\n\t.word 0x30628000\n\t.word 0x10400003\n\t.word 0x24020008\n\t.L801A74A8:\n\t.word 0x08069D45\n\t.word 0xA4820028\n\t.L801A74B0:\n\t.word 0x30622000\n\t.L801A74B4:\n\t.word 0x10400017\n\t.word 0x24020008\n\t.word 0x08069D45\n\t.word 0xA482002A\n\t.L801A74C4:\n\t.word 0x10400003\n\t.word 0x24020008\n\t.word 0x08069D39\n\t.word 0xA6220024\n\t.L801A74D4:\n\t.word 0x30624000\n\t.word 0x10400002\n\t.word 0x24020008\n\t.word 0xA6220026\n\t.L801A74E4:\n\t.word 0x3C02801E\n\t.word 0x8C43E3F8\n\t.word 0x2444E3F8\n\t.word 0x30628000\n\t.word 0x10400003\n\t.word 0x24020008\n\t.word 0x08069D45\n\t.word 0xA4820020\n\t.L801A7504:\n\t.word 0x30622000\n\t.word 0x10400002\n\t.word 0x24020008\n\t.word 0xA4820022\n\t.L801A7514:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x484 */

__asm__(".globl func_801A752C\nfunc_801A752C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0x3C04801B\n\t.word 0xAFB1001C\n\t.word 0x3C11801E\n\t.word 0x8C83A320\n\t.word 0x8E22E3B4\n\t.word 0xAFBF0020\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0x88460013\n\t.word 0x98460010\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0xA8660027\n\t.word 0xB8660024\n\t.word 0x8E22E3B4\n\t.word 0x8C83A320\n\t.word 0x00402021\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xA865002B\n\t.word 0xB8650028\n\t.word 0xA866002F\n\t.word 0xB866002C\n\t.word 0x24021000\n\t.word 0xAE020038\n\t.word 0xAE020034\n\t.word 0xAE020030\n\t.word 0x26020030\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x27A70010\n\t.word 0x0C02CE58\n\t.word 0xAC820030\n\t.word 0x0C068E94\n\t.word 0x02002021\n\t.word 0x84420008\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E22E3B4\n\t.word 0x00000000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0xA7A00012\n\t.L801A7608:\n\t.word 0x8E24E3B4\n\t.word 0x97A30010\n\t.word 0x9482001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020054\n\t.word 0x94820020\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020058\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

void func_801A764C(u8 *a0) {
    typedef struct { u32 a, b; } __attribute__((packed)) Two;
    extern u8 *D_801DE3B4;
    u8 *a1 = D_801DE3B4;
    u8 *v0 = D_801AA320;
    *(u16 *)(a0 + 0x70) = 0;
    *(Two *)(a1 + 0xC) = *(Two *)(v0 + 0x20);
    *(u32 *)(a0 + 0x30) = 0x1000;
    *(u32 *)(a0 + 0x34) = 0x1000;
    *(u32 *)(a0 + 0x38) = 0x1000;
    *(u16 *)(a0 + 0x40) = 0;
    *(u16 *)(a0 + 0x42) = 0;
    *(u16 *)(a0 + 0x44) = 0;
}

__asm__(".globl func_801A76A0\nfunc_801A76A0:\n\t.word 0x27BDFF68\n\t.word 0xAFB20080\n\t.word 0x00809021\n\t.word 0xAFBF0090\n\t.word 0xAFB5008C\n\t.word 0xAFB40088\n\t.word 0xAFB30084\n\t.word 0xAFB1007C\n\t.word 0x0C068E94\n\t.word 0xAFB00078\n\t.word 0x0C069C2A\n\t.word 0x00409821\n\t.word 0x3C02801E\n\t.word 0x8C42E3F8\n\t.word 0x24030005\n\t.word 0x30420005\n\t.word 0x14430003\n\t.word 0x00000000\n\t.word 0x0C069D93\n\t.word 0x02402021\n\t.L801A76F0:\n\t.word 0x86420070\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x9263000D\n\t.word 0x24020001\n\t.word 0x14620013\n\t.word 0x3C02801E\n\t.word 0x3C02801E\n\t.word 0x8C43E3B4\n\t.word 0x00000000\n\t.word 0x9462000E\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0x08069DD6\n\t.word 0xA462000E\n\t.L801A7734:\n\t.word 0x96420072\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6420072\n\t.word 0x00021400\n\t.word 0x1C400004\n\t.word 0x3C02801E\n\t.word 0x0C069D93\n\t.word 0x02402021\n\t.L801A7758:\n\t.word 0x3C02801E\n\t.L801A775C:\n\t.word 0x2445E3F8\n\t.word 0x84A20020\n\t.word 0x00000000\n\t.word 0x1840000F\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x9263000D\n\t.word 0x24020001\n\t.word 0x14620009\n\t.word 0x3C02801E\n\t.word 0x3C02801E\n\t.word 0x8C44E3B4\n\t.word 0x84A20020\n\t.word 0x9483000E\n\t.word 0x00021100\n\t.word 0x00621821\n\t.word 0xA483000E\n\t.L801A77A8:\n\t.word 0x3C02801E\n\t.L801A77AC:\n\t.word 0x2445E3F8\n\t.word 0x84A20022\n\t.word 0x00000000\n\t.word 0x1840000F\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x9263000D\n\t.word 0x24020001\n\t.word 0x14620009\n\t.word 0x3C02801E\n\t.word 0x3C02801E\n\t.word 0x8C44E3B4\n\t.word 0x84A20022\n\t.word 0x9483000E\n\t.word 0x00021100\n\t.word 0x00621823\n\t.word 0xA483000E\n\t.L801A77F8:\n\t.word 0x3C02801E\n\t.L801A77FC:\n\t.word 0x2445E3F8\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x1840000F\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x9263000C\n\t.word 0x24020001\n\t.word 0x14620009\n\t.word 0x3C02801E\n\t.word 0x3C02801E\n\t.word 0x8C44E3B4\n\t.word 0x84A20024\n\t.word 0x9483000C\n\t.word 0x00021100\n\t.word 0x00621823\n\t.word 0xA483000C\n\t.L801A7848:\n\t.word 0x3C02801E\n\t.L801A784C:\n\t.word 0x2445E3F8\n\t.word 0x84A20026\n\t.word 0x00000000\n\t.word 0x1840000F\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x9263000C\n\t.word 0x24020001\n\t.word 0x14620009\n\t.word 0x3C02801E\n\t.word 0x3C02801E\n\t.word 0x8C44E3B4\n\t.word 0x84A20026\n\t.word 0x9483000C\n\t.word 0x00021100\n\t.word 0x00621821\n\t.word 0xA483000C\n\t.L801A7898:\n\t.word 0x3C02801E\n\t.L801A789C:\n\t.word 0x2443E3F8\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x1840000E\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x8463001C\n\t.word 0x8E420030\n\t.word 0x00031900\n\t.word 0x00431021\n\t.word 0xAE420030\n\t.word 0x28422001\n\t.word 0x14400013\n\t.word 0x24022000\n\t.word 0x08069E49\n\t.word 0xAE420030\n\t.L801A78E4:\n\t.word 0x8462001E\n\t.word 0x00000000\n\t.word 0x18400011\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x8463001E\n\t.word 0x8E420030\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0xAE420030\n\t.word 0x28420800\n\t.word 0x10400002\n\t.word 0x24020800\n\t.word 0xAE420030\n\t.L801A7924:\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0xAE420038\n\t.word 0xAE420034\n\t.L801A7934:\n\t.word 0x3C02801E\n\t.word 0x2444E3F8\n\t.word 0x84820028\n\t.word 0x00000000\n\t.word 0x18400009\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x84820028\n\t.word 0x96430040\n\t.word 0x000210C0\n\t.word 0x00621823\n\t.word 0xA6430040\n\t.L801A796C:\n\t.word 0x8482002A\n\t.word 0x00000000\n\t.word 0x18400009\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x8482002A\n\t.word 0x96430040\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0xA6430040\n\t.L801A799C:\n\t.word 0x8482002C\n\t.word 0x00000000\n\t.word 0x18400009\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x8482002C\n\t.word 0x96430042\n\t.word 0x000210C0\n\t.word 0x00621823\n\t.word 0xA6430042\n\t.L801A79CC:\n\t.word 0x8482002E\n\t.word 0x00000000\n\t.word 0x18400009\n\t.word 0x24020001\n\t.word 0xA6420070\n\t.word 0x2402004B\n\t.word 0xA6420072\n\t.word 0x8482002E\n\t.word 0x96430042\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0xA6430042\n\t.L801A79FC:\n\t.word 0x27B00020\n\t.word 0x02002821\n\t.word 0x3C14801E\n\t.word 0x8E84E3B4\n\t.word 0x3C15801B\n\t.word 0x00803021\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x30420FFF\n\t.word 0xA4C2000C\n\t.word 0x94C20010\n\t.word 0x30630FFF\n\t.word 0xA4C3000E\n\t.word 0x8EA3A320\n\t.word 0x30420FFF\n\t.word 0xA4C20010\n\t.word 0x8862002B\n\t.word 0x98620028\n\t.word 0x8867002F\n\t.word 0x9867002C\n\t.word 0xA8C2001F\n\t.word 0xB8C2001C\n\t.word 0xA8C70023\n\t.word 0xB8C70020\n\t.word 0x0C01049D\n\t.word 0x2484000C\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26450030\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0xA7A00010\n\t.word 0x96620006\n\t.word 0x27A60018\n\t.word 0xA7A00014\n\t.word 0x0C010135\n\t.word 0xA7A20012\n\t.word 0x8E84E3B4\n\t.word 0x97A30018\n\t.word 0x9482001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482001C\n\t.word 0x9482001E\n\t.word 0x97A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482001E\n\t.word 0x94820020\n\t.word 0x97A3001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820020\n\t.word 0x9482001E\n\t.word 0x96630006\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA482001E\n\t.word 0x86430070\n\t.word 0x24020001\n\t.word 0x14620066\n\t.word 0x3C02801B\n\t.word 0x86620008\n\t.word 0x00000000\n\t.word 0x14400062\n\t.word 0x3C02801B\n\t.word 0x240500F1\n\t.word 0x8482001C\n\t.word 0x8483001E\n\t.word 0x84870020\n\t.word 0x00003021\n\t.word 0xAC87005C\n\t.word 0x27A70040\n\t.word 0xAC820054\n\t.word 0x0C02CE58\n\t.word 0xAC830058\n\t.word 0x3C07800E\n\t.word 0x94E43D78\n\t.word 0x24E73D78\n\t.word 0x8E86E3B4\n\t.word 0x97A30040\n\t.word 0x94C2001C\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0xA4C2001C\n\t.word 0x97A30042\n\t.word 0x94E40002\n\t.word 0x94C2001E\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0xA4C2001E\n\t.word 0x97A30044\n\t.word 0x94E40004\n\t.word 0x94C20020\n\t.word 0x84C7001E\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x84C3001C\n\t.word 0x8EA4A320\n\t.word 0x27B00058\n\t.word 0xA4C20020\n\t.word 0x84C20020\n\t.word 0x02002821\n\t.word 0xACC70058\n\t.word 0x24840020\n\t.word 0xACC30054\n\t.word 0x0C01049D\n\t.word 0xACC2005C\n\t.word 0x02002021\n\t.word 0x27A50048\n\t.word 0x96620002\n\t.word 0x27B10050\n\t.word 0x00021023\n\t.word 0xA7A20048\n\t.word 0x9662000A\n\t.word 0x02203021\n\t.word 0xA7A0004C\n\t.word 0x00021023\n\t.word 0x0C010135\n\t.word 0xA7A2004A\n\t.word 0x8E86E3B4\n\t.word 0x97A30050\n\t.word 0x94C2001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C2001C\n\t.word 0x94C2001E\n\t.word 0x97A30052\n\t.word 0x8EA4A320\n\t.word 0x00431021\n\t.word 0xA4C2001E\n\t.word 0x94C20020\n\t.word 0x97A30054\n\t.word 0x84C7001E\n\t.word 0x00431021\n\t.word 0x84C3001C\n\t.word 0x02002821\n\t.word 0xA4C20020\n\t.word 0x84C20020\n\t.word 0x24840020\n\t.word 0xACC70058\n\t.word 0xACC30054\n\t.word 0x0C01049D\n\t.word 0xACC2005C\n\t.word 0x02002021\n\t.word 0x26450040\n\t.word 0x0C010135\n\t.word 0x02203021\n\t.word 0x8E83E3B4\n\t.word 0x97A40050\n\t.word 0x9462001C\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xA462001C\n\t.word 0x9462001E\n\t.word 0x97A40052\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xA462001E\n\t.word 0x94620020\n\t.word 0x97A40054\n\t.word 0x08069F3B\n\t.word 0x00441021\n\t.L801A7C88:\n\t.word 0x27B00020\n\t.word 0x8C44A320\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0x24840020\n\t.word 0x02002021\n\t.word 0x26450040\n\t.word 0x0C010135\n\t.word 0x27A60018\n\t.word 0x3C02801E\n\t.word 0x8C43E3B4\n\t.word 0x97A40018\n\t.word 0x9462001C\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xA462001C\n\t.word 0x9462001E\n\t.word 0x97A4001A\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xA462001E\n\t.word 0x94620020\n\t.word 0x97A4001C\n\t.word 0x00000000\n\t.word 0x00441021\n\t.L801A7CEC:\n\t.word 0xA4620020\n\t.word 0x8462001C\n\t.word 0x8464001E\n\t.word 0x84650020\n\t.word 0xAC620054\n\t.word 0xAC640058\n\t.word 0xAC65005C\n\t.word 0x00005021\n\t.word 0x240C0001\n\t.word 0x3C0B801E\n\t.word 0x3C02801E\n\t.word 0x2449E398\n\t.word 0x3C02800F\n\t.word 0x2448F2D0\n\t.L801A7D24:\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x144C001C\n\t.word 0x00000000\n\t.word 0x8D62E3B4\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8844001F\n\t.word 0x9844001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA904001F\n\t.word 0xB904001C\n\t.word 0xA9050023\n\t.word 0xB9050020\n\t.word 0x8C620040\n\t.word 0x8C640044\n\t.word 0x8C650048\n\t.word 0x8C66004C\n\t.word 0xAD020040\n\t.word 0xAD040044\n\t.word 0xAD050048\n\t.word 0xAD06004C\n\t.word 0x8C620050\n\t.word 0x8C640054\n\t.word 0x8C650058\n\t.word 0x8C66005C\n\t.word 0xAD020050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0xAD06005C\n\t.L801A7DA0:\n\t.word 0x25290004\n\t.word 0x254A0001\n\t.word 0x29420007\n\t.word 0x1440FFDD\n\t.word 0x2508009C\n\t.word 0x8FBF0090\n\t.word 0x8FB5008C\n\t.word 0x8FB40088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x73C */

__asm__(".globl func_801A7DDC\nfunc_801A7DDC:\n\t.word 0x00005021\n\t.word 0x240C0001\n\t.word 0x3C0B801B\n\t.word 0x3C02801E\n\t.word 0x2449E398\n\t.word 0x3C02800F\n\t.word 0x2448F2D0\n\t.L801A7DF8:\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x144C0015\n\t.word 0x00000000\n\t.word 0x8D62A320\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0x88450027\n\t.word 0x98450024\n\t.word 0xA904000F\n\t.word 0xB904000C\n\t.word 0xA9050013\n\t.word 0xB9050010\n\t.word 0x8862002B\n\t.word 0x98620028\n\t.word 0x8864002F\n\t.word 0x9864002C\n\t.word 0xA902001F\n\t.word 0xB902001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0xAD000030\n\t.L801A7E58:\n\t.word 0x25290004\n\t.word 0x254A0001\n\t.word 0x29420007\n\t.word 0x1440FFE4\n\t.word 0x2508009C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A7E74\nfunc_801A7E74:\n\t.word 0x3C05801B\n\t.word 0x8CA4A320\n\t.word 0x00000000\n\t.word 0x94820030\n\t.word 0x94830032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820030\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400004\n\t.word 0x00004821\n\t.word 0x24021000\n\t.word 0xA4820030\n\t.word 0x24090001\n\t.L801A7EB4:\n\t.word 0x8CA5A320\n\t.word 0x00000000\n\t.word 0x84A20038\n\t.word 0x84A30036\n\t.word 0x84A40030\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80036\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L801A7EE4:\n\t.word 0x84A2003E\n\t.word 0x84A3003C\n\t.word 0x84A40030\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x01021021\n\t.word 0x94A8003C\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A20034\n\t.word 0x24E70FFF\n\t.L801A7F14:\n\t.word 0x84A20044\n\t.word 0x84A30042\n\t.word 0x84A40030\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x01021021\n\t.word 0x94A80042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0xA4A2003A\n\t.word 0x24C60FFF\n\t.L801A7F44:\n\t.word 0x84A2004A\n\t.word 0x84A30048\n\t.word 0x84A40030\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x01021021\n\t.word 0x94A80048\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A20040\n\t.word 0x24E70FFF\n\t.L801A7F74:\n\t.word 0x84A20018\n\t.word 0x84A30010\n\t.word 0x84A40030\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x01021021\n\t.word 0x94A80010\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0xA4A20046\n\t.word 0x24C60FFF\n\t.L801A7FA4:\n\t.word 0x84A2001A\n\t.word 0x84A30012\n\t.word 0x84A40030\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60012\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A20008\n\t.word 0x24E70FFF\n\t.L801A7FD4:\n\t.word 0x84A2001C\n\t.word 0x84A30014\n\t.word 0x84A40030\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40014\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A2000A\n\t.word 0x24630FFF\n\t.L801A8004:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4A2000C\n\t.word 0x03E00008\n\t.word 0x01201021"); /* 0x1A4 */

typedef struct { u32 a, b; } __attribute__((packed)) Two_801A8018;
extern u16 D_800FA500;
extern s16 D_800E3D70[4];
extern s16 D_800E3D78[4];

void func_801A8018(void) {
    MATRIX sp10;
    SVECTOR sp30;
    SVECTOR sp38;
    u8 *p;

    func_801A0574((u16 *)&sp10);
    func_801A073C(&sp10, *(s16 *)(D_801AA320 + 0x34));
    sp30.vx = 0;
    sp30.vy = *(u16 *)(D_801AA320 + 0x40);
    sp30.vz = *(u16 *)(D_801AA320 + 0x3A);
    ApplyMatrixSV(&sp10, &sp30, &sp38);
    p = D_801AA320;
    *(u16 *)(p + 0x0) = *(u16 *)(p + 0x8) + (u16)sp38.vx;
    *(u16 *)(p + 0x2) = *(u16 *)(p + 0xA) + (u16)sp38.vy;
    *(u16 *)(p + 0x4) = *(u16 *)(p + 0xC) + (u16)sp38.vz;
    *(Two_801A8018 *)D_800E3D78 = *(Two_801A8018 *)(p + 0x8);
    *(Two_801A8018 *)D_800E3D70 = *(Two_801A8018 *)D_801AA320;
    D_800FA500 = *(u16 *)(D_801AA320 + 0x46);
}

__asm__(".globl func_801A8124\nfunc_801A8124:\n\t.word 0x27BDFF98\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0xAFBF0064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C068E94\n\t.word 0xAFB00048\n\t.word 0x3C03801B\n\t.word 0x8C64A320\n\t.word 0x92A3002D\n\t.word 0x00409021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0043B021\n\t.word 0xA4800030\n\t.word 0x86A30068\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C14801B\n\t.word 0x0806A0AA\n\t.word 0x3C028010\n\t.L801A81AC:\n\t.word 0x1062001B\n\t.word 0x24020003\n\t.word 0x10620029\n\t.word 0x3C14801B\n\t.word 0x0806A0AA\n\t.word 0x3C028010\n\t.L801A81C4:\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A81E0:\n\t.word 0x00021083\n\t.word 0xA482003E\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x0806A0A6\n\t.word 0x24020100\n\t.L801A8204:\n\t.word 0x96430000\n\t.word 0x240202AA\n\t.word 0xA4800044\n\t.word 0xA4820032\n\t.word 0x0806A0A8\n\t.word 0xA483003E\n\t.L801A821C:\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A8238:\n\t.word 0x00021083\n\t.word 0xA482003E\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x0806A0A6\n\t.word 0x24020100\n\t.L801A825C:\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A8278:\n\t.word 0x00021083\n\t.word 0xA482003E\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x24020200\n\t.L801A8298:\n\t.word 0xA4830044\n\t.word 0xA4820032\n\t.L801A82A0:\n\t.word 0x3C14801B\n\t.word 0x3C028010\n\t.L801A82A8:\n\t.word 0x3C10800E\n\t.word 0x8E83A320\n\t.word 0x9442A500\n\t.word 0x3C11800E\n\t.word 0xA4620048\n\t.word 0x24020240\n\t.word 0xA462004A\n\t.word 0x86043D70\n\t.word 0x86223D78\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00840018\n\t.word 0x26103D70\n\t.word 0x26313D78\n\t.word 0x86230004\n\t.word 0x86020004\n\t.word 0x00002812\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0xAFA0003C\n\t.word 0xAFA40038\n\t.word 0xAFA20040\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00A32021\n\t.word 0x00021023\n\t.word 0x8E84A320\n\t.word 0x3C13801E\n\t.word 0xA482003C\n\t.word 0x96020002\n\t.word 0x96230002\n\t.word 0x8E65E3B4\n\t.word 0x00431023\n\t.word 0xA4820042\n\t.word 0x94A2000E\n\t.word 0x00000000\n\t.word 0xA4820038\n\t.word 0x3C02800F\n\t.word 0x244202C8\n\t.word 0x84440010\n\t.word 0x84450004\n\t.word 0x0C0107A1\n\t.word 0x00000000\n\t.word 0x2442FC00\n\t.word 0x8E87A320\n\t.word 0x30420FFF\n\t.word 0xA4E20036\n\t.word 0x86A30068\n\t.word 0x24020001\n\t.word 0x10620033\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x28620004\n\t.word 0x10600005\n\t.word 0x3C02801B\n\t.word 0x0806A149\n\t.word 0x00000000\n\t.L801A8390:\n\t.word 0x10400064\n\t.word 0x3C02801B\n\t.L801A8398:\n\t.word 0x02C02021\n\t.word 0x240500F1\n\t.word 0x3C11801B\n\t.word 0x8E27A320\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x24E70018\n\t.word 0x86420008\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8E22A320\n\t.word 0x8AC3001F\n\t.word 0x9AC3001C\n\t.word 0x8AC40023\n\t.word 0x9AC40020\n\t.word 0xA843001B\n\t.word 0xB8430018\n\t.word 0xA844001F\n\t.word 0xB844001C\n\t.L801A83E8:\n\t.word 0x8E22A320\n\t.word 0x27B00018\n\t.word 0xA440001A\n\t.word 0xA7A00038\n\t.word 0x96420004\n\t.word 0x02002021\n\t.word 0xA7A0003C\n\t.word 0x0C06815D\n\t.word 0xA7A2003A\n\t.word 0x3C02801E\n\t.word 0x8C42E3B4\n\t.word 0x00000000\n\t.word 0x8445000E\n\t.word 0x0C0681CF\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x27A50038\n\t.word 0x0C010135\n\t.word 0x27A60040\n\t.word 0x8E24A320\n\t.word 0x0806A139\n\t.word 0x00000000\n\t.L801A8440:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x8E64E3B4\n\t.word 0x0C02CE58\n\t.word 0x24E70018\n\t.word 0x86420008\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E83A320\n\t.word 0x8E62E3B4\n\t.word 0x00000000\n\t.word 0x8844001F\n\t.word 0x9844001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA864001B\n\t.word 0xB8640018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.L801A8490:\n\t.word 0x8E82A320\n\t.word 0x00000000\n\t.word 0xA440001A\n\t.word 0x96420002\n\t.word 0x27B00018\n\t.word 0xA7A20038\n\t.word 0x96420004\n\t.word 0x02002021\n\t.word 0xA7A0003C\n\t.word 0x0C06815D\n\t.word 0xA7A2003A\n\t.word 0x8E62E3B4\n\t.word 0x00000000\n\t.word 0x8445000E\n\t.word 0x0C0681CF\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x27A50038\n\t.word 0x0C010135\n\t.word 0x27A60040\n\t.word 0x8E84A320\n\t.L801A84E4:\n\t.word 0x97A30040\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820018\n\t.word 0x9482001A\n\t.word 0x97A30042\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482001A\n\t.word 0x9482001C\n\t.word 0x97A30044\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482001C\n\t.word 0x3C02801B\n\t.L801A8524:\n\t.word 0x8C43A320\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8640013\n\t.word 0xB8640010\n\t.word 0xA8650017\n\t.word 0xB8650014\n\t.word 0x92A20029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2A20029\n\t.word 0x8FBF0064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x468 */

extern s32 func_801A7E74(u8 *);
extern void func_801A8018(void);
void func_801A858C(u8 *arg0) {
    if (func_801A7E74(arg0) == 1) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
    func_801A8018();
}
; /* 0x54 */

void func_801A85E0(void) {
}

__asm__(".section .rodata\n\tD_801AA27C:\n\t.word func_801A8124\n\t.word func_801A858C\n\t.word func_801A85E0\n\t.section .text\n\t.globl func_801A85E8\n\tfunc_801A85E8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446A27C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068A52\n\t.word 0x02002021\n\t.word 0x0806A19D\n\t.word 0x24020002\n\t.L801A8670:\n\t.word 0x00001021\n\t.L801A8674:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_801A8688\nfunc_801A8688:\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24483D88\n\t.word 0x24673D78\n\t.word 0x89050003\n\t.word 0x99050000\n\t.word 0x89060007\n\t.word 0x99060004\n\t.word 0xA8E50003\n\t.word 0xB8E50000\n\t.word 0xA8E60007\n\t.word 0xB8E60004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24483D80\n\t.word 0x24673D70\n\t.word 0x89050003\n\t.word 0x99050000\n\t.word 0x89060007\n\t.word 0x99060004\n\t.word 0xA8E50003\n\t.word 0xB8E50000\n\t.word 0xA8E60007\n\t.word 0xB8E60004\n\t.word 0x3C02800F\n\t.word 0x944302EA\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x90820029\n\t.word 0x24030001\n\t.word 0xA4830066\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x88 */

__asm__(".globl func_801A8710\nfunc_801A8710:\n\t.word 0x94820066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4820066\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0x00000000\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A8744:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

void func_801A874C(void) {
}

__asm__(".section .rodata\n\tD_801AA288:\n\t.word func_801A8688\n\t.word func_801A8710\n\t.word func_801A874C\n\t.section .text\n\t.globl func_801A8754\n\tfunc_801A8754:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446A288\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068A52\n\t.word 0x02002021\n\t.word 0x0806A1F8\n\t.word 0x24020002\n\t.L801A87DC:\n\t.word 0x00001021\n\t.L801A87E0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_801A87F4\nfunc_801A87F4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x9242002D\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9244002D\n\t.word 0x0C00836E\n\t.word 0x00000000\n\t.word 0x0806A211\n\t.word 0x00402821\n\t.L801A8834:\n\t.word 0x9244002D\n\t.word 0x0C02C01D\n\t.word 0x00000000\n\t.word 0x00402821\n\t.L801A8844:\n\t.word 0x00002021\n\t.word 0x3C02801E\n\t.word 0x2446AC88\n\t.word 0x00861821\n\t.L801A8854:\n\t.word 0x00A41021\n\t.word 0x90420000\n\t.word 0x24840001\n\t.word 0xA0620000\n\t.word 0x28820018\n\t.word 0x1440FFFA\n\t.word 0x00861821\n\t.word 0x24040002\n\t.word 0x3C05801E\n\t.word 0x24A5AC88\n\t.word 0x241100AA\n\t.word 0x2402001E\n\t.word 0x24100088\n\t.word 0xA7A20012\n\t.word 0x2402001C\n\t.word 0xA7B10010\n\t.word 0xA7B00014\n\t.word 0x0C00B5AB\n\t.word 0xA7A20016\n\t.word 0x24040002\n\t.word 0x0C00B77F\n\t.word 0x00002821\n\t.word 0x24040002\n\t.word 0x0C00B819\n\t.word 0x27A50010\n\t.word 0x0C00B73D\n\t.word 0x24040002\n\t.word 0x9244002D\n\t.word 0x0C06A81F\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x00402821\n\t.word 0x24020034\n\t.word 0xA7A20012\n\t.word 0x24020080\n\t.word 0xA7B10010\n\t.word 0xA7B00014\n\t.word 0x0C00B5AB\n\t.word 0xA7A20016\n\t.word 0x00002021\n\t.word 0x0C00B77F\n\t.word 0x00802821\n\t.word 0x00002021\n\t.word 0x0C00B819\n\t.word 0x27A50010\n\t.word 0x0C00B73D\n\t.word 0x00002021\n\t.word 0x3C04801E\n\t.word 0x2484B868\n\t.word 0x3C05801A\n\t.word 0x24A56CE8\n\t.word 0x24060078\n\t.word 0x0C068A5C\n\t.word 0x02403821\n\t.word 0x3C04801E\n\t.word 0x2484E358\n\t.word 0x3C05801A\n\t.word 0x24A54918\n\t.word 0x2406006C\n\t.word 0x02403821\n\t.word 0x0C068A5C\n\t.word 0xA4400066\n\t.word 0x0C069D4B\n\t.word 0x02402021\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

extern s16 D_801DE3F4;
extern void func_801A76A0(u8 *);
func_801A8980(u8 *arg0) {
    func_801A76A0(arg0);
    if (D_801DE3F4 == 1) {
        arg0[0x29]++;
    }
}


__asm__(".globl func_801A89CC\nfunc_801A89CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C069DA8\n\t.word 0x00808021\n\t.word 0x00002021\n\t.word 0x0C009E57\n\t.word 0x00802821\n\t.word 0x0C00C3C4\n\t.word 0x00402021\n\t.word 0x30420010\n\t.word 0x1040000A\n\t.word 0x3C02801E\n\t.word 0x24030001\n\t.word 0xA443AC1C\n\t.word 0x3C02801E\n\t.word 0xA443AC1E\n\t.word 0x92020029\n\t.word 0x24030012\n\t.word 0xA6030066\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A8A24:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A8A38\nfunc_801A8A38:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C069DA8\n\t.word 0x00808021\n\t.word 0x96020066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020066\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A8A78:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A8A8C\nfunc_801A8A8C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C069F77\n\t.word 0x00808021\n\t.word 0x0C00B756\n\t.word 0x24040002\n\t.word 0x24040002\n\t.word 0x0C00B5AB\n\t.word 0x00002821\n\t.word 0x0C00B756\n\t.word 0x00002021\n\t.word 0x00002021\n\t.word 0x0C00B5AB\n\t.word 0x00802821\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_801A8AF4(void) {
}

__asm__(".section .rodata\n\tD_801AA294:\n\t.word func_801A87F4\n\t.word func_801A8980\n\t.word func_801A89CC\n\t.word func_801A8A38\n\t.word func_801A8A8C\n\t.word func_801A8AF4\n\t.section .text");

extern s32 D_801AA294[];

s32 func_801A8AFC(u8 *arg0) {
    s32 dispatch[6];

    memcpy(dispatch, D_801AA294, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

extern void func_801A85E8(void);
extern s32 func_801A5FBC(u8 *);
extern u8 *func_801A2970__ret(u8 *, void *, s32, u8 *) __asm__("func_801A2970");

void func_801A8BB4(u8 *arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0[0x2D]];
    u8 *ret;

    slot->flags |= 0x7800;
    ret = func_801A2970__ret(D_801DB868, func_801A85E8, 0x78, arg0);
    *(s16 *)(ret + 0x68) = 0;
    D_801DAC78 = 1;
    func_801A2970(D_801DB868, func_801A5FBC, 0x78, arg0);
    *(u16 *)(arg0 + 0x66) = 0xF;
    arg0[0x29]++;
}

__asm__(".globl func_801A8C6C\nfunc_801A8C6C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020066\n\t.word 0x00021400\n\t.word 0x0441000C\n\t.word 0x3C04801E\n\t.word 0x3C05801A\n\t.word 0x2484B868\n\t.word 0x24A56698\n\t.word 0x24060078\n\t.word 0x0C068A5C\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x24030010\n\t.word 0xA6030066\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A8CC4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A8CD8\nfunc_801A8CD8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020066\n\t.word 0x00021400\n\t.word 0x0441000C\n\t.word 0x3C04801E\n\t.word 0x3C05801A\n\t.word 0x2484B868\n\t.word 0x24A56340\n\t.word 0x24060078\n\t.word 0x0C068A5C\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x24030020\n\t.word 0xA6030066\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A8D30:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A8D44(u8 *arg0) {
    s16 *p = (s16 *)(arg0 + 0x66);
    s16 v = *p - 1;
    *p = v;
    if (v < 0) {
        D_801DAC78 = 0;
        arg0[0x29]++;
    }
}

void func_801A8D7C(u8 *a0) {
    extern void func_801A85E8(void);
    u8 *v0 = func_801A2970(D_801DB868, func_801A85E8, 0x78, a0);
    *(u16 *)(v0 + 0x68) = 1;
    *(u16 *)(a0 + 0x66) = 8;
    a0[0x29]++;
}

extern u8 D_801DE358[];
extern s32 func_801A8AFC(u8 *);
extern s32 func_801A4A84(u8 *);

void func_801A8DD8(u8 *arg0) {
    u16 v = --*(u16 *)(arg0 + 0x66);

    if ((s16)v < 0) {
        func_801A2970(D_801DB868, func_801A8AFC, 0x78, arg0);
        func_801A2970(D_801DE358, func_801A4A84, 0x6C, arg0);
        func_801A2970(D_801DE358, func_801A50F4, 0x6C, arg0);
        arg0[0x29]++;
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

void func_801A8E80(EffectEntity *arg0) {
    BattleEffectSlot *slot;
    u8 *ret;

    if (arg0->wait != 0) {
        return;
    }

    slot = &D_800EF2D0[arg0->unk02D];
    if (arg0->unk02A == *(s16 *)((u8 *)arg0->unk010 + 0x58)) {
        func_801A2970(D_801DB868, func_801A8754, 0x78, (u8 *)arg0);
    } else {
        if (*(s16 *)(D_801AA320 + 0x3A) < -0x1FFF) {
            ret = func_801A2970__ret(D_801DB868, func_801A85E8, 0x78, (u8 *)arg0);
            *(s16 *)(ret + 0x68) = 3;
        }
    }
    func_801A2970(D_801DB868, func_801A6A54, 0x78, (u8 *)arg0);
    slot->flags &= 0x87FF;
    arg0->pc++;
}

    }
}

extern u8 *func_801A2970__ret(u8 *, void *, s32, u8 *) __asm__("func_801A2970");
extern void func_801A8754(void);
extern void func_801A85E8(void);

void func_801A8E80(EffectEntity *arg0) {
    BattleEffectSlot *slot;
    u8 *ret;

    if (arg0->wait != 0) {
        return;
    }

    slot = &D_800EF2D0[arg0->unk02D];
    if (arg0->unk02A == *(s16 *)((u8 *)arg0->unk010 + 0x58)) {
        func_801A2970(D_801DB868, func_801A8754, 0x78, (u8 *)arg0);
    } else {
        if (*(s16 *)(D_801AA320 + 0x3A) < -0x1FFF) {
            ret = func_801A2970__ret(D_801DB868, func_801A85E8, 0x78, (u8 *)arg0);
            *(s16 *)(ret + 0x68) = 3;
        }
    }
    func_801A2970(D_801DB868, func_801A6A54, 0x78, (u8 *)arg0);
    slot->flags &= 0x87FF;
    arg0->pc++;
}

void func_801A8F94(void *arg0) {
    if ((*(u8 *)((u8 *)((u8 *)arg0) + 0x28)) == 0) {
        (*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) = (u16) ((*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) | 1);
        (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
    }
}

void func_801A8FC4(void) {
}

__asm__(".section .rodata\n\tD_801AA2AC:\n\t.word func_801A8BB4\n\t.word func_801A8C6C\n\t.word func_801A8CD8\n\t.word func_801A8D44\n\t.word func_801A8D7C\n\t.word func_801A8DD8\n\t.word func_801A8E80\n\t.word func_801A8F94\n\t.word func_801A8FC4\n\t.section .text");

extern s32 D_801AA2AC[];
extern void func_801A2948(u8 *arg0);

s32 func_801A8FCC(u8 *arg0) {
    s32 dispatch[9];

    memcpy(dispatch, D_801AA2AC, 0x24);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A2948(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A9094\nfunc_801A9094:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x2610B868\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A585E8\n\t.word 0xAFBF0018\n\t.word 0x9222002D\n\t.word 0x24060078\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x94620000\n\t.word 0x02203821\n\t.word 0x34427800\n\t.word 0x0C068A5C\n\t.word 0xA4620000\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A55FBC\n\t.word 0x24060078\n\t.word 0x02203821\n\t.word 0x24030002\n\t.word 0xA4430068\n\t.word 0x3C03801E\n\t.word 0x24020001\n\t.word 0x0C068A5C\n\t.word 0xA462AC78\n\t.word 0x92220029\n\t.word 0x2403002D\n\t.word 0xA6230066\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A9150\nfunc_801A9150:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020066\n\t.word 0x00021400\n\t.word 0x0441000C\n\t.word 0x3C04801E\n\t.word 0x3C05801A\n\t.word 0x2484E358\n\t.word 0x24A55424\n\t.word 0x2406006C\n\t.word 0x0C068A5C\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x24030008\n\t.word 0xA6030066\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A91A8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A91BC\nfunc_801A91BC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020066\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020066\n\t.word 0x00021400\n\t.word 0x04410012\n\t.word 0x3C04801E\n\t.word 0x2484B868\n\t.word 0x3C05801A\n\t.word 0x24A56FD8\n\t.word 0x24060078\n\t.word 0x0C068A5C\n\t.word 0x02003821\n\t.word 0x3C04801E\n\t.word 0x2484E358\n\t.word 0x3C05801A\n\t.word 0x24A552B8\n\t.word 0x2406006C\n\t.word 0x0C068A5C\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A922C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

typedef struct {
    u8 pad0[0x4];
    s16 unk4;
    u8 pad1[0xE - 0x6];
    u8 unkE;
    u8 pad2[0x34 - 0xF];
    u16 unk34;
    u8 pad3[0x40 - 0x36];
    u16 unk40;
    u8 pad4[0x44 - 0x42];
    s16 unk44;
} EffectState8;

extern u8 D_801DB868[];
extern u8 *D_801AA320;
extern u8 *func_801A2970__ret(u8 *, void *, s32, u8 *) __asm__("func_801A2970");
extern void func_801A8754(void);
extern void func_801A85E8(void);
typedef struct {
    u8 pad0[0x29];
    u8 unk29;
} func_801A9240_Ent;

extern EffectState8 *D_801AA320__y2c2 __asm__("D_801AA320");
extern s16 D_801DE3F4;
extern s16 D_801DAC78;
extern s16 D_801DAC1E;
extern EffectState8 *func_801A3A50__y2c2(void) __asm__("func_801A3A50");
extern void func_801A8018__y2c2(EffectState8 *) __asm__("func_801A8018");

void func_801A9240(func_801A9240_Ent *arg0) {
    EffectState8 *p;
    s32 v;
    u16 temp;
    s32 flag;

    p = func_801A3A50__y2c2();
    if (p->unkE == 1) {
        D_801AA320__y2c2->unk34 = (D_801AA320__y2c2->unk34 + 0x40) & 0xFFF;
    }
    if (p->unk4 < -0x180) {
        p = D_801AA320__y2c2;
        v = -p->unk44;
        if (v < 0) {
            v += 0x1F;
        }
        temp = p->unk40 + (v >> 5);
        p->unk40 = temp;
        if ((s16)temp > 0) {
            p->unk40 = 0;
        }
    }
    func_801A8018__y2c2(p);
    flag = D_801DE3F4;
    if (flag == 1) {
        D_801DAC78 = 0;
        D_801DAC1E = flag;
        arg0->unk29++;
    }
}


extern EffectState8 *D_801AA320__y2c2 __asm__("D_801AA320");
extern s16 D_801DE3F4;
extern s16 D_801DAC78;
extern s16 D_801DAC1E;
extern EffectState8 *func_801A3A50__y2c2(void) __asm__("func_801A3A50");
extern void func_801A8018__y2c2(EffectState8 *) __asm__("func_801A8018");

void func_801A9240(func_801A9240_Ent *arg0) {
    EffectState8 *p;
    s32 v;
    u16 temp;
    s32 flag;

    p = func_801A3A50__y2c2();
    if (p->unkE == 1) {
        D_801AA320__y2c2->unk34 = (D_801AA320__y2c2->unk34 + 0x40) & 0xFFF;
    }
    if (p->unk4 < -0x180) {
        p = D_801AA320__y2c2;
        v = -p->unk44;
        if (v < 0) {
            v += 0x1F;
        }
        temp = p->unk40 + (v >> 5);
        p->unk40 = temp;
        if ((s16)temp > 0) {
            p->unk40 = 0;
        }
    }
    func_801A8018__y2c2(p);
    flag = D_801DE3F4;
    if (flag == 1) {
        D_801DAC78 = 0;
        D_801DAC1E = flag;
        arg0->unk29++;
    }
}


extern EffectState8 *D_801AA320__y2c2 __asm__("D_801AA320");
extern s16 D_801DE3F4;
extern s16 D_801DAC78;
extern s16 D_801DAC1E;
extern EffectState8 *func_801A3A50__y2c2(void) __asm__("func_801A3A50");
extern void func_801A8018__y2c2(EffectState8 *) __asm__("func_801A8018");

void func_801A9240(func_801A9240_Ent *arg0) {
    EffectState8 *p;
    s32 v;
    u16 temp;
    s32 flag;

    p = func_801A3A50__y2c2();
    if (p->unkE == 1) {
        D_801AA320__y2c2->unk34 = (D_801AA320__y2c2->unk34 + 0x40) & 0xFFF;
    }
    if (p->unk4 < -0x180) {
        p = D_801AA320__y2c2;
        v = -p->unk44;
        if (v < 0) {
            v += 0x1F;
        }
        temp = p->unk40 + (v >> 5);
        p->unk40 = temp;
        if ((s16)temp > 0) {
            p->unk40 = 0;
        }
    }
    func_801A8018__y2c2(p);
    flag = D_801DE3F4;
    if (flag == 1) {
        D_801DAC78 = 0;
        D_801DAC1E = flag;
        arg0->unk29++;
    }
}


void func_801A9324(EffectEntity *arg0) {
    u8 *ret;

    if (arg0->wait != 0) {
        return;
    }
    {
        BattleEffectSlot *slot = &D_800EF2D0[arg0->unk02D];

        if (arg0->unk02A == *(s16 *)((u8 *)arg0->unk010 + 0x58)) {
            func_801A2970(D_801DB868, func_801A8754, 0x78, (u8 *)arg0);
        } else {
            if (*(s16 *)(D_801AA320 + 0x3A) < -0x1FFF) {
                ret = func_801A2970__ret(D_801DB868, func_801A85E8, 0x78, (u8 *)arg0);
                *(s16 *)(ret + 0x68) = 3;
            }
        }
        slot->flags &= 0x87FF;
        arg0->pc++;
    }
}


    if (arg0->wait != 0) {
        return;
    }
    {
        BattleEffectSlot *slot = &D_800EF2D0[arg0->unk02D];

        if (arg0->unk02A == *(s16 *)((u8 *)arg0->unk010 + 0x58)) {
            func_801A2970(D_801DB868, func_801A8754, 0x78, (u8 *)arg0);
        } else {
            if (*(s16 *)(D_801AA320 + 0x3A) < -0x1FFF) {
                ret = func_801A2970__ret(D_801DB868, func_801A85E8, 0x78, (u8 *)arg0);
                *(s16 *)(ret + 0x68) = 3;
            }
        }
        slot->flags &= 0x87FF;
        arg0->pc++;
    }
}

void func_801A941C(void *arg0) {
    if ((*(u8 *)((u8 *)((u8 *)arg0) + 0x28)) == 0) {
        (*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) = (u16) ((*(u16 *)((u8 *)((u8 *)arg0) + 0x26)) | 1);
        (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
    }
}

void func_801A944C(void) {
}

__asm__(".section .rodata\n\tD_801AA2D0:\n\t.word func_801A9094\n\t.word func_801A9150\n\t.word func_801A91BC\n\t.word func_801A9240\n\t.word func_801A9324\n\t.word func_801A941C\n\t.word func_801A944C\n\t.section .text");

extern s16 D_801DAC1C, D_801DAC1E;
extern void func_801A9454(void);
extern void func_801A3A94(u8);


void func_801A9518(u8 *arg0) {
    u8 *p;

    D_801DAC1C = 0;
    D_801DAC1E = 0;
    func_801A3A94(arg0[0x2D]);
    p = *(u8 **)(arg0 + 0xC);
    p = *(u8 **)(p + 4);
    p = *(u8 **)(p + 8);
    if (!(p[arg0[0x2A] * 0x18 + 2] & 2)) {
        func_801A2970(&D_801DB868, &func_801A8FCC, 0x78, arg0);
    if (!(*(u8 *)(*(u32 *)(*(u32 *)(*(u32 *)(arg0 + 0xC) + 4) + 8) + arg0[0x2A] * 3 * 8 + 2) & 2)) {
        func_801A2970(D_801DB868, (void *)func_801A8FCC, 0x78, arg0);
    } else {
        func_801A2970(&D_801DB868, &func_801A9454, 0x78, arg0);
        func_801A2970(D_801DB868, (void *)func_801A9454, 0x78, arg0);
    }
    arg0[0x29]++;
}


__asm__(".globl func_801A95C4\nfunc_801A95C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xA0400063\n\t.word 0x9203002A\n\t.word 0x8E04000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A9630:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801A9644(void) {
}

__asm__(".section .rodata\n\tD_801AA2EC:\n\t.word func_801A9518\n\t.word func_801A95C4\n\t.word func_801A9644\n\t.section .text\n\t.globl func_801A964C\n\tfunc_801A964C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0030\n\t.word 0xAFB1002C\n\t.word 0x2446A2EC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x27B10010\n\t.word 0x02002021\n\t.word 0x0C068B18\n\t.word 0x27A50020\n\t.word 0x3C04801B\n\t.word 0x2484D074\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A96B0:\n\t.word 0x0C068ABF\n\t.word 0x02002021\n\t.word 0x0C068BA3\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068A52\n\t.word 0x02002021\n\t.word 0x0806A5C7\n\t.word 0x24020002\n\t.L801A9718:\n\t.word 0x00001021\n\t.L801A971C:\n\t.word 0x8FBF0030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 + table */

void func_801A9734(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A9748\nfunc_801A9748:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801E\n\t.word 0x2484AEF8\n\t.word 0x24020001\n\t.word 0x3C05801B\n\t.word 0x24A5964C\n\t.word 0x24060058\n\t.word 0x02003821\n\t.word 0xAFBF0014\n\t.word 0x0C068A5C\n\t.word 0xA2020063\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A97B0\nfunc_801A97B0:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400005\n\t.word 0x24630001\n\t.word 0x90820029\n\t.word 0xA083002A\n\t.word 0x0806A5FD\n\t.word 0x2442FFFF\n\t.L801A97E8:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.L801A97F4:\n\t.word 0xA0820029\n\t.L801A97F8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A9800\nfunc_801A9800:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8602005E\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x0C03415B\n\t.word 0x24040001\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A9840:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

void func_801A9854(void) {
}

__asm__(".section .rodata\n\tD_801AA2F8:\n\t.word func_801A9734\n\t.word func_801A9748\n\t.word func_801A97B0\n\t.word func_801A9800\n\t.word func_801A9854\n\t.section .text\n\t.globl func_801A985C\n\tfunc_801A985C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x2446A2F8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x9602005C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801E\n\t.word 0x8C43ACA4\n\t.word 0x0806A632\n\t.word 0x3C02801E\n\t.L801A98BC:\n\t.word 0x3C02801E\n\t.word 0x8C43ACA8\n\t.word 0x3C02801E\n\t.L801A98C8:\n\t.word 0xAC43ACA0\n\t.word 0x0C068B30\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801E\n\t.word 0x0C02CADA\n\t.word 0x2484AEF8\n\t.word 0x3C04801E\n\t.word 0x2484B868\n\t.word 0x0C02CADA\n\t.word 0xA602005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484DAD8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484E358\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068A52\n\t.word 0x02002021\n\t.word 0x0806A665\n\t.word 0x24020002\n\t.L801A9990:\n\t.word 0x00001021\n\t.L801A9994:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C + table */

s32 func_801A99A8(s32 arg0, s32 arg1) {
    return (arg0 & 0xFFFF) + arg1;
}

__asm__(".globl func_801A99B4\nfunc_801A99B4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0x24040071\n\t.word 0xAFBF003C\n\t.word 0xAFB40038\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0x0C0083E1\n\t.word 0xAFB00028\n\t.word 0x00409021\n\t.word 0x3C04800F\n\t.word 0x2484D148\n\t.word 0x326300FF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00448021\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400012\n\t.word 0x0240A021\n\t.word 0x3C110001\n\t.word 0x8E040028\n\t.word 0x3631869F\n\t.word 0x0224102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x0C02C128\n\t.word 0x27A50018\n\t.word 0x0040A021\n\t.L801A9A3C:\n\t.word 0x8E04002C\n\t.word 0x00000000\n\t.word 0x0224102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x0C02C128\n\t.word 0x27A50020\n\t.word 0x00409021\n\t.L801A9A5C:\n\t.word 0x0C0083E1\n\t.word 0x24040021\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0x00408821\n\t.word 0x3C06800F\n\t.word 0x24C6D148\n\t.word 0x326400FF\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00661821\n\t.word 0x906400CC\n\t.word 0x90500000\n\t.word 0x0C02C128\n\t.word 0x27A50010\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x0C02C092\n\t.word 0x00403021\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0x00408821\n\t.word 0x90500000\n\t.word 0x0C0083E1\n\t.word 0x24040022\n\t.word 0x02202021\n\t.word 0x00403021\n\t.word 0x0C02C092\n\t.word 0x02002821\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x90450000\n\t.word 0x0C02C092\n\t.word 0x02803021\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x90450012\n\t.word 0x0C02C092\n\t.word 0x02403021\n\t.word 0x0C02C0AB\n\t.word 0x00402021\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_801A9B40\nfunc_801A9B40:\n\t.word 0x27BDFFD0\n\t.word 0x28820003\n\t.word 0xAFBF0028\n\t.word 0xAFB10024\n\t.word 0x14400050\n\t.word 0xAFB00020\n\t.word 0x3C02801D\n\t.word 0x24427064\n\t.word 0x24050003\n\t.word 0x27A3001C\n\t.L801A9B68:\n\t.word 0xAC620000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x2463FFFC\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x8C510000\n\t.word 0x00000000\n\t.word 0x922200F7\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00008021\n\t.word 0x0C0083E1\n\t.word 0x24040072\n\t.word 0xAFA20010\n\t.word 0x24100001\n\t.L801A9BCC:\n\t.word 0x922200F7\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C0083E1\n\t.word 0x24040063\n\t.word 0x00101880\n\t.word 0x03A31821\n\t.word 0xAC620010\n\t.word 0x26100001\n\t.L801A9BF8:\n\t.word 0x12000026\n\t.word 0x00000000\n\t.word 0x0C0083E1\n\t.word 0x24040024\n\t.word 0x2404000B\n\t.word 0x00101880\n\t.word 0x03A31821\n\t.word 0x0C0083E1\n\t.word 0xAC620010\n\t.word 0x8FA40010\n\t.word 0x90450000\n\t.word 0x8FA60014\n\t.word 0x0C02C092\n\t.word 0x00000000\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0x00408021\n\t.word 0x90450000\n\t.word 0x8FA60018\n\t.word 0x0C02C092\n\t.word 0x02002021\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0x00408021\n\t.word 0x90450000\n\t.word 0x8FA6001C\n\t.word 0x0C02C092\n\t.word 0x02002021\n\t.word 0x0C02C0AB\n\t.word 0x00402021\n\t.word 0x3C06801E\n\t.word 0x3C03801E\n\t.word 0x8CC5E448\n\t.word 0x2463E428\n\t.word 0x00052080\n\t.word 0x24A50001\n\t.word 0x00832021\n\t.word 0xAC820000\n\t.word 0xACC5E448\n\t.L801A9C94:\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern u8 D_801DE450[];

typedef struct {
    u8 pad[0x54];
    u16 unk54[8];
    u8 pad2[0xD0 - 0x64];
} EntityView;

s32 func_801A9CAC(s32 arg0, s32 arg1) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        switch (arg1) {
        case 0:
            if (((EntityView *)&D_800ED148)[arg0].unk54[i] >= 0x259) break;
            D_801DE450[count] = i;
            count++;
            break;
        case 1:
            if ((u16)(((EntityView *)&D_800ED148)[arg0].unk54[i] - 0x259) >= 0xC7) break;
            D_801DE450[count] = i;
            count++;
            break;
        case 2:
            if ((u16)(((EntityView *)&D_800ED148)[arg0].unk54[i] - 0x321) >= 0x63) break;
            D_801DE450[count] = i;
            count++;
            break;
        case 3:
            if (((EntityView *)&D_800ED148)[arg0].unk54[i] != 0x384) break;
            D_801DE450[count] = i;
            count++;
            break;
        case 4:
            if (((EntityView *)&D_800ED148)[arg0].unk54[i] < 0x385) break;
            D_801DE450[count] = i;
            count++;
            break;
        }
    }
    return count;
}

__asm__(".globl func_801A9DB4\nfunc_801A9DB4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB60050\n\t.word 0x0080B021\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00161840\n\t.word 0x00761821\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0xAFBF0054\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400045\n\t.word 0x00009821\n\t.word 0x27B50010\n\t.word 0x3C02801D\n\t.L801A9E18:\n\t.word 0x24427064\n\t.word 0x24100008\n\t.word 0x26A30020\n\t.L801A9E24:\n\t.word 0xAC620000\n\t.word 0x2610FFFF\n\t.word 0x0601FFFD\n\t.word 0x2463FFFC\n\t.word 0x02C02021\n\t.word 0x0C06A72B\n\t.word 0x02602821\n\t.word 0x00409021\n\t.word 0x12400032\n\t.word 0x00000000\n\t.word 0x0C0083E1\n\t.word 0x26640025\n\t.word 0xAFA20010\n\t.word 0x1A40000D\n\t.word 0x00008021\n\t.word 0x3C02801E\n\t.word 0x2454E450\n\t.word 0x26B10004\n\t.L801A9E6C:\n\t.word 0x02141021\n\t.word 0x90440000\n\t.word 0x26100001\n\t.word 0x0C0083E1\n\t.word 0x24840065\n\t.word 0xAE220000\n\t.word 0x0212102A\n\t.word 0x1440FFF8\n\t.word 0x26310004\n\t.L801A9E90:\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x24100002\n\t.word 0x8FA40010\n\t.word 0x90450000\n\t.word 0x8FA60014\n\t.word 0x0C02C092\n\t.word 0x26B20008\n\t.word 0x00408821\n\t.L801A9EB4:\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x02202021\n\t.word 0x8E460000\n\t.word 0x26520004\n\t.word 0x90450000\n\t.word 0x0C02C092\n\t.word 0x26100001\n\t.word 0x00408821\n\t.word 0x2A020009\n\t.word 0x1440FFF5\n\t.word 0x00000000\n\t.word 0x0C02C0AB\n\t.word 0x02202021\n\t.word 0x3C06801E\n\t.word 0x3C03801E\n\t.word 0x8CC5E448\n\t.word 0x2463E428\n\t.word 0x00052080\n\t.word 0x24A50001\n\t.word 0x00832021\n\t.word 0xAC820000\n\t.word 0xACC5E448\n\t.L801A9F10:\n\t.word 0x26730001\n\t.word 0x2A620005\n\t.word 0x1440FFBF\n\t.word 0x3C02801D\n\t.L801A9F20:\n\t.word 0x8FBF0054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A9F4C\nfunc_801A9F4C:\n\t.word 0x00803821\n\t.word 0x28E20003\n\t.word 0x1440001A\n\t.word 0x3C02800F\n\t.word 0x2448E9E8\n\t.word 0x24E3FFFD\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00481021\n\t.word 0x904200B0\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x3C06801E\n\t.word 0x3C02801E\n\t.word 0x2442E428\n\t.word 0x8CC4E448\n\t.word 0x2503FFDB\n\t.word 0x00042880\n\t.word 0x24840001\n\t.word 0x00A22821\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471023\n\t.word 0x00431021\n\t.word 0xACA20000\n\t.word 0xACC4E448\n\t.L801A9FC0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A9FC8\nfunc_801A9FC8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x309000FF\n\t.word 0x02002021\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFBF0018\n\t.word 0x0C06A66D\n\t.word 0xAE20E448\n\t.word 0x02002021\n\t.word 0x3C03801E\n\t.word 0x8E26E448\n\t.word 0x2463E428\n\t.word 0x00062880\n\t.word 0x24C60001\n\t.word 0x00A32821\n\t.word 0xACA20000\n\t.word 0x0C06A6D0\n\t.word 0xAE26E448\n\t.word 0x0C06A76D\n\t.word 0x02002021\n\t.word 0x0C06A7D3\n\t.word 0x02002021\n\t.word 0x9222E448\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern u16 D_801D7068[];
extern u8 D_801D71A8;
extern s32 func_801A99A8(s32, s32);
void func_801AA040(u8 arg0) {
    u16 *base = D_801D7068;
    u16 val = base[arg0 & 0xFF];
    func_801A99A8(val, (s32)&D_801D71A8);
}


#include "battle.h"
void func_801AA07C(s32 a) {
    u8 (*p)[0xD0] = (u8 (*)[0xD0])&D_800ED148;
    func_801AA040(p[a & 0xFF][0xCB]);
}

__asm__(".globl func_801AA0C4\nfunc_801AA0C4:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x308400FF\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x904200CB\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

extern s32 D_801DE428;

s32 func_801AA0F4(s32 arg0, s32 arg1) {
    return *(s32 *)((u8 *)&D_801DE428 + (arg1 & 0xFF) * 4);
}
