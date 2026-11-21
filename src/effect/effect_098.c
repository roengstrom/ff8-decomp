/**
 * @file effect_098.c
 * @brief ChocoFlare
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "psxsdk/libgpu.h"
#include "effect/lib/emit_rotquad.h"
#include "effect/lib/count6_comp6.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x2451B03C\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A5AF6C\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801D\n\t.word 0xAC40A3CC\n\t.word 0x3C02801D\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40A3D0\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5063C\n\t.word 0x24060064\n\t.word 0x0C06436D\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L80190114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x248412B0\n\t.L80190130:\n\t.word 0x3C04801D\n\t.word 0x2484B1AC\n\t.word 0x3C05801D\n\t.word 0x24A5B04C\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C09801D\n\t.word 0x3C02801A\n\t.word 0x244212B0\n\t.word 0x3C03801D\n\t.word 0x24481000\n\t.word 0xAC62AF54\n\t.word 0x3C03801D\n\t.word 0xAC68AF5C\n\t.word 0x3C03801D\n\t.word 0xAD22A3DC\n\t.word 0x24422000\n\t.word 0xAC68AF58\n\t.word 0x3C03801D\n\t.word 0xAD28A3DC\n\t.word 0xAD22A3DC\n\t.word 0x0C02CA80\n\t.word 0xAC62AF60\n\t.word 0x3C04801D\n\t.word 0x2484A71C\n\t.word 0x3C05801D\n\t.word 0x24A5A63C\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801D\n\t.word 0x2484AF3C\n\t.word 0x3C05801D\n\t.word 0x24A5A74C\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801D\n\t.word 0x248411DC\n\t.word 0x3C05801D\n\t.word 0x24A5F04C\n\t.word 0x24060864\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x3C04801D\n\t.word 0x2484EEEC\n\t.word 0x3C05801D\n\t.word 0x24A5C32C\n\t.word 0x24060070\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x3C04801D\n\t.word 0x2484F03C\n\t.word 0x3C05801D\n\t.word 0x24A5EEFC\n\t.word 0x24060140\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801D\n\t.word 0x2484A5CC\n\t.word 0x3C05801D\n\t.word 0x24A5A56C\n\t.word 0x24060030\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x250 */

s32 func_80190250(s32 a) {
    extern u8 *D_801A0A44;
    s32 r = 0;
    if (*(s16 *)(D_801A0A44 + 0x44) == *(s16 *)(D_801A0A44 + 0x40)) {
        if (*(s16 *)(D_801A0A44 + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801A0A44 + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_80190294\nfunc_80190294:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E050A44\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C06802A\n\t.word 0xA4A00046\n\t.L801902D8:\n\t.word 0x8E040A44\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C068028\n\t.word 0x02202021\n\t.L80190300:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern void *D_801A0A44;

s32 func_80190318(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A0A44) + (0x40))) < arg0) ^ 1;
}

extern void *D_801A0A44;

s32 func_80190338(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A0A44) + (0x42))) < arg0) ^ 1;
}

__asm__(".globl func_80190358\nfunc_80190358:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801D\n\t.word 0xA20211EC\n\t.word 0x0C0083E1\n\t.word 0x261011EC\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801D\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC621200\n\t.word 0x3C03801D\n\t.word 0x24020014\n\t.word 0xAC621204\n\t.word 0x3C03801D\n\t.word 0x24020003\n\t.word 0xAC621208\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

#include "ui/font.h"

extern u8 D_801D11EC[];
extern s32 D_801D1200;
extern s32 D_801D1204;
extern s32 D_801D1208;
extern s32 D_800FA5F0;

void func_801904A8(u32 arg0) {
    u8 sp18[0x10];
    void *ot = D_800FA5E8->frontOT;
    s32 var_a1;

    var_a1 = 7;
    do {
        sp18[var_a1] = D_801D11EC[arg0 & 0xF];
        arg0 >>= 4;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    sp18[8] = 0;
    D_800FA5F0 = (s32)func_8002C56C(ot, (void *)D_800FA5F0, D_801D1200, D_801D1204, sp18, D_801D1208);
    D_801D1200 += 0x48;
}

void func_80190554(void) {
    D_801D1200 = 0xA;
    D_801D1204 += 0xA;
}

void func_80190574(void) {
}

extern void *D_801CAF4C;

void func_8019057C(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801CAF4C;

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
    D_801CAF4C = poly;
}

void func_80190678(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801CAF4C;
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
    D_801CAF4C = p;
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

void func_80190774(u16 *arg0) {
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

void func_801907AC(MATRIX *m, s32 angle) {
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
s32 func_80190C54(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_8019093C(MATRIX *m, s32 angle) {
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

void func_80190AC8(MATRIX *m, s32 angle) {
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
void func_80190C84(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_80190774((u16 *)&m);
    func_8019093C(&m, angles.vy);
    func_801907AC(&m, angles.vx);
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

s32 func_80190C54(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_80190C84(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_80190774((u16 *)&m);
    func_8019093C(&m, angles.vy);
    func_801907AC(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_80190D8C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_80190DB4\nfunc_80190DB4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080643CA\n\t.word 0x00001021\n\t.L80190DE4:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L80190DF0:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L80190DFC:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L80190E10:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080643C9\n\t.word 0xACE70010\n\t.L80190E28:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064391\n\t.word 0xACE70014\n\t.L80190E40:\n\t.word 0xACE20014\n\t.L80190E44:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L80190F24:\n\t.word 0x00E01021\n\t.L80190F28:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_80190F40(EffectEntity *entity) {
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

void func_80191074(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801910A4(u8 *arg0, u8 *arg1) {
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

void func_801910D4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_80191104(EffectEntity *entity) {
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

void func_80191240(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_80191270(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801912A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801912D0\nfunc_801912D0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L8019137C:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08064505\n\t.word 0xA6220018\n\t.L801913F4:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L80191414:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08064516\n\t.word 0xA622001A\n\t.L80191438:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L80191458:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08064527\n\t.word 0xA622001C\n\t.L8019147C:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L8019149C:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801914B0:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_8019151C(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

__asm__(".globl func_8019156C\nfunc_8019156C:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94440050\n\t.word 0x94430048\n\t.word 0x9445004A\n\t.word 0x94460054\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00043C03\n\t.word 0x94430052\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00C23023\n\t.word 0x00031C00\n\t.word 0x00032C03\n\t.word 0x00A7102A\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061C03\n\t.word 0x0067102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x08064582\n\t.word 0x00E21021\n\t.L801915D4:\n\t.word 0x000617C2\n\t.word 0x08064582\n\t.word 0x00621021\n\t.L801915E0:\n\t.word 0x00063400\n\t.word 0x00062403\n\t.word 0x0085102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000617C2\n\t.word 0x08064582\n\t.word 0x00821021\n\t.L80191600:\n\t.word 0x000317C2\n\t.word 0x00A21021\n\t.L80191608:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0xA4 */

s16 func_80191610(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

__asm__(".globl func_80191640\nfunc_80191640:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94430050\n\t.word 0x94450048\n\t.word 0x94440054\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00822023\n\t.word 0x00031C00\n\t.word 0x00033403\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A6102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x080645A4\n\t.word 0x00A21021\n\t.L80191688:\n\t.word 0x000317C2\n\t.word 0x00C21021\n\t.L80191690:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0x58 */

s16 func_80191698(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801916BC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_80191704(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

s16 func_8019174C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_80191804(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_80191858(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801918C4(s32 *dst, s32 n) {
void func_801918FC(u16 *arg0) {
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

typedef struct { volatile u16 unk0; u8 pad02[0x1C - 0x02]; volatile s16 unk1C; s16 unk1E; volatile s16 unk20; u8 pad22[0x9C - 0x22]; } func_80191A2C_slot;
void func_80191A2C(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_80191A2C_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_80191A2C_slot *)(base + 0x1D4);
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

typedef struct { s16 vx, vy, vz; } func_80191B2C_Vec;

void func_80191B2C(u16 *arg0) {
    s32 i;
    u16 count = 0;
    func_80191B2C_Vec sp;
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

DEFINE_COUNT6_COMP6(func_80191C58);

__asm__(".globl func_8019224C\nfunc_8019224C:\n\t.word 0x27BDFFE0\n\t.word 0x00803821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00A05821\n\t.word 0x24420003\n\t.L80192268:\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x00004821\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x00000000\n\t.word 0x19400048\n\t.word 0x24E70004\n\t.word 0x2408FF00\n\t.word 0x24E60008\n\t.L801922C0:\n\t.word 0x3C05FF00\n\t.word 0x8CC40004\n\t.word 0x34A5FFFF\n\t.word 0x00881024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC30008\n\t.word 0x008B2021\n\t.word 0x00681024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B1821\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA30014\n\t.word 0x00452824\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA20018\n\t.word 0x10800006\n\t.word 0xAFA50018\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80192348:\n\t.word 0x8FA20010\n\t.word 0x8FA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20014\n\t.word 0x2463FFC0\n\t.word 0xAFA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20014\n\t.L8019236C:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA30018\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0x3063007F\n\t.word 0xAFA20014\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA30018\n\t.word 0x00441025\n\t.word 0xACC20004\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x24E70014\n\t.word 0x00431025\n\t.word 0xACC20008\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFBC\n\t.word 0x24C60014\n\t.L801923D4:\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x19400057\n\t.word 0x00004821\n\t.word 0x240CFF00\n\t.word 0x24E60014\n\t.L801923EC:\n\t.word 0x3C05FF00\n\t.word 0x8CC4FFF8\n\t.word 0x34A5FF00\n\t.word 0x008C1024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC3FFFC\n\t.word 0x008B2021\n\t.word 0x006C1024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B4021\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA80014\n\t.word 0x00452824\n\t.word 0x3043007F\n\t.word 0xAFA2001C\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA30018\n\t.word 0x006B1821\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA2001C\n\t.word 0xAFA30018\n\t.word 0x10800008\n\t.word 0xAFA5001C\n\t.word 0x2D020080\n\t.word 0x10400005\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.L80192490:\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20018\n\t.word 0x2463FFC0\n\t.word 0xAFA30014\n\t.word 0x8FA3001C\n\t.word 0x2442FFC0\n\t.word 0x2463FFC0\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.L801924C0:\n\t.word 0x24E70018\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA3001C\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0xAFA20014\n\t.word 0x8FA20018\n\t.word 0x3063007F\n\t.word 0x3042007F\n\t.word 0xAFA20018\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA3001C\n\t.word 0x00441025\n\t.word 0xACC2FFF8\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC2FFFC\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFAD\n\t.word 0x24C60018\n\t.L8019253C:\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x00004821\n\t.word 0x000A1080\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x000210C0\n\t.word 0x00E23821\n\t.word 0x8CEA0000\n\t.word 0x00000000\n\t.word 0x19400048\n\t.word 0x24E70004\n\t.word 0x2408FF00\n\t.word 0x24E60008\n\t.L80192588:\n\t.word 0x3C05FF00\n\t.word 0x8CC40004\n\t.word 0x34A5FFFF\n\t.word 0x00881024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC30008\n\t.word 0x008B2021\n\t.word 0x00681024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B1821\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA30014\n\t.word 0x00452824\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA20018\n\t.word 0x10800006\n\t.word 0xAFA50018\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80192610:\n\t.word 0x8FA20010\n\t.word 0x8FA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20014\n\t.word 0x2463FFC0\n\t.word 0xAFA30018\n\t.word 0x2442FFC0\n\t.word 0xAFA20014\n\t.L80192634:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA30018\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0x3063007F\n\t.word 0xAFA20014\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA30018\n\t.word 0x00441025\n\t.word 0xACC20004\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x24E7001C\n\t.word 0x00431025\n\t.word 0xACC20008\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFBC\n\t.word 0x24C6001C\n\t.L8019269C:\n\t.word 0x8CEA0000\n\t.word 0x24E70004\n\t.word 0x19400056\n\t.word 0x00004821\n\t.word 0x2408FF00\n\t.word 0x24E60014\n\t.L801926B4:\n\t.word 0x3C05FF00\n\t.word 0x8CC4FFF8\n\t.word 0x34A5FF00\n\t.word 0x00881024\n\t.word 0xAFA40010\n\t.word 0x3084007F\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC3FFFC\n\t.word 0x008B2021\n\t.word 0x00681024\n\t.word 0xAFA30014\n\t.word 0x3063007F\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x006B3821\n\t.word 0xAFA40010\n\t.word 0x2C840080\n\t.word 0xAFA70014\n\t.word 0x00452824\n\t.word 0x3043007F\n\t.word 0xAFA2001C\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042007F\n\t.word 0xAFA30018\n\t.word 0x006B1821\n\t.word 0xAFA50008\n\t.word 0x004B2821\n\t.word 0xAFA2001C\n\t.word 0xAFA30018\n\t.word 0x10800008\n\t.word 0xAFA5001C\n\t.word 0x2CE20080\n\t.word 0x10400005\n\t.word 0x2C620080\n\t.word 0x10400003\n\t.word 0x2CA20080\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.L80192758:\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x2442FFC0\n\t.word 0xAFA20010\n\t.word 0x8FA20018\n\t.word 0x2463FFC0\n\t.word 0xAFA30014\n\t.word 0x8FA3001C\n\t.word 0x2442FFC0\n\t.word 0x2463FFC0\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.L80192788:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA3001C\n\t.word 0x3084007F\n\t.word 0x3042007F\n\t.word 0xAFA20014\n\t.word 0x8FA20018\n\t.word 0x3063007F\n\t.word 0x3042007F\n\t.word 0xAFA20018\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA3001C\n\t.word 0x00441025\n\t.word 0xACC2FFF8\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x25290001\n\t.word 0x00431025\n\t.word 0xACC2FFFC\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x012A102A\n\t.word 0x1440FFAE\n\t.word 0x24C60024\n\t.L80192800:\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

void func_8019280C(void *arg0, s16 arg1) {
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

__asm__(".globl func_801928A4\nfunc_801928A4:\n\t.word 0x94820050\n\t.word 0x84830052\n\t.word 0x94850052\n\t.word 0x24420001\n\t.word 0xA4820050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x14600003\n\t.word 0x24020001\n\t.word 0x08064A39\n\t.word 0x00001021\n\t.L801928D4:\n\t.word 0x94830026\n\t.word 0xA4850050\n\t.word 0x34630004\n\t.word 0xA4830026\n\t.L801928E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801928EC\nfunc_801928EC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x08064A97\n\t.word 0xA7A30014\n\t.L80192950:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L80192990:\n\t.word 0x00101040\n\t.L80192994:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801D\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08064A75\n\t.word 0xA462A0D4\n\t.L801929CC:\n\t.word 0x3C02801D\n\t.word 0xA440A0D4\n\t.L801929D4:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801D\n\t.word 0x2484A0D0\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L80192A5C:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_80192A80\nfunc_80192A80:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x08064ABB\n\t.word 0x02201021\n\t.L80192AA0:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192AB8:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192AD0:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x08064ABA\n\t.word 0x00711821\n\t.L80192AE4:\n\t.word 0x02231823\n\t.L80192AE8:\n\t.word 0x00601021\n\t.L80192AEC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

s32 func_80192B04(s32 arg0, s32 arg1) {
    s32 span;
    s32 r;

__asm__(".globl func_80192BA8\nfunc_80192BA8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C064AC1\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C064AC1\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C064AC1\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */
    if (arg0 == arg1) {
        return arg0;
    }
    span = arg1 - arg0;
    r = rand() * rand() % span;
    if (span >= 0) {
        r = r + arg0;
    } else {
        r = arg0 - r;
    }
    return r;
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


void func_80192C20(s32 *arg0, MATRIX *m) {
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
    func_80190774((u16 *)m);
    if (rot[2]) {
        func_80190AC8(m, rot[2]);
    }
    if (rot[0]) {
        func_801907AC(m, rot[0]);
    }
    if (rot[1]) {
        func_8019093C(m, rot[1]);
    }
}

__asm__(".globl func_80192CEC\nfunc_80192CEC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C064AC1\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L80192D3C:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x08064B5B\n\t.word 0x00601021\n\t.L80192D54:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L80192D5C:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L80192D68:\n\t.word 0x00601021\n\t.L80192D6C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80192D80\nfunc_80192D80:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C064B3B\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C064B3B\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C064B3B\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_80192DF8\nfunc_80192DF8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00051400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0xAFBF0014\n\t.word 0x0C064AA0\n\t.word 0x00052023\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00501821\n\t.word 0x0460000C\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x28621000\n\t.word 0x1440000C\n\t.word 0x00601021\n\t.word 0x2463F000\n\t.L80192E4C:\n\t.word 0x28621000\n\t.word 0x1040FFFE\n\t.word 0x2463F000\n\t.word 0x24631000\n\t.word 0x08064B9D\n\t.word 0x00601021\n\t.L80192E64:\n\t.word 0x1860FFFF\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x00601021\n\t.L80192E74:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_80192E88\nfunc_80192E88:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x86240000\n\t.word 0x86450000\n\t.word 0x0C064B7E\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x86240002\n\t.word 0x86450002\n\t.word 0x0C064B7E\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x86240004\n\t.word 0x86450004\n\t.word 0x0C064B7E\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_80192F00(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_80192F30(s32 arg0, s32 *arg1) {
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

void func_80192F8C(s32 arg0, s32 *arg1) {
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

__asm__(".globl func_80193058\nfunc_80193058:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x868201CA\n\t.word 0x8E63012C\n\t.word 0x8E650130\n\t.word 0x8E660134\n\t.word 0x00621821\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x3C02801D\n\t.word 0x90640000\n\t.word 0x8C47A734\n\t.word 0x90A30000\n\t.word 0x00042080\n\t.word 0x00031880\n\t.word 0x8CE2022C\n\t.word 0x8CE50230\n\t.word 0x00822021\n\t.word 0x00651821\n\t.word 0x90C20000\n\t.word 0x8C920000\n\t.word 0x8C700000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C510000\n\t.word 0x1200003B\n\t.word 0x00000000\n\t.word 0x12200039\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x26490008\n\t.word 0x26080008\n\t.word 0x26270008\n\t.word 0x00002821\n\t.word 0x00403021\n\t.word 0x24021000\n\t.word 0x868301CA\n\t.word 0x8E640138\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x84630000\n\t.word 0x8E440004\n\t.word 0x00431023\n\t.word 0xACC30004\n\t.word 0x18800025\n\t.word 0xACC20000\n\t.L80193130:\n\t.word 0x8CCA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25080008\n\t.word 0x8CCA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFDD\n\t.word 0x25290008\n\t.L801931C0:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.L801931C8:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

#include "effect/lib/emit_flat.h"

DEFINE_FLAT_TRI(func_801931EC)

DEFINE_FLAT_QUAD(func_801934B8)

__asm__(".globl func_801937DC\nfunc_801937DC:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000CC\n\t.word 0xAD4E0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L80193830:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801938A4:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801938C8:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400083\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08064E5A\n\t.word 0x00431021\n\t.L80193958:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80193968:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L80193970:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08064E69\n\t.word 0x00431021\n\t.L80193994:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801939A4:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801939B0:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400056\n\t.word 0x00000000\n\t.L801939DC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80193A14:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80193A2C:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80193A44:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80193A5C:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80193A74:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L80193A90:\n\t.word 0x10460027\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80193ADC:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80193B30:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF3C\n\t.word 0x25CE0014\n\t.L80193B44:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_80193B64\nfunc_80193B64:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000E6\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L80193BAC:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80193C24:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80193C48:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x00021402\n\t.word 0xAD220020\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08064F3D\n\t.word 0x00431021\n\t.L80193CE4:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80193CF4:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L80193CFC:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08064F4C\n\t.word 0x00431021\n\t.L80193D20:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80193D30:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L80193D3C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L80193D68:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80193DB8:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80193DD0:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80193DE8:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80193E00:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80193E18:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L80193E30:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80193E58:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80193E74:\n\t.word 0x2402000F\n\t.word 0x10620027\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80193EC4:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80193F18:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF21\n\t.word 0x25CE0018\n\t.L80193F2C:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

__asm__(".globl func_80193F48\nfunc_80193F48:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000AF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E90014\n\t.L80193F90:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L80194008:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L8019402C:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400075\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L8019408C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801940C4:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801940DC:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801940F4:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L8019410C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80194124:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80194140:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08065074\n\t.word 0x2529001C\n\t.L801941B4:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x2529001C\n\t.L801941D0:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80194220:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF58\n\t.word 0x25AD0014\n\t.L80194234:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_80194250\nfunc_80194250:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000CF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E9001C\n\t.L80194298:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L80194310:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L80194334:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400095\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L80194394:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801943E4:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801943FC:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80194414:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L8019442C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80194444:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L8019445C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80194484:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801944A0:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08065156\n\t.word 0x25290024\n\t.L80194530:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290024\n\t.L80194558:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801945A8:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF38\n\t.word 0x25AD0018\n\t.L801945BC:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_801945D8\nfunc_801945D8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000DC\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E9001C\n\t.L80194620:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L80194698:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801946BC:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400093\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95430010\n\t.word 0x080651D7\n\t.word 0x00431021\n\t.L8019474C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L8019475C:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L80194764:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430014\n\t.word 0x080651E6\n\t.word 0x00431021\n\t.L80194788:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80194798:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00004021\n\t.L801947A4:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L801947D0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80194808:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80194820:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80194838:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80194850:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80194868:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80194884:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08065245\n\t.word 0x25290028\n\t.L801948F8:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290028\n\t.L80194914:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80194964:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF2B\n\t.word 0x25AD001C\n\t.L80194978:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_80194994\nfunc_80194994:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000FF\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90028\n\t.L801949DC:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L80194A54:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L80194A78:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B3\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x080652C9\n\t.word 0x00431021\n\t.L80194B14:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L80194B24:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L80194B2C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x080652D8\n\t.word 0x00431021\n\t.L80194B50:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80194B60:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L80194B6C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L80194B98:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80194BE8:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80194C00:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80194C18:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80194C30:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80194C48:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L80194C60:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80194C88:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80194CA4:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08065357\n\t.word 0x25290034\n\t.L80194D34:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290034\n\t.L80194D5C:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80194DAC:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF08\n\t.word 0x25AD0024\n\t.L80194DC0:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

__asm__(".globl func_80194DDC\nfunc_80194DDC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L80194E1C:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L80194E3C:\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064C7B\n\t.word 0x02403021\n\t.word 0x080653A5\n\t.word 0x00403821\n\t.L80194E8C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80194E94:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064D2E\n\t.word 0x02403021\n\t.word 0x080653B2\n\t.word 0x00403821\n\t.L80194EC0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80194EC8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064DF7\n\t.word 0x02403021\n\t.word 0x080653BF\n\t.word 0x00403821\n\t.L80194EF4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80194EFC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064ED9\n\t.word 0x02403021\n\t.word 0x080653CC\n\t.word 0x00403821\n\t.L80194F28:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80194F30:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064FD2\n\t.word 0x02403021\n\t.word 0x080653D9\n\t.word 0x00403821\n\t.L80194F5C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80194F64:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065094\n\t.word 0x02403021\n\t.word 0x080653E6\n\t.word 0x00403821\n\t.L80194F90:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80194F98:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065176\n\t.word 0x02403021\n\t.word 0x080653F3\n\t.word 0x00403821\n\t.L80194FC4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80194FCC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065265\n\t.word 0x02403021\n\t.word 0x08065400\n\t.word 0x00403821\n\t.L80194FF8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195000:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_80195020\nfunc_80195020:\n\t.word 0x3C03801D\n\t.word 0x8C66A3D8\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420170\n\t.word 0x00000000\n\t.word 0xACC2FFA8\n\t.word 0x24C2FFA8\n\t.word 0x00409821\n\t.word 0xAE60001C\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC73A3D8\n\t.word 0x24020030\n\t.word 0xAE62001C\n\t.L8019507C:\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8A42016F\n\t.word 0x9A42016C\n\t.word 0x00000000\n\t.word 0xA8C2FFB3\n\t.word 0xB8C2FFB0\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.L801950BC:\n\t.word 0x924301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x264200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C065377\n\t.word 0x24A50044\n\t.word 0x0806547B\n\t.word 0xAE02A5F0\n\t.L80195134:\n\t.word 0x924201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00008821\n\t.word 0x265400AC\n\t.word 0x3C158010\n\t.word 0x02408021\n\t.L80195150:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE4200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE4200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE4200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C065377\n\t.word 0x24A50044\n\t.word 0xAEA2A5F0\n\t.word 0x924201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L801951EC:\n\t.word 0x3C03801D\n\t.word 0x8C62A3D8\n\t.word 0x00000000\n\t.word 0x24420058\n\t.word 0xAC62A3D8\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_80195228\nfunc_80195228:\n\t.word 0x3C03801D\n\t.word 0x8C62A734\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x1200001D\n\t.word 0x24120001\n\t.word 0x00608821\n\t.L80195258:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x14520014\n\t.word 0x00000000\n\t.word 0x8E23A734\n\t.word 0x920201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E020170\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C065408\n\t.word 0x02002021\n\t.L801952B4:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFE6\n\t.word 0x00000000\n\t.L801952C4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801952E0\nfunc_801952E0:\n\t.word 0x27BDFF50\n\t.word 0xAFB3009C\n\t.word 0x00809821\n\t.word 0xAFB500A4\n\t.word 0x00A0A821\n\t.word 0xAFBF00A8\n\t.word 0xAFB400A0\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8A620197\n\t.word 0x9A620194\n\t.word 0x8A63019B\n\t.word 0x9A630198\n\t.word 0xAA6200CF\n\t.word 0xBA6200CC\n\t.word 0xAA6300D3\n\t.word 0xBA6300D0\n\t.word 0x866301CA\n\t.word 0x8EA200D8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CC\n\t.word 0x8EA200DC\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CE\n\t.word 0x94630000\n\t.word 0x966400D0\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CE\n\t.word 0x8EA200E0\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x30420FFF\n\t.word 0x00832021\n\t.word 0xA66400D0\n\t.word 0x00801821\n\t.word 0xA66200CC\n\t.word 0x966200CE\n\t.word 0x30630FFF\n\t.word 0xA66300D0\n\t.word 0x30420FFF\n\t.word 0xA66200CE\n\t.word 0x8E6200DC\n\t.word 0x8E6300E0\n\t.word 0x8E6400E4\n\t.word 0x8E6500E8\n\t.word 0xAE62011C\n\t.word 0xAE630120\n\t.word 0xAE640124\n\t.word 0xAE650128\n\t.word 0x92A30027\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062006D\n\t.word 0x00000000\n\t.word 0x080655A5\n\t.word 0x00000000\n\t.L801953F0:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00008821\n\t.word 0x02608021\n\t.word 0x0220A021\n\t.word 0x02609021\n\t.L8019540C:\n\t.word 0x26620184\n\t.word 0x14400003\n\t.word 0x26620174\n\t.word 0x10400027\n\t.word 0x00000000\n\t.L80195420:\n\t.word 0x8E420174\n\t.word 0x8E430184\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420174\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00112880\n\t.word 0x24A50174\n\t.word 0x0C064BCC\n\t.word 0x02652821\n\t.L80195450:\n\t.word 0x00112140\n\t.word 0x2484000C\n\t.word 0x02642021\n\t.word 0x27A50050\n\t.word 0xAFA00050\n\t.word 0x8E420174\n\t.word 0x27A60060\n\t.word 0xAFA00058\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xAFA20054\n\t.word 0x8E02012C\n\t.word 0x8FA30060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8FA30064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020130\n\t.word 0x8E020134\n\t.word 0x8FA30068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020134\n\t.L801954B8:\n\t.word 0x8E020220\n\t.word 0x8E040260\n\t.word 0x8E030224\n\t.word 0x8E050264\n\t.word 0x00441021\n\t.word 0xAE020220\n\t.word 0x8E020228\n\t.word 0x8E040268\n\t.word 0x00651821\n\t.word 0xAE030224\n\t.word 0x8E0301E0\n\t.word 0x8E050220\n\t.word 0x00441021\n\t.word 0xAE020228\n\t.word 0x8E0201E4\n\t.word 0x8E040224\n\t.word 0x00651821\n\t.word 0xAE0301E0\n\t.word 0x8E0301E8\n\t.word 0x8E050228\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE0201E4\n\t.word 0xAE0301E8\n\t.word 0x8E6301DC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0201E4\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x268501E0\n\t.word 0x0C064BE3\n\t.word 0x02652821\n\t.L80195540:\n\t.word 0x26940010\n\t.word 0x26520004\n\t.word 0x26310001\n\t.word 0x8E02012C\n\t.word 0x8E0301E0\n\t.word 0x8E0401E4\n\t.word 0x8E0501E8\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8E030134\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE020130\n\t.word 0xAE030134\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFA0\n\t.word 0x26100010\n\t.word 0x080655A5\n\t.word 0x00000000\n\t.L80195598:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040003C\n\t.word 0x00008821\n\t.word 0x27B40070\n\t.word 0x2412012C\n\t.word 0x02608021\n\t.L801955B4:\n\t.word 0x866201CA\n\t.word 0x8EA3013C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE02012C\n\t.word 0x866201CA\n\t.word 0x8EA30140\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020130\n\t.word 0x866201CA\n\t.word 0x8EA30144\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020134\n\t.word 0x8E6601BC\n\t.word 0x00000000\n\t.word 0x10C00011\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L80195664:\n\t.word 0x0C0641DD\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x02722821\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFC9\n\t.word 0x26100010\n\t.L80195694:\n\t.word 0x92A40026\n\t.word 0x24020001\n\t.word 0x148200A1\n\t.word 0x00000000\n\t.word 0x92A3001D\n\t.word 0x8E7001BC\n\t.word 0x10640035\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x27B10070\n\t.word 0x08065637\n\t.word 0x00000000\n\t.L801956CC:\n\t.word 0x10620054\n\t.word 0x24020003\n\t.word 0x1062006B\n\t.word 0x3C02801D\n\t.word 0x08065637\n\t.word 0x00000000\n\t.L801956E4:\n\t.word 0x0C0641DD\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L80195734:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642B2\n\t.word 0x02202021\n\t.L8019574C:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x02202021\n\t.L80195764:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0005B\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x02202021\n\t.word 0x08065637\n\t.word 0x00000000\n\t.L80195784:\n\t.word 0x27B10070\n\t.word 0x0C0641DD\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801957D8:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x02202021\n\t.L801957F0:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x02202021\n\t.L80195808:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x02202021\n\t.word 0x08065635\n\t.word 0x00000000\n\t.L80195820:\n\t.word 0x3C02801D\n\t.word 0x27B00070\n\t.word 0x8C44A3D4\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642B2\n\t.word 0x02002021\n\t.L8019584C:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x02002021\n\t.L80195864:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x02002021\n\t.word 0x08065637\n\t.word 0x00000000\n\t.L80195884:\n\t.word 0x27B00070\n\t.word 0x8C44A3D4\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x02002021\n\t.L801958AC:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x02002021\n\t.L801958C4:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801958D4:\n\t.word 0x0C0642B2\n\t.word 0x00000000\n\t.L801958DC:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008821\n\t.word 0x27B20010\n\t.word 0x2410012C\n\t.L801958F4:\n\t.word 0x27A40070\n\t.word 0x02702821\n\t.word 0x0C00FF61\n\t.word 0x02403021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x26100010\n\t.word 0x0806565D\n\t.word 0x00000000\n\t.L80195924:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L8019593C:\n\t.word 0x8CC2012C\n\t.word 0x8CC30130\n\t.word 0x8CC40134\n\t.word 0x8CC50138\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.L80195974:\n\t.word 0x92A30022\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x080656A1\n\t.word 0x00000000\n\t.L80195994:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801959AC:\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.word 0x080656A1\n\t.word 0x00000000\n\t.L801959EC:\n\t.word 0x8E6801BC\n\t.word 0x00000000\n\t.word 0x11000023\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L80195A14:\n\t.word 0x8D02004C\n\t.word 0x8D030050\n\t.word 0x8D040054\n\t.word 0x8D050058\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x8CC200DC\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC200DC\n\t.word 0x8CC200E0\n\t.word 0x8CE30004\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xACC200E0\n\t.word 0x8CC200E4\n\t.word 0x8CE30008\n\t.word 0x24E70010\n\t.word 0x00431021\n\t.word 0xACC200E4\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x24C60010\n\t.L80195A84:\n\t.word 0x92A3001B\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00008821\n\t.word 0x02601821\n\t.L80195AA8:\n\t.word 0xAC6000E0\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFFB\n\t.word 0x24630010\n\t.L80195AC0:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x808 */

__asm__(".globl func_80195AE8\nfunc_80195AE8:\n\t.word 0x90A30016\n\t.word 0x24050001\n\t.word 0x1065002F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x080656F5\n\t.word 0x00000000\n\t.L80195B10:\n\t.word 0x24020002\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x080656F5\n\t.word 0x00000000\n\t.L80195B24:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.word 0x080656F5\n\t.word 0xA08501D2\n\t.L80195B50:\n\t.word 0x908201D0\n\t.word 0x908301D4\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x908201D5\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2442FFFF\n\t.word 0x908301D3\n\t.word 0xA08201D5\n\t.word 0xA08301D0\n\t.L80195B8C:\n\t.word 0x908301D0\n\t.word 0x908201D1\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1040000D\n\t.word 0x24020001\n\t.word 0xA08001D0\n\t.word 0x080656F5\n\t.word 0xA08201D2\n\t.L80195BB0:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.L80195BD4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A088C:\n\t.word .L80195C8C\n\t.word .L80195D7C\n\t.word .L80195D9C\n\t.word .L80195CA8\n\t.word .L80195DD8\n\t.section .text\n\t.globl func_80195BDC\n\tfunc_80195BDC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400014\n\t.word 0x00808821\n\t.word 0x862301CA\n\t.word 0x8E62012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801D\n\t.word 0x8C63A734\n\t.word 0x90420000\n\t.word 0x8C63022C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE220170\n\t.word 0x92630016\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C064C16\n\t.word 0x00000000\n\t.L80195C5C:\n\t.word 0x9263001B\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x104000EE\n\t.word 0x3C02801A\n\t.word 0x2442088C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L80195C8C:\n\t.word 0x3C02801D\n\t.word 0x2630008C\n\t.word 0x8C44A3D4\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x08065803\n\t.word 0x00000000\n\t.L80195CA8:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x146000D7\n\t.word 0x00000000\n\t.word 0x10C00068\n\t.word 0x00000000\n\t.word 0x0806578A\n\t.word 0x00000000\n\t.L80195CDC:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x0806574D\n\t.word 0x00000000\n\t.L80195D2C:\n\t.word 0x0C0641DD\n\t.word 0x2624008C\n\t.L80195D34:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x2624008C\n\t.L80195D4C:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x2624008C\n\t.L80195D64:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A000AD\n\t.word 0x2624008C\n\t.word 0x08065807\n\t.word 0x00000000\n\t.L80195D7C:\n\t.word 0x2630008C\n\t.word 0x0C0641DD\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C0641EB\n\t.word 0x24050400\n\t.word 0x08065809\n\t.word 0x00000000\n\t.L80195D9C:\n\t.word 0x3C02801D\n\t.word 0x8C44A3D4\n\t.word 0x0C064315\n\t.word 0x2632008C\n\t.word 0x02402021\n\t.word 0x0C0641DD\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x10A00098\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x02402021\n\t.word 0x08065809\n\t.word 0x00000000\n\t.L80195DD8:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620038\n\t.word 0x28620002\n\t.word 0x10400006\n\t.word 0x24020002\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08065809\n\t.word 0x00000000\n\t.L80195E04:\n\t.word 0x24020002\n\t.L80195E08:\n\t.word 0x10620057\n\t.word 0x24020003\n\t.word 0x1062006E\n\t.word 0x3C02801D\n\t.word 0x08065809\n\t.word 0x00000000\n\t.L80195E20:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.L80195E28:\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x0806579E\n\t.word 0x00000000\n\t.L80195E70:\n\t.word 0x0C0641DD\n\t.word 0x2624008C\n\t.L80195E78:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642B2\n\t.word 0x2624008C\n\t.L80195E90:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x2624008C\n\t.L80195EA8:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0005C\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x2624008C\n\t.word 0x08065809\n\t.word 0x00000000\n\t.L80195EC8:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x080657C8\n\t.word 0x00000000\n\t.L80195F18:\n\t.word 0x0C0641DD\n\t.word 0x2624008C\n\t.L80195F20:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x2624008C\n\t.L80195F38:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x2624008C\n\t.L80195F50:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x2624008C\n\t.word 0x08065807\n\t.word 0x00000000\n\t.L80195F68:\n\t.word 0x3C02801D\n\t.word 0x2630008C\n\t.word 0x8C44A3D4\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642B2\n\t.word 0x02002021\n\t.L80195F94:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x02002021\n\t.L80195FAC:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x02002021\n\t.word 0x08065809\n\t.word 0x00000000\n\t.L80195FCC:\n\t.word 0x2630008C\n\t.word 0x8C44A3D4\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x02002021\n\t.L80195FF4:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x02002021\n\t.L8019600C:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L8019601C:\n\t.word 0x0C0642B2\n\t.word 0x00000000\n\t.L80196024:\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400038\n\t.word 0x2624008C\n\t.word 0x862301CA\n\t.word 0x8E6200F0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016C\n\t.word 0x8E6200F4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016D\n\t.word 0x8E6200F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016E\n\t.word 0x00601021\n\t.word 0x8E6300FC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62201CE\n\t.word 0x862201CA\n\t.word 0x8E6300E4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D4\n\t.word 0x862201CA\n\t.word 0x8E6300E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D6\n\t.word 0x862201CA\n\t.word 0x8E6300EC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x862300D4\n\t.word 0xA62200D8\n\t.word 0xAFA30010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x862200D8\n\t.word 0x27A50010\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.L80196118:\n\t.word 0x922301D8\n\t.word 0x24020001\n\t.word 0x14620071\n\t.word 0x00000000\n\t.word 0x8E2300DC\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019613C:\n\t.word 0x8E2400E0\n\t.word 0x00031403\n\t.word 0x04810003\n\t.word 0xAE2200A0\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L80196154:\n\t.word 0x8E2300E4\n\t.word 0x00041403\n\t.word 0x04610003\n\t.word 0xAE2200A4\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019616C:\n\t.word 0x00031403\n\t.word 0x3C03801D\n\t.word 0x2463A3D4\n\t.word 0xAE2200A8\n\t.word 0x8C690000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x86630038\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806593F\n\t.word 0xAE2200C8\n\t.L801962E8:\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x00003021\n\t.word 0x3407FFFF\n\t.word 0x3C02801D\n\t.word 0x2448A3D4\n\t.word 0x02202021\n\t.word 0x02202821\n\t.L8019630C:\n\t.word 0x8CA200DC\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L80196320:\n\t.word 0x00021403\n\t.word 0xAE2200A0\n\t.word 0x8CA200E0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L8019633C:\n\t.word 0x00021403\n\t.word 0xAE2200A4\n\t.word 0x8CA200E4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L80196358:\n\t.word 0x00021403\n\t.word 0xAE2200A8\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x962200C0\n\t.word 0x00000000\n\t.word 0xA482019C\n\t.word 0x962200C4\n\t.word 0x00000000\n\t.word 0xA482019E\n\t.word 0x962200C8\n\t.word 0x24A50010\n\t.word 0xA48201A0\n\t.word 0x96630038\n\t.word 0x24C60001\n\t.word 0x00431021\n\t.word 0xA48201A0\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FF85\n\t.word 0x24840008\n\t.L801964FC:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9E8 + table */

void *func_8019651C(void *arg0, s32 arg1) {
    extern s32 D_801CA730;
    extern s16 D_801CA73A;
    extern void *D_801CA734;
    extern void func_801918C4(s32 *, s32);
    extern void func_80199168(void *, s16);
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801CA73A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801CA730);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801918C4((s32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801CA734 + 0x16))++;
            func_80199168(p, 1);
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
    D_801CA73A = var_s0;
    return result;
}

    }
    D_801CA73A = var_s0;
    return result;
}

    }
    D_801CA73A = var_s0;
    return result;
}

    }
    D_801CA73A = var_s0;
    return result;
}

void func_8019671C(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CA734__b6098 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80195AE8__b6098(arg0, step);
        if (func_80196670__b6098(arg0, step) == 0) {
            func_801952E0__b6098(arg0, step);
            func_80195BDC__b6098(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801991A4__b6098(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CA734__b6098 + 0x16) = *(u16 *)(D_801CA734__b6098 + 0x16) - 1;
        return;
    }
    D_801CA73A = var_s0;
    return result;
}

void func_8019671C(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CA734__b6098 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80195AE8__b6098(arg0, step);
        if (func_80196670__b6098(arg0, step) == 0) {
            func_801952E0__b6098(arg0, step);
            func_80195BDC__b6098(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801991A4__b6098(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CA734__b6098 + 0x16) = *(u16 *)(D_801CA734__b6098 + 0x16) - 1;
        return;
    }
    D_801CA73A = var_s0;
    return result;
}

void func_8019671C(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CA734__b6098 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80195AE8__b6098(arg0, step);
        if (func_80196670__b6098(arg0, step) == 0) {
            func_801952E0__b6098(arg0, step);
            func_80195BDC__b6098(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801991A4__b6098(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CA734__b6098 + 0x16) = *(u16 *)(D_801CA734__b6098 + 0x16) - 1;
        return;
    }
    D_801CA73A = var_s0;
    return result;
}

void func_8019671C(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CA734__b6098 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80195AE8__b6098(arg0, step);
        if (func_80196670__b6098(arg0, step) == 0) {
            func_801952E0__b6098(arg0, step);
            func_80195BDC__b6098(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801991A4__b6098(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CA734__b6098 + 0x16) = *(u16 *)(D_801CA734__b6098 + 0x16) - 1;
        return;
    }
    D_801CA73A = var_s0;
    return result;
}

void func_8019671C(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CA734__b6098 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80195AE8__b6098(arg0, step);
        if (func_80196670__b6098(arg0, step) == 0) {
            func_801952E0__b6098(arg0, step);
            func_80195BDC__b6098(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801991A4__b6098(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CA734__b6098 + 0x16) = *(u16 *)(D_801CA734__b6098 + 0x16) - 1;
        return;
    }
    D_801CA73A = var_s0;
    return result;
}

void func_8019671C(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CA734__b6098 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80195AE8__b6098(arg0, step);
        if (func_80196670__b6098(arg0, step) == 0) {
            func_801952E0__b6098(arg0, step);
            func_80195BDC__b6098(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801991A4__b6098(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CA734__b6098 + 0x16) = *(u16 *)(D_801CA734__b6098 + 0x16) - 1;
        return;
    }
    D_801CA73A = var_s0;
    return result;
}

void func_8019671C(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CA734__b6098 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80195AE8__b6098(arg0, step);
        if (func_80196670__b6098(arg0, step) == 0) {
            func_801952E0__b6098(arg0, step);
            func_80195BDC__b6098(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801991A4__b6098(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CA734__b6098 + 0x16) = *(u16 *)(D_801CA734__b6098 + 0x16) - 1;
        return;
    }
    D_801CA73A = var_s0;
    return result;
}

    }
    D_801CA73A = var_s0;
    return result;
}

    }
    D_801CA73A = var_s0;
    return result;
}

    }
    D_801CA73A = var_s0;
    return result;
}

    }
    D_801CA73A = var_s0;
    return result;
}

    }
    D_801CA73A = var_s0;
    return result;
}

    }
    D_801CA73A = var_s0;
    return result;
}

extern void func_80197294(u8 *, u8, u8);
void func_80196638(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_80197294(arg0, arg1[0x31], arg0[0x1D9]);
    }
}

typedef struct { u8 pad[0x1C8]; s16 unk1C8; u8 pad2[8]; u8 unk1D2; } EffectParticle__B12_58;
typedef struct { u8 pad[0x1E]; u8 kind; } EffectPoseStep__B12_58;
extern void func_80196638__b12(EffectParticle__B12_58 *, EffectPoseStep__B12_58 *) __asm__("func_80196638");


static s32 func_80196670(EffectParticle__B12_58 *particle, EffectPoseStep__B12_58 *step) {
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
        func_80196638__b12(particle, step);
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
    func_80196638__b12(particle, step);
    return 1;
}


extern u8 *D_801CA734__b6098 __asm__("D_801CA734");
extern void func_80195AE8__b6098(u8 *, u8 *) __asm__("func_80195AE8");
extern s32 func_80196670__b6098(u8 *, u8 *) __asm__("func_80196670");
extern void func_801952E0__b6098(u8 *, u8 *) __asm__("func_801952E0");
extern void func_80195BDC__b6098(u8 *, u8 *) __asm__("func_80195BDC");
extern void func_801991A4__b6098(u8 *) __asm__("func_801991A4");

void func_8019671C(u8 *arg0) {
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801CA734__b6098 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_80195AE8__b6098(arg0, step);
        if (func_80196670__b6098(arg0, step) == 0) {
            func_801952E0__b6098(arg0, step);
            func_80195BDC__b6098(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801991A4__b6098(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801CA734__b6098 + 0x16) = *(u16 *)(D_801CA734__b6098 + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_80196808(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

__asm__(".globl func_80196820\nfunc_80196820:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200169\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L80196894:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x08065A47\n\t.word 0xAE4000AC\n\t.L801968E4:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L8019691C:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x08065A64\n\t.word 0xA642006C\n\t.L80196988:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L80196990:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L80196C54:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400057\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L80196CF0:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x0441002D\n\t.word 0x00172080\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x08065B7D\n\t.word 0xACA20000\n\t.L80196DB8:\n\t.word 0x00172080\n\t.L80196DBC:\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L80196DF4:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FEA1\n\t.word 0xAFA90014\n\t.L80196E14:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x62C */

__asm__(".globl func_80196E4C\nfunc_80196E4C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L80196EEC:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x08065BDF\n\t.word 0x00822023\n\t.L80196F64:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L80196F7C:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L80196F84:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L80196FA8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L80196FC4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L80196FE4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L80197004:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L80197024:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L80197044:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08065C19\n\t.word 0xAE0200B0\n\t.L80197060:\n\t.word 0xAE0000B0\n\t.L80197064:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C065A08\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

typedef struct { s32 unk0; u16 unk4; u8 pad[0x1E]; u16 unk24; u8 pad2[0x8E]; } func_801970B4_arg0;

s32 func_80196E4C(void *, void *, s32, s32);
extern func_801970B4_arg0 *D_801CA3D8;

void func_801970B4(u8 *arg0) {
    func_801970B4_arg0 *temp_a1;
    func_801970B4_arg0 *temp_v1;

    temp_a1 = D_801CA3D8;
    temp_v1 = temp_a1 - 1;
    D_801CA3D8 = temp_v1;
    gte_SetRotMatrix((MATRIX *)(arg0 + 0xAC));
    gte_SetTransMatrix((MATRIX *)(arg0 + 0xAC));
    temp_a1[-1].unk0 = *(s32 *)(arg0 + 0x170);
    temp_v1->unk4 = *(u8 *)(arg0 + 0x1D0);
    temp_v1->unk24 = 0;
    D_800FA5F0 = func_80196E4C(temp_v1, D_800FA5E8->ot, 2, D_800FA5F0);
    D_801CA3D8 = D_801CA3D8 + 1;
}

__asm__(".globl func_80197174\nfunc_80197174:\n\t.word 0x3C02801D\n\t.word 0x8C42A734\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C53002C\n\t.word 0x00000000\n\t.word 0x12600033\n\t.word 0x00000000\n\t.L801971A8:\n\t.word 0x86640008\n\t.word 0x24020001\n\t.word 0x1482002B\n\t.word 0x3C02801D\n\t.word 0x8C43A734\n\t.word 0x926201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C540000\n\t.word 0x00000000\n\t.word 0x92820016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040001F\n\t.word 0x02608821\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x14440005\n\t.word 0x02602021\n\t.word 0x0C065C2D\n\t.word 0x02802821\n\t.word 0x08065C98\n\t.word 0x00000000\n\t.L80197218:\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x02608021\n\t.L80197224:\n\t.word 0x8602019C\n\t.word 0x02202021\n\t.word 0xAE2200C0\n\t.word 0x8602019E\n\t.word 0x02802821\n\t.word 0xAE2200C4\n\t.word 0x860201A0\n\t.word 0x26520001\n\t.word 0x0C065C2D\n\t.word 0xAE2200C8\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.L80197260:\n\t.word 0x8E730004\n\t.word 0x00000000\n\t.word 0x1660FFCF\n\t.word 0x00000000\n\t.L80197270:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

s32 func_80197294__alloc(void *owner, s16 source, s16 index) __asm__("func_80197294");
s32 func_80197294__alloc(void *owner, s16 source, s16 index) {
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

    extern Emitter *emitterBank__x __asm__("D_801CA72C");
    extern s16 emitterCursor__x __asm__("D_801CA738");
    extern DrawList *drawList__x __asm__("D_801CA734");

    extern void zeroWords__x(void *dst, s32 size) __asm__("func_801918C4");
    extern void listAppend__x(EllOther *particle, s16 value) __asm__("func_80199168");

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

__asm__(".globl func_801973B4\nfunc_801973B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020064\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020064\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x0C066469\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0xA2000069\n\t.word 0x8C43A734\n\t.word 0x00000000\n\t.word 0x94620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620014\n\t.L80197408:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019741C\nfunc_8019741C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801D\n\t.word 0x8C62A3D8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62A3D8\n\t.word 0x92C5006A\n\t.word 0x0C065947\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801D\n\t.word 0x8C43A734\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C065A02\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C064AA0\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801974F8:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L80197510:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L80197560:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C0641DD\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642B2\n\t.word 0x02202021\n\t.L801975B8:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x02202021\n\t.L801975D0:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x02202021\n\t.L801975E8:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197674:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019768C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L80197698:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801976C8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801976E0:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801976EC:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019771C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197734:\n\t.word 0x00001810\n\t.word 0x08065DE5\n\t.word 0xA623004C\n\t.L80197740:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L80197794:\n\t.word 0x2402F000\n\t.L80197798:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x08065EE0\n\t.word 0xAE22003C\n\t.L80197848:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C0641DD\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642B2\n\t.word 0x02202021\n\t.L8019788C:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x02202021\n\t.L801978A4:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06424F\n\t.word 0x02202021\n\t.L801978BC:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801978D4:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197950:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197968:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L80197974:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801979A4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801979BC:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801979C8:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801979F8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197A10:\n\t.word 0x00001810\n\t.word 0x08065EAE\n\t.word 0xA623004C\n\t.L80197A1C:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197A78:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197A90:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L80197A9C:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L80197AB8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L80197AE0:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L80197B80:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L80197BC8:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x08065F09\n\t.word 0x2442000C\n\t.L80197BE8:\n\t.word 0x2665003C\n\t.word 0x0C064BA2\n\t.word 0x26660044\n\t.word 0x08065F08\n\t.word 0x00151140\n\t.L80197BFC:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L80197C20:\n\t.word 0x2442000C\n\t.L80197C24:\n\t.word 0x02828021\n\t.word 0x0C0641DD\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0642B2\n\t.word 0x02002021\n\t.L80197C48:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0641EB\n\t.word 0x02002021\n\t.L80197C60:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C06424F\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L80197C7C:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C064AC1\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C064AC1\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L80197D9C:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L80197DAC:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C064BA2\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C064AA0\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L80197DE8:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C064AC1\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L80197E1C:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C064AEA\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C064AEA\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C064AEA\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L80197E64:\n\t.word 0x02802021\n\t.L80197E68:\n\t.word 0x0C06652E\n\t.word 0x02602821\n\t.word 0x3C03801D\n\t.word 0x8C62A3D8\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62A3D8\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

typedef struct {
    u8 pad000[0x60];
    s16 unk60;
    u8 pad062[8];
    u8 unk6A;
} func_80197EB8_arg0;

typedef struct {
    u8 pad000[0x36];
    u8 unk36;
    u8 pad037[0xC8 - 0x37];
    u8 *unkC8;
} func_80197EB8_step;

typedef struct {
    u8 pad000[0x224];
    func_80197EB8_step **unk224;
} func_80197EB8_bank;

void func_8019741C(void *, void *, u8);

extern func_80197EB8_bank *bank_80197EB8 __asm__("D_801CA734");

void func_80197EB8(func_80197EB8_arg0 *arg0) {
    s16 index;
    func_80197EB8_step *step;
    s32 count;
    s32 value;
    s32 quotient;
    s32 remainder;
    s32 i;

    index = arg0->unk60;
    step = bank_80197EB8->unk224[arg0->unk6A];
    if (index < 0x28) {
        value = step->unkC8[index];
        if (value != 0) {
            count = step->unk36;
            remainder = value % count;
            quotient = value / count;
            for (i = 0; i < quotient; i++) {
                func_8019741C(arg0, step, step->unk36);
            }
            if (remainder > 0) {
                func_8019741C(arg0, step, remainder);
            }
        }
    }
}

__asm__(".globl func_80197FB8\nfunc_80197FB8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C0664A1\n\t.word 0x00000000\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020062\n\t.L80197FF0:\n\t.word 0x92030068\n\t.word 0x24020003\n\t.word 0x10620005\n\t.word 0x24020004\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x0806600A\n\t.word 0x00000000\n\t.L80198010:\n\t.word 0x0C06613A\n\t.word 0x02002021\n\t.word 0x0806600A\n\t.word 0x00000000\n\t.L80198020:\n\t.word 0x0C0661BE\n\t.word 0x02002021\n\t.L80198028:\n\t.word 0x0C065FAE\n\t.word 0x02002021\n\t.word 0x96020060\n\t.word 0x02002021\n\t.word 0x24420001\n\t.word 0x0C065CED\n\t.word 0xA4820060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_80198058\nfunc_80198058:\n\t.word 0x00803821\n\t.word 0x3C02801D\n\t.word 0x8C44A734\n\t.word 0x90E2006A\n\t.word 0x8C830224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x00000000\n\t.word 0x91030025\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x27BDFFD0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08066067\n\t.word 0x00000000\n\t.L801980A8:\n\t.word 0x24020002\n\t.word 0x10620021\n\t.word 0x24020003\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x08066067\n\t.word 0x00000000\n\t.L801980C4:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430094\n\t.word 0x8C440098\n\t.word 0x8C45009C\n\t.word 0x8C4600A0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x08066067\n\t.word 0x00000000\n\t.L801980FC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x08066067\n\t.word 0x00000000\n\t.L80198134:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x08066067\n\t.word 0x00000000\n\t.L8019816C:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.L8019819C:\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801981B8:\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801981D8:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801981F8:\n\t.word 0xA7A20004\n\t.word 0x8CE2002C\n\t.word 0x8CE30030\n\t.word 0x8CE40034\n\t.word 0x8CE50038\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CE2003C\n\t.word 0x8CE30040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801982E0\nfunc_801982E0:\n\t.word 0x00804021\n\t.word 0x3C02801D\n\t.word 0x8C46A734\n\t.word 0x9102006A\n\t.word 0x8CC30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x90E30025\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x27BDFFF0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x080660F9\n\t.word 0x00000000\n\t.L80198330:\n\t.word 0x24020002\n\t.word 0x10620019\n\t.word 0x24020003\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x080660F9\n\t.word 0x00000000\n\t.L8019834C:\n\t.word 0x8CC201D4\n\t.word 0x8CC301D8\n\t.word 0x8CC401DC\n\t.word 0x8CC501E0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x080660F9\n\t.word 0x00000000\n\t.L80198374:\n\t.word 0x8CC201E4\n\t.word 0x8CC301E8\n\t.word 0x8CC401EC\n\t.word 0x8CC501F0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x080660F9\n\t.word 0x00000000\n\t.L8019839C:\n\t.word 0x8CC201F4\n\t.word 0x8CC301F8\n\t.word 0x8CC401FC\n\t.word 0x8CC50200\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x080660F9\n\t.word 0x00000000\n\t.L801983C4:\n\t.word 0x8CC20204\n\t.word 0x8CC30208\n\t.word 0x8CC4020C\n\t.word 0x8CC50210\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.L801983E4:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198400:\n\t.word 0xA7A20000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198420:\n\t.word 0xA7A20002\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198440:\n\t.word 0xA7A20004\n\t.word 0x2502002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8D03004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD03004C\n\t.word 0x87A2000A\n\t.word 0x8D030050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030050\n\t.word 0x87A2000C\n\t.word 0x8D030054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030054\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801984E8\nfunc_801984E8:\n\t.word 0x00803821\n\t.word 0x3C02801D\n\t.word 0x8C43A734\n\t.word 0x90E2006A\n\t.word 0x8CE6005C\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x10C00077\n\t.word 0x27BDFFF0\n\t.word 0x91030035\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x8CC200DC\n\t.word 0x8CC3011C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE2004C\n\t.word 0x8CC200E0\n\t.word 0x8CC30120\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE20050\n\t.word 0x8CC200E4\n\t.word 0x8CC30124\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0806616A\n\t.word 0xACE20054\n\t.L80198588:\n\t.word 0x8CC200DC\n\t.word 0x8CC300E0\n\t.word 0x8CC400E4\n\t.word 0x8CC500E8\n\t.word 0xACE2004C\n\t.word 0xACE30050\n\t.word 0xACE40054\n\t.word 0xACE50058\n\t.L801985A8:\n\t.word 0x9103001C\n\t.word 0x24020003\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xACE2002C\n\t.word 0xACE30030\n\t.word 0xACE40034\n\t.word 0xACE50038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xACE2003C\n\t.word 0xACE30040\n\t.word 0xACE40044\n\t.word 0xACE50048\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x24E4002C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L80198610:\n\t.word 0x00031403\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198634:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198654:\n\t.word 0xA7A20004\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.L801986EC:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801986F8\nfunc_801986F8:\n\t.word 0x00803821\n\t.word 0x3C02801D\n\t.word 0x8C45A734\n\t.word 0x90E2006A\n\t.word 0x8CA30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x84E40060\n\t.word 0x8D020100\n\t.word 0x8D030108\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800006\n\t.word 0x27BDFFE0\n\t.word 0x24020001\n\t.word 0x1082008E\n\t.word 0x00000000\n\t.word 0x080662BE\n\t.word 0x00000000\n\t.L80198750:\n\t.word 0x24020001\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x080662BE\n\t.word 0x00000000\n\t.L80198774:\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x10620060\n\t.word 0x00000000\n\t.word 0x080662BE\n\t.word 0x00000000\n\t.L8019878C:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801987B8:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801987E8:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43009C\n\t.word 0x080662B7\n\t.word 0x00000000\n\t.L80198808:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198834:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198864:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300DC\n\t.word 0x080662B7\n\t.word 0x00000000\n\t.L80198884:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801988B0:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801988E0:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43011C\n\t.word 0x080662B7\n\t.word 0x00000000\n\t.L80198900:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019892C:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L8019895C:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43015C\n\t.word 0x080662B7\n\t.word 0x00000000\n\t.L8019897C:\n\t.word 0x10640020\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x080662BE\n\t.word 0x00000000\n\t.L8019899C:\n\t.word 0x1062002B\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x00000000\n\t.word 0x080662BE\n\t.word 0x00000000\n\t.L801989B4:\n\t.word 0x8CA301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801989D0:\n\t.word 0xA7A20000\n\t.word 0x8CA301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801989F0:\n\t.word 0xA7A20002\n\t.word 0x8CA301DC\n\t.word 0x080662B7\n\t.word 0x00000000\n\t.L80198A00:\n\t.word 0x8CA301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198A1C:\n\t.word 0xA7A20000\n\t.word 0x8CA301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198A3C:\n\t.word 0xA7A20002\n\t.word 0x8CA301EC\n\t.word 0x080662B7\n\t.word 0x00000000\n\t.L80198A4C:\n\t.word 0x8CA301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198A68:\n\t.word 0xA7A20000\n\t.word 0x8CA301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198A88:\n\t.word 0xA7A20002\n\t.word 0x8CA301FC\n\t.word 0x080662B7\n\t.word 0x00000000\n\t.L80198A98:\n\t.word 0x8CA30204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198AB4:\n\t.word 0xA7A20000\n\t.word 0x8CA30208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198AD4:\n\t.word 0xA7A20002\n\t.word 0x8CA3020C\n\t.L80198ADC:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198AF4:\n\t.word 0xA7A20004\n\t.L80198AF8:\n\t.word 0x84E20060\n\t.word 0x8D030110\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030114\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030118\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20000\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20000\n\t.word 0x97A20002\n\t.word 0x97A30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20002\n\t.word 0xA7A30004\n\t.word 0x84E40060\n\t.word 0x8D020104\n\t.word 0x8D03010C\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082008F\n\t.word 0x00000000\n\t.word 0x080663F9\n\t.word 0x00000000\n\t.L80198C10:\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C03801D\n\t.word 0x080663F9\n\t.word 0x00000000\n\t.L80198C30:\n\t.word 0x10620044\n\t.word 0x24020003\n\t.word 0x10620062\n\t.word 0x3C03801D\n\t.word 0x080663F9\n\t.word 0x00000000\n\t.L80198C48:\n\t.word 0x90E2006B\n\t.word 0x8C64A734\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198C74:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198CA4:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43009C\n\t.word 0x080663F2\n\t.word 0x00000000\n\t.L80198CC4:\n\t.word 0x3C03801D\n\t.word 0x90E2006B\n\t.word 0x8C64A734\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198CF4:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198D24:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300DC\n\t.word 0x080663F2\n\t.word 0x00000000\n\t.L80198D44:\n\t.word 0x3C03801D\n\t.word 0x90E2006B\n\t.word 0x8C64A734\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198D74:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198DA4:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43011C\n\t.word 0x080663F2\n\t.word 0x00000000\n\t.L80198DC4:\n\t.word 0x90E2006B\n\t.word 0x8C64A734\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198DF0:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198E20:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43015C\n\t.word 0x080663F2\n\t.word 0x00000000\n\t.L80198E40:\n\t.word 0x10640022\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02801D\n\t.word 0x080663F9\n\t.word 0x00000000\n\t.L80198E60:\n\t.word 0x10620030\n\t.word 0x24020003\n\t.word 0x10620044\n\t.word 0x3C02801D\n\t.word 0x080663F9\n\t.word 0x00000000\n\t.L80198E78:\n\t.word 0x8C44A734\n\t.word 0x00000000\n\t.word 0x8C8301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198E9C:\n\t.word 0xA7A20008\n\t.word 0x8C8301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198EBC:\n\t.word 0xA7A2000A\n\t.word 0x8C8301DC\n\t.word 0x080663F2\n\t.word 0x00000000\n\t.L80198ECC:\n\t.word 0x3C02801D\n\t.word 0x8C44A734\n\t.word 0x00000000\n\t.word 0x8C8301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198EF4:\n\t.word 0xA7A20008\n\t.word 0x8C8301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198F14:\n\t.word 0xA7A2000A\n\t.word 0x8C8301EC\n\t.word 0x080663F2\n\t.word 0x00000000\n\t.L80198F24:\n\t.word 0x3C02801D\n\t.word 0x8C44A734\n\t.word 0x00000000\n\t.word 0x8C8301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198F4C:\n\t.word 0xA7A20008\n\t.word 0x8C8301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198F6C:\n\t.word 0xA7A2000A\n\t.word 0x8C8301FC\n\t.word 0x080663F2\n\t.word 0x00000000\n\t.L80198F7C:\n\t.word 0x8C44A734\n\t.word 0x00000000\n\t.word 0x8C830204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198FA0:\n\t.word 0xA7A20008\n\t.word 0x8C830208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198FC0:\n\t.word 0xA7A2000A\n\t.word 0x8C83020C\n\t.L80198FC8:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L80198FE0:\n\t.word 0xA7A2000C\n\t.L80198FE4:\n\t.word 0x84E20060\n\t.word 0x8D03011C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030120\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030124\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A40008\n\t.word 0x97A20018\n\t.word 0x97A5001A\n\t.word 0x97A3000C\n\t.word 0x97A6001C\n\t.word 0x00822021\n\t.word 0x00661821\n\t.word 0xA7A40008\n\t.word 0x00042400\n\t.word 0x97A2000A\n\t.word 0x00042403\n\t.word 0xA7A3000C\n\t.word 0x00451021\n\t.word 0xA7A2000A\n\t.word 0x84E30060\n\t.word 0x8D020128\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x87A20000\n\t.word 0x84650000\n\t.word 0x00822023\n\t.word 0x00850018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE2004C\n\t.word 0x97A20002\n\t.word 0x87A3000A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20050\n\t.word 0x97A20004\n\t.word 0x87A3000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20054\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA70 */

void func_80199168(void *arg0, u16 arg1) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    S *sarg = (S *)arg0;
    extern S *D_801CA734;
    S *d = D_801CA734;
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

extern s16 *D_801CA734;

void func_801991A4(u8 *arg0) {
    u8 *a1 = *(u8 **)(arg0 + 0);
    u8 *v1 = *(u8 **)(arg0 + 4);

    if (a1 == 0) {
        *(u8 **)((u8 *)D_801CA734 + 0x2C) = v1;
    } else {
        *(u8 **)(a1 + 4) = v1;
    }
    if (v1 == 0) {
        *(u8 **)((u8 *)D_801CA734 + 0x30) = a1;
    } else {
        *(u8 **)(v1 + 0) = a1;
    }
}

void func_801991E4(void) {
    extern s16 * D_801CA734;
    *(u32 *)((u8 *)D_801CA734 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801CA734 + 0x30) = 0;
}

__asm__(".globl func_801991FC\nfunc_801991FC:\n\t.word 0x3C02801D\n\t.word 0x8C42A734\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x12000013\n\t.word 0x24110001\n\t.L80199224:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x00000000\n\t.word 0x08066497\n\t.word 0x00000000\n\t.L80199244:\n\t.word 0x0C065FEE\n\t.word 0x02002021\n\t.word 0x08066497\n\t.word 0x00000000\n\t.L80199254:\n\t.word 0x0C0659C7\n\t.word 0x02002021\n\t.L8019925C:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFEF\n\t.word 0x00000000\n\t.L8019926C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_80199284\nfunc_80199284:\n\t.word 0x3C02801D\n\t.word 0x8C43A734\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801A\n\t.word 0x244208A4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C0641DD\n\t.word 0x2604002C\n\t.word 0x0806650A\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0641DD\n\t.word 0x02202021\n\t.word 0x3C03801D\n\t.word 0x9202006B\n\t.word 0x8C63A734\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x08066505\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0641DD\n\t.word 0x02202021\n\t.word 0x3C03801D\n\t.word 0x9202006B\n\t.word 0x8C63A734\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x08066505\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x0806650A\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C0641DD\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C42A734\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L80199414:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C06424F\n\t.word 0x00402821\n\t.L80199428:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801A\n\t.word 0x244208BC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C066016\n\t.word 0x02002021\n\t.word 0x08066524\n\t.word 0x00000000\n\t.word 0x0C0660B8\n\t.word 0x02002021\n\t.word 0x08066524\n\t.word 0x00000000\n\t.word 0x0C06613A\n\t.word 0x02002021\n\t.word 0x08066524\n\t.word 0x00000000\n\t.word 0x0C0661BE\n\t.word 0x02002021\n\t.L80199490:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_801994B8(u8 *arg0, u8 *arg1) {
    extern void func_80197294(u8 *, u8, u8);
    if (arg1[0x28] == 1) func_80197294(arg0, arg1[0x2C], arg0[0x1D9]);
    if (arg1[0x29] == 1) func_80197294(arg0, arg1[0x2D], arg0[0x1D9]);
    if (arg1[0x2A] == 1) func_80197294(arg0, arg1[0x2E], arg0[0x1D9]);
    if (arg1[0x2B] == 1) func_80197294(arg0, arg1[0x2F], arg0[0x1D9]);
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
} func_8019956C_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_8019956C_step;

extern func_8019956C_bank *bank__x __asm__("D_801CA734");

void func_8019956C(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_8019956C_step *step = bank__x->unk224[source];

        if (step != NULL && !((bank__x->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == bank__x->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < bank__x->unk1C; i++) {
                            func_80197294__alloc(NULL, source, i);
                        }
                    } else {
                        func_80197294__alloc(NULL, source, 0);
                    }
                }
            }
        }
    }
}

__asm__(".globl func_801996A8\nfunc_801996A8:\n\t.word 0x3C03801D\n\t.word 0x84820290\n\t.word 0x8C63A734\n\t.word 0x00021400\n\t.word 0xAC6201B4\n\t.word 0x84820292\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201B8\n\t.word 0x84820294\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201BC\n\t.word 0x8C6201B4\n\t.word 0x8C6401B8\n\t.word 0x8C6501BC\n\t.word 0x8C6601C0\n\t.word 0xAC620204\n\t.word 0xAC640208\n\t.word 0xAC65020C\n\t.word 0xAC660210\n\t.word 0x8C620204\n\t.word 0x8C640208\n\t.word 0x8C65020C\n\t.word 0x8C660210\n\t.word 0xAC6201F4\n\t.word 0xAC6401F8\n\t.word 0xAC6501FC\n\t.word 0xAC660200\n\t.word 0x8C6201F4\n\t.word 0x8C6401F8\n\t.word 0x8C6501FC\n\t.word 0x8C660200\n\t.word 0xAC6201E4\n\t.word 0xAC6401E8\n\t.word 0xAC6501EC\n\t.word 0xAC6601F0\n\t.word 0x8C6201E4\n\t.word 0x8C6401E8\n\t.word 0x8C6501EC\n\t.word 0x8C6601F0\n\t.word 0xAC6201D4\n\t.word 0xAC6401D8\n\t.word 0xAC6501DC\n\t.word 0xAC6601E0\n\t.word 0x8C6201D4\n\t.word 0x8C6401D8\n\t.word 0x8C6501DC\n\t.word 0x8C6601E0\n\t.word 0xAC6201C4\n\t.word 0xAC6401C8\n\t.word 0xAC6501CC\n\t.word 0xAC6601D0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_80199784\nfunc_80199784:\n\t.word 0x3C02801D\n\t.word 0x8C44A734\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84830024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C420A44\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066605\n\t.word 0x00000000\n\t.L80199804:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L80199814:\n\t.word 0x96020024\n\t.word 0x3C03801D\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8C63A734\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0xAC6401DC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C420A44\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806662F\n\t.word 0x3C03801D\n\t.L801998A8:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801D\n\t.L801998BC:\n\t.word 0x87A20010\n\t.word 0x8C63A734\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201EC\n\t.word 0x84630024\n\t.word 0x24020002\n\t.word 0x1462000E\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C420A44\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066651\n\t.word 0x3C03801D\n\t.L80199930:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C03801D\n\t.L80199944:\n\t.word 0x87A20010\n\t.word 0x8C63A734\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_8019999C\nfunc_8019999C:\n\t.word 0x3C03801D\n\t.word 0x8C62A734\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x00005021\n\t.word 0x00605821\n\t.L801999BC:\n\t.word 0x8D64A734\n\t.word 0x000A1100\n\t.word 0x00441821\n\t.word 0x00802821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC660054\n\t.word 0xAC670058\n\t.word 0xAC68005C\n\t.word 0xAC690060\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660094\n\t.word 0xAC670098\n\t.word 0xAC68009C\n\t.word 0xAC6900A0\n\t.word 0x8D64A734\n\t.word 0x8D65A734\n\t.word 0x00441821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC6600D4\n\t.word 0xAC6700D8\n\t.word 0xAC6800DC\n\t.word 0xAC6900E0\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660114\n\t.word 0xAC670118\n\t.word 0xAC68011C\n\t.word 0xAC690120\n\t.word 0x8D64A734\n\t.word 0x8D63A734\n\t.word 0x00441021\n\t.word 0x8C850194\n\t.word 0x8C860198\n\t.word 0x8C87019C\n\t.word 0x8C8801A0\n\t.word 0xAC450154\n\t.word 0xAC460158\n\t.word 0xAC47015C\n\t.word 0xAC480160\n\t.word 0x8462001C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L80199AA0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_80199AA8\nfunc_80199AA8:\n\t.word 0x3C03801D\n\t.word 0x8C62A734\n\t.word 0x00804821\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00004021\n\t.word 0x00605021\n\t.L80199AC8:\n\t.word 0x85220288\n\t.word 0x8D43A734\n\t.word 0x00021400\n\t.word 0xAC6201A4\n\t.word 0x8522028A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201A8\n\t.word 0x8522028C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201AC\n\t.word 0x00081100\n\t.word 0x00431021\n\t.word 0x8C6401A4\n\t.word 0x8C6501A8\n\t.word 0x8C6601AC\n\t.word 0x8C6701B0\n\t.word 0xAC440154\n\t.word 0xAC450158\n\t.word 0xAC46015C\n\t.word 0xAC470160\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xAC430114\n\t.word 0xAC440118\n\t.word 0xAC45011C\n\t.word 0xAC460120\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xAC4300D4\n\t.word 0xAC4400D8\n\t.word 0xAC4500DC\n\t.word 0xAC4600E0\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xAC430094\n\t.word 0xAC440098\n\t.word 0xAC45009C\n\t.word 0xAC4600A0\n\t.word 0x8D43A734\n\t.word 0x8C440094\n\t.word 0x8C450098\n\t.word 0x8C46009C\n\t.word 0x8C4700A0\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0xAC470060\n\t.word 0x8462001C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L80199BB8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_80199BC0\nfunc_80199BC0:\n\t.word 0x3C06801D\n\t.word 0x8CC2A734\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x18400086\n\t.word 0x00008021\n\t.word 0x24150002\n\t.word 0x3C14801A\n\t.word 0x00C09821\n\t.word 0x02009021\n\t.L80199C08:\n\t.word 0x8CC4A734\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x1495000D\n\t.word 0x00438821\n\t.word 0x8E820A44\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066721\n\t.word 0x00000000\n\t.L80199C70:\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L80199C84:\n\t.word 0x96220024\n\t.word 0x8E65A734\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E820A44\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x08066749\n\t.word 0x00000000\n\t.L80199D14:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L80199D24:\n\t.word 0x8E64A734\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E820A44\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806676A\n\t.word 0x00000000\n\t.L80199D98:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L80199DA8:\n\t.word 0x8E65A734\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0x26100001\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0x02603021\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FF80\n\t.word 0x26520010\n\t.L80199E0C:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801D\n\t.word 0x8C43A734\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L80199E3C:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x080667AB\n\t.word 0x00A04021\n\t.L80199E5C:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x080667A1\n\t.word 0x00603821\n\t.L80199E78:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L80199E84:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x080667AB\n\t.word 0x00604021\n\t.L80199EA0:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L80199EAC:\n\t.word 0x25290001\n\t.word 0x3C02801D\n\t.word 0x8C42A734\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L80199ED0:\n\t.word 0x3C04801D\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C84A734\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_80199F2C\nfunc_80199F2C:\n\t.word 0x3C02801D\n\t.word 0x8C42A734\n\t.word 0x00003021\n\t.word 0x8C430224\n\t.L80199F3C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L80199F54:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801D\n\t.word 0x8C42A734\n\t.word 0x00003021\n\t.word 0x8C430228\n\t.L80199F74:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L80199F8C:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801D\n\t.word 0x8C42A734\n\t.word 0x00003021\n\t.word 0x8C43022C\n\t.L80199FAC:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L80199FC4:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801D\n\t.word 0x8C42A734\n\t.word 0x00003021\n\t.word 0x8C430230\n\t.L80199FE4:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L80199FFC:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x00003021\n\t.L8019A010:\n\t.word 0x3C02801D\n\t.word 0x8C42A734\n\t.word 0x00000000\n\t.word 0x8C430224\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x10A00061\n\t.word 0x00000000\n\t.word 0x8CA200C8\n\t.word 0x8CA300D0\n\t.word 0x00441021\n\t.word 0xACA200C8\n\t.word 0x8CA200CC\n\t.word 0x00641821\n\t.word 0xACA300D0\n\t.word 0x8CA300D8\n\t.word 0x00441021\n\t.word 0xACA200CC\n\t.word 0x8CA200D4\n\t.word 0x00641821\n\t.word 0xACA300D8\n\t.word 0x8CA300E0\n\t.word 0x00441021\n\t.word 0xACA200D4\n\t.word 0x8CA200DC\n\t.word 0x00641821\n\t.word 0xACA300E0\n\t.word 0x8CA300E8\n\t.word 0x00441021\n\t.word 0xACA200DC\n\t.word 0x8CA200E4\n\t.word 0x00641821\n\t.word 0xACA300E8\n\t.word 0x8CA300F0\n\t.word 0x00441021\n\t.word 0xACA200E4\n\t.word 0x8CA200EC\n\t.word 0x00641821\n\t.word 0xACA300F0\n\t.word 0x8CA300F8\n\t.word 0x00441021\n\t.word 0xACA200EC\n\t.word 0x8CA200F4\n\t.word 0x00641821\n\t.word 0xACA300F8\n\t.word 0x8CA30100\n\t.word 0x00441021\n\t.word 0xACA200F4\n\t.word 0x8CA200FC\n\t.word 0x00641821\n\t.word 0xACA30100\n\t.word 0x8CA30108\n\t.word 0x00441021\n\t.word 0xACA200FC\n\t.word 0x8CA20104\n\t.word 0x00641821\n\t.word 0x00441021\n\t.word 0xACA20104\n\t.word 0xACA30108\n\t.word 0x8CA2010C\n\t.word 0x8CA30114\n\t.word 0x00441021\n\t.word 0xACA2010C\n\t.word 0x8CA20110\n\t.word 0x00641821\n\t.word 0xACA30114\n\t.word 0x8CA3011C\n\t.word 0x00441021\n\t.word 0xACA20110\n\t.word 0x8CA20118\n\t.word 0x00641821\n\t.word 0xACA3011C\n\t.word 0x8CA30124\n\t.word 0x00441021\n\t.word 0xACA20118\n\t.word 0x8CA20120\n\t.word 0x00641821\n\t.word 0xACA30124\n\t.word 0x8CA3012C\n\t.word 0x00441021\n\t.word 0xACA20120\n\t.word 0x8CA20128\n\t.word 0x00641821\n\t.word 0xACA3012C\n\t.word 0x8CA30134\n\t.word 0x00441021\n\t.word 0xACA20128\n\t.word 0x8CA20130\n\t.word 0x00641821\n\t.word 0xACA30134\n\t.word 0x8CA3013C\n\t.word 0x00441021\n\t.word 0xACA20130\n\t.word 0x8CA20138\n\t.word 0x00641821\n\t.word 0xACA3013C\n\t.word 0x8CA30144\n\t.word 0x00441021\n\t.word 0xACA20138\n\t.word 0x8CA20140\n\t.word 0x00641821\n\t.word 0xACA30144\n\t.word 0x00441021\n\t.word 0xACA20140\n\t.L8019A1B8:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_8019A1D0\nfunc_8019A1D0:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0x3C04801D\n\t.word 0x2484AF3C\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240602A4\n\t.word 0xAFB00010\n\t.word 0x8FB0003C\n\t.word 0xAFBF0020\n\t.word 0x0C06436D\n\t.word 0x00403821\n\t.word 0xAC520030\n\t.word 0xA4530298\n\t.word 0xA450029C\n\t.word 0xA451029E\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801CA72C;
extern s32 D_801CA730;
extern s16 D_801CA738;
extern s16 D_801CA73A;
extern s16 D_801CA740;
extern s16 D_801CA742;

void func_8019A240(void) {
    func_801918C4(D_801CA72C, 0x10E0);
    func_801918C4(D_801CA730, 0x10680);
    D_801CA738 = 0;
    D_801CA73A = 0;
    D_801CA740 = 0;
    D_801CA742 = 0;
}

__asm__(".globl func_8019A298\nfunc_8019A298:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801D\n\t.word 0x14400005\n\t.word 0xAE43A734\n\t.word 0x0C0667CB\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L8019A318:\n\t.word 0x8E43A734\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L8019A348:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L8019A390:\n\t.word 0x3C10801D\n\t.word 0x8E03A734\n\t.word 0x9622029E\n\t.word 0x0C0665E1\n\t.word 0xA462001A\n\t.word 0x8E02A734\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C0665AA\n\t.word 0x02202021\n\t.L8019A3C4:\n\t.word 0x0C0666F0\n\t.word 0x02202021\n\t.word 0x8E02A734\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066667\n\t.word 0x02202021\n\t.L8019A3EC:\n\t.word 0x8E02A734\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C0666AA\n\t.word 0x02202021\n\t.L8019A40C:\n\t.word 0x8E02A734\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E03A734\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E03A734\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */


typedef struct {
    u8 pad00[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} SomeStruct;

extern SomeStruct *state__func_8019A540 __asm__("D_801CA734");
extern u16 acc1__func_8019A540 __asm__("D_801CA73C");
extern u16 acc2__func_8019A540 __asm__("D_801CA73E");

void func_8019956C(void);
void func_80195228(void);
void func_80197174(void);
void func_801991FC(void);

s32 func_8019A540_impl(u8 *arg0) __asm__("func_8019A540");
s32 func_8019A540_impl(u8 *arg0) {
    s32 var_s1;
    SomeStruct *temp_a0;
    s16 temp_v1;
    u16 temp_a1;
    u16 temp_v0;

    var_s1 = 0;
    state__func_8019A540 = (SomeStruct *)(arg0 + 0x34);
    temp_a0 = state__func_8019A540;
    temp_v1 = temp_a0->unk20;
    temp_a1 = (u16)temp_a0->unk20;
    switch (temp_v1) {
    case 0:
        temp_a0->unk20 = temp_a1 + 1;
        break;
    case 1:
        func_8019956C();
        func_801991FC();
        func_80197174();
        func_80195228();
        temp_v0 = state__func_8019A540->unk18 + 1;
        state__func_8019A540->unk18 = temp_v0;
        if ((s16)temp_v0 >= state__func_8019A540->unk1A) {
            if (*(u32 *)&state__func_8019A540->unk14 == 0) {
                state__func_8019A540->unk20 = state__func_8019A540->unk20 + 1;
            }
        }
        break;
    case 2:
        var_s1 = 1;
        break;
    }
    acc1__func_8019A540 = acc1__func_8019A540 + state__func_8019A540->unk14;
    acc2__func_8019A540 = acc2__func_8019A540 + state__func_8019A540->unk16;
    return var_s1;
}

__asm__(".globl func_8019A668\nfunc_8019A668:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x080669B7\n\t.word 0x24044000\n\t.L8019A6D0:\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x24040400\n\t.L8019A6DC:\n\t.word 0x3C02801D\n\t.L8019A6E0:\n\t.word 0x00041C00\n\t.word 0x8C42A734\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_8019A6FC(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_8019A720(s16 angle, RotMatDecomp *m) {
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

void func_8019A79C(s16 angle, RotMatDecomp *m) {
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

void func_8019A81C(s16 angle, RotMatDecomp *m) {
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

void func_8019A898(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_8019A81C(angles->vz, (RotMatDecomp *)&a);
    func_8019A720(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_8019A79C(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_8019A928(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_8019A79C(angles->vy, (RotMatDecomp *)&a);
    func_8019A720(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_8019A81C(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_8019A9B8\nfunc_8019A9B8:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08066A7A\n\t.word 0x2485000C\n\t.L8019A9CC:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L8019A9E8:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L8019AA0C:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L8019AA24:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L8019AAB4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_8019AABC\nfunc_8019AABC:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000D2\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000C9\n\t.word 0x00000000\n\t.L8019AB14:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08066AE7\n\t.word 0x00000000\n\t.L8019AB60:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08066AEA\n\t.word 0x00A20018\n\t.L8019AB84:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L8019AB94:\n\t.word 0x08066AEE\n\t.word 0x2484000C\n\t.L8019AB9C:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L8019ABA8:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L8019ABB8:\n\t.word 0x08066AF9\n\t.word 0xAE240004\n\t.L8019ABC0:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C066A6E\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L8019ABE4:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C066A4A\n\t.word 0x27A50018\n\t.word 0x08066B04\n\t.word 0x00000000\n\t.L8019AC08:\n\t.word 0x0C066A26\n\t.word 0x27A50018\n\t.L8019AC10:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08066B35\n\t.word 0xAFA20034\n\t.L8019AC6C:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L8019ACD4:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L8019AD30:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08066B6C\n\t.word 0x00000000\n\t.L8019AD88:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L8019ADB0:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L8019ADD8:\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L8019AE08:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L8019AE34:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

__asm__(".globl func_8019AE50\nfunc_8019AE50:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0669BF\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L8019AEA0:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08066BBA\n\t.word 0x24630024\n\t.L8019AEC8:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08066BBA\n\t.word 0x24630018\n\t.L8019AEDC:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L8019AEE8:\n\t.word 0x30820020\n\t.L8019AEEC:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08066BC6\n\t.word 0x24630024\n\t.L8019AEFC:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08066BC6\n\t.word 0x24630018\n\t.L8019AF0C:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L8019AF18:\n\t.word 0x308201C0\n\t.L8019AF1C:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L8019AF30:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08066BD7\n\t.word 0x24630024\n\t.L8019AF40:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08066BD7\n\t.word 0x24630018\n\t.L8019AF50:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L8019AF5C:\n\t.word 0x30820800\n\t.L8019AF60:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08066BE3\n\t.word 0x24630018\n\t.L8019AF70:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08066BE3\n\t.word 0x24630010\n\t.L8019AF80:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L8019AF8C:\n\t.word 0x30821000\n\t.L8019AF90:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L8019AF9C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L8019AFA8:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L8019AFB8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_8019AFD0(s32 key, s32 *table, s16 *out) {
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

void func_8019B038(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_8019B0A0\nfunc_8019B0A0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C42A3D0\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x08066C68\n\t.word 0x00000000\n\t.L8019B100:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08066C56\n\t.word 0xACA20008\n\t.L8019B14C:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L8019B158:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08066C68\n\t.word 0xAE020008\n\t.L8019B198:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L8019B1A0:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L8019B1C4:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C066C0E\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08066C87\n\t.word 0xA6620004\n\t.L8019B20C:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L8019B21C:\n\t.word 0x32420002\n\t.L8019B220:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C066C0E\n\t.word 0x02A52821\n\t.word 0x08066C95\n\t.word 0x2610000C\n\t.L8019B244:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L8019B254:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C066C0E\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L8019B278:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_8019B2AC\nfunc_8019B2AC:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08066E26\n\t.word 0x00001021\n\t.L8019B320:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L8019B33C:\n\t.word 0x00002821\n\t.word 0x0C0669BF\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C066C28\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C066C28\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C066C28\n\t.word 0xAFA30010\n\t.word 0x3C03801D\n\t.word 0x8C63A3D0\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08066D4A\n\t.word 0x00000000\n\t.L8019B424:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08066D1F\n\t.word 0xA4A20004\n\t.L8019B470:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L8019B47C:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08066D2C\n\t.word 0x00001821\n\t.L8019B49C:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019B4B0:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08066D39\n\t.word 0x00001821\n\t.L8019B4D4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019B4E4:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08066D46\n\t.word 0x00001821\n\t.L8019B508:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019B518:\n\t.word 0x08066D4A\n\t.word 0xA4830004\n\t.L8019B520:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L8019B528:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L8019B558:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C066BF4\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08066D72\n\t.word 0xA3A2003A\n\t.L8019B5B8:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L8019B5C8:\n\t.word 0x32220400\n\t.L8019B5CC:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C066BF4\n\t.word 0x02452821\n\t.word 0x08066D83\n\t.word 0x32220800\n\t.L8019B5FC:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L8019B60C:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C066BF4\n\t.word 0x02452821\n\t.L8019B634:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801D\n\t.word 0x8C42A3D0\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08066DA3\n\t.word 0xAE000000\n\t.L8019B678:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L8019B68C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08066DAD\n\t.word 0x02431821\n\t.L8019B6AC:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L8019B6B4:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08066DC6\n\t.word 0x26100004\n\t.L8019B70C:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L8019B718:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801D\n\t.word 0x8C42A3D0\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08066DDC\n\t.word 0xAE000004\n\t.L8019B75C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L8019B770:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08066DE6\n\t.word 0x02432821\n\t.L8019B790:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L8019B798:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08066E0F\n\t.word 0x26100004\n\t.L8019B818:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L8019B83C:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L8019B864:\n\t.word 0x3C02801D\n\t.word 0x8C42A3D0\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L8019B888:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L8019B898:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_8019B8CC\nfunc_8019B8CC:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801D\n\t.word 0x248411DC\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x24060864\n\t.word 0xAFB20018\n\t.word 0x8FB2003C\n\t.word 0xAFBF0020\n\t.word 0x0C06436D\n\t.word 0x00403821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAC530074\n\t.word 0xAC500078\n\t.word 0xA4510080\n\t.word 0xA4520082\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern void *memcpy(void *, const void *, unsigned int);

typedef struct { u8 b[4]; } P5B9_B4;

typedef struct {
    u8 pad000[0x1C];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 pad022[0x50 - 0x22];
    s16 unk50;
    u8 pad052[0x60 - 0x52];
    s16 unk60;
    s16 unk62;
    s16 unk64;
    u8 pad066[0x70 - 0x66];
    u8 unk70[4];
    u8 pad074[0x7C - 0x74];
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    s16 unk82;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    s16 unk8A;
    s16 unk8C;
    s16 unk8E;
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
} P5B9_Entity;

typedef struct {
    s32 f00;
    u8 pad004[0x14 - 0x04];
    s32 f14, f18, f1C;
    u8 pad020[0x38 - 0x20];
    u8 f38[4];
    u8 pad03C[0x40 - 0x3C];
    s32 f40;
    s32 f44;
    u8 *f48;
    u16 f4C, f4E, f50, f52, f54, f56, f58;
} P5B9_Draw;

s32 func_8019B2AC(void *, s32 *, s32 *);
extern s32 D_801CB1BC;
extern s32 func_8019AABC;

s32 func_8019B944(P5B9_Entity *a) {
    P5B9_Draw s;
    s16 t;

    func_80190774(&s.f00);
    t = a->unk62;
    if (t) func_8019093C(&s.f00, t);
    t = a->unk60;
    if (t) func_801907AC(&s.f00, t);
    t = a->unk64;
    if (t) func_80190AC8(&s.f00, t);
    ScaleMatrix((MATRIX *)&s.f00, (VECTOR *)&a->unk50);
    s.f14 = (s32)a->unk1C;
    s.f18 = (s32)a->unk1E;
    s.f1C = (s32)a->unk20;
    CompMatrix(&D_800F02C8, (MATRIX *)&s.f00, (MATRIX *)&s.f00);
    s.f48 = (u8 *)&D_801CB1BC;
    s.f54 = a->unk86;
    s.f44 = ((u32 *)&a->unk7C)[0];
    *(P5B9_B4 *)s.f38 = *(P5B9_B4 *)((u8 *)a + 0x70);
    s.f4C = a->unk8C;
    s.f4E = a->unk8E;
    s.f50 = a->unk90;
    s.f52 = a->unk92;
    s.f56 = a->unk80;
    func_8019B2AC((void *)&a->unk94, &func_8019AABC, &s.f00);
}

s32 func_8019BA68(P5B9_Entity *a) {
    P5B9_Draw s;

    *(MATRIX *)&s.f00 = *(MATRIX *)((u8 *)a + 0x30);
    ScaleMatrix((MATRIX *)&s.f00, (VECTOR *)&a->unk50);
    s.f14 = (s32)a->unk1C;
    s.f18 = (s32)a->unk1E;
    s.f1C = (s32)a->unk20;
    CompMatrix(&D_800F02C8, (MATRIX *)&s.f00, (MATRIX *)&s.f00);
    s.f48 = (u8 *)&D_801CB1BC;
    s.f54 = a->unk86;
    s.f44 = ((u32 *)&a->unk7C)[0];
    *(P5B9_B4 *)s.f38 = *(P5B9_B4 *)((u8 *)a + 0x70);
    s.f4C = a->unk8C;
    s.f4E = a->unk8E;
    s.f50 = a->unk90;
    s.f52 = a->unk92;
    s.f56 = a->unk80;
    func_8019B2AC((void *)&a->unk94, &func_8019AABC, &s.f00);
}

__asm__(".globl func_8019BB88\nfunc_8019BB88:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C0641DD\n\t.word 0x27A40010\n\t.word 0x26040094\n\t.word 0x3C05801A\n\t.word 0x8602001C\n\t.word 0x24A5AABC\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x3C02801D\n\t.word 0x86030020\n\t.word 0x2442B1BC\n\t.word 0xAFA20058\n\t.word 0x0C066CAB\n\t.word 0xAFA3002C\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_8019BBEC(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_8019BC08(void) {
}

__asm__(".globl func_8019BC10\nfunc_8019BC10:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x3C02801A\n\t.word 0x2442BBEC\n\t.word 0xAFA20010\n\t.word 0x3C02801A\n\t.word 0x2442BC08\n\t.word 0xAFA20014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08066F25\n\t.word 0x24020002\n\t.L8019BC90:\n\t.word 0x00001021\n\t.L8019BC94:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_8019BCA8(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_8019BCC4(void) {
}

__asm__(".globl func_8019BCCC\nfunc_8019BCCC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x3C02801A\n\t.word 0x2442BCA8\n\t.word 0xAFA20010\n\t.word 0x3C02801A\n\t.word 0x2442BCC4\n\t.word 0xAFA20014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08066F54\n\t.word 0x24020002\n\t.L8019BD4C:\n\t.word 0x00001021\n\t.L8019BD50:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_8019BD64(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_8019BD80(void) {
}

__asm__(".globl func_8019BD88\nfunc_8019BD88:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x3C02801A\n\t.word 0x2442BD64\n\t.word 0xAFA20010\n\t.word 0x3C02801A\n\t.word 0x2442BD80\n\t.word 0xAFA20014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08066F83\n\t.word 0x24020002\n\t.L8019BE08:\n\t.word 0x00001021\n\t.L8019BE0C:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_8019BE20(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_8019BE3C(void) {
}

__asm__(".globl func_8019BE44\nfunc_8019BE44:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x3C02801A\n\t.word 0x2442BE20\n\t.word 0xAFA20010\n\t.word 0x3C02801A\n\t.word 0x2442BE3C\n\t.word 0xAFA20014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08066FB2\n\t.word 0x24020002\n\t.L8019BEC4:\n\t.word 0x00001021\n\t.L8019BEC8:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_8019BEDC\nfunc_8019BEDC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066B94\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C420A44\n\t.word 0x02002021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C066E51\n\t.word 0xAE020050\n\t.word 0x3C04801A\n\t.word 0x24840A48\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

extern s32 func_8019B944(void);
void func_8019BF74(EffectEntity *arg0) {
    if (func_8019B944() == 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_8019BFBC(void) {
}

__asm__(".globl func_8019BFC4\nfunc_8019BFC4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x244608D0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08067014\n\t.word 0x24020002\n\t.L8019C04C:\n\t.word 0x00001021\n\t.L8019C050:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019C064\nfunc_8019C064:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066B94\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C420A44\n\t.word 0x02002021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x9603001E\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x2463FE80\n\t.word 0x0C066E51\n\t.word 0xA603001E\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_8019C0F4(EffectEntity *arg0) {
    if (func_8019B944() == 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_8019C13C(void) {
}

typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2; } Handlers3;

extern Handlers3 D_801A08DC;
extern void func_80191C58(s32 *, s32);
extern void func_80190D8C(u8 *);

s32 func_8019C144(u8 *arg0) {
    Handlers3 t = D_801A08DC;
    u8 *hdr;
    s32 n;

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 8);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 12);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x14);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 12);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019C244\nfunc_8019C244:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066B94\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C420A44\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA040023\n\t.word 0xBA040020\n\t.word 0x9603001E\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x96020020\n\t.word 0x2463FC00\n\t.word 0xA603001E\n\t.word 0x92030029\n\t.word 0x2442FE80\n\t.word 0xA6020020\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019C2D8(EffectEntity *arg0) {
    if (func_8019B944() == 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_8019C320(void) {
}

extern Handlers3 D_801A08E8;

s32 func_8019C328(u8 *arg0) {
    Handlers3 t = D_801A08E8;
    u8 *hdr;
    s32 n;

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    ((Handler *)&t)[arg0[0x29]](arg0);

    hdr = *(u8 **)(arg0 + 0x74);
    n = *(s32 *)(hdr + 0x10);
    if (n < 0) {
        n += 3;
    }
    func_80191C58((s32 *)(hdr + ((n >> 2) * 4)), 18);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_8019C3F8(u8 *arg0) {
    extern u8 D_801A0D68[];
    extern void func_8019B944__b15(u8 *, s32) __asm__("func_8019B944");
    u8 *ptr;
    register u8 *callarg asm("a0");
    register s32 tmp asm("v1");
    register s32 v asm("a1");

    func_8019AE50(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    ptr = D_801A0A44;
    asm volatile("");
    callarg = arg0;
    asm volatile("lwl %0, 11(%2)\n\tlwr %0, 8(%2)\n\tlwl %1, 15(%2)\n\tlwr %1, 12(%2)\n\tswl %0, 31(%3)\n\tswr %0, 28(%3)\n\tswl %1, 35(%3)\n\tswr %1, 32(%3)"
                 : "=&r"(tmp), "=&r"(v) : "r"(ptr), "r"(arg0));
    *(s32 *)(arg0 + 0x58) = 0x1000;
    *(s32 *)(arg0 + 0x54) = 0x1000;
    *(s32 *)(arg0 + 0x50) = 0x1000;
    *(u16 *)(arg0 + 0x1E) = *(u16 *)(arg0 + 0x1E) - 0x1F4;
    func_8019B944__b15(callarg, v);
    func_800C4764(D_801A0D68, 0, 0x80);
    *(u8 *)(arg0 + 0x29) = *(u8 *)(arg0 + 0x29) + 1;
}
void func_8019C49C(EffectEntity *arg0) {
    if (func_8019B944() == 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_8019C4E4(void) {
}

__asm__(".globl func_8019C4EC\nfunc_8019C4EC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x244608F4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x0806715E\n\t.word 0x24020002\n\t.L8019C574:\n\t.word 0x00001021\n\t.L8019C578:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019C58C\nfunc_8019C58C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C066B94\n\t.word 0x26050094\n\t.word 0x3C02801A\n\t.word 0x8C420A44\n\t.word 0x02002021\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C066E51\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_8019C610(EffectEntity *arg0) {
    if (func_8019B944() == 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_8019C658(void) {
}

__asm__(".globl func_8019C660\nfunc_8019C660:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24460900\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840003\n\t.L8019C6CC:\n\t.word 0x00042083\n\t.word 0x00042080\n\t.word 0x00442021\n\t.word 0x0C064716\n\t.word 0x24050006\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x8C44000C\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840003\n\t.L8019C6FC:\n\t.word 0x00042083\n\t.word 0x00042080\n\t.word 0x00442021\n\t.word 0x0C064716\n\t.word 0x24050004\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x8C440010\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840003\n\t.L8019C72C:\n\t.word 0x00042083\n\t.word 0x00042080\n\t.word 0x00442021\n\t.word 0x0C064716\n\t.word 0x24050006\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840003\n\t.L8019C75C:\n\t.word 0x00042083\n\t.word 0x00042080\n\t.word 0x00442021\n\t.word 0x0C064716\n\t.word 0x24050008\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x080671EB\n\t.word 0x24020002\n\t.L8019C7A8:\n\t.word 0x00001021\n\t.L8019C7AC:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_8019C7C0\nfunc_8019C7C0:\n\t.word 0x27BDFFE8\n\t.word 0x1480000A\n\t.word 0xAFBF0010\n\t.word 0x3C05801D\n\t.word 0x8CA3A3CC\n\t.word 0x24020001\n\t.word 0x14620010\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0xACA0A3CC\n\t.word 0x08067205\n\t.word 0xAC40A3D0\n\t.L8019C7F0:\n\t.word 0x3C05801D\n\t.word 0x8CA2A3CC\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x24040001\n\t.word 0x00801821\n\t.word 0x3C02801D\n\t.word 0xACA3A3CC\n\t.word 0xAC43A3D0\n\t.L8019C814:\n\t.word 0x0C0314CE\n\t.word 0x00000000\n\t.L8019C81C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

extern s32 D_801CA3CC;
extern s32 D_801CA3D0;

void func_8019C82C(s32 arg0) {
    if (arg0 == 0) {
        if (D_801CA3CC == 1) {
            D_801CA3CC = 0;
            D_801CA3D0 = 0;
        }
    } else if (D_801CA3CC == 0) {
        D_801CA3CC = 1;
        D_801CA3D0 = 1;
    }
}

typedef struct {
    u8 pad[0x164];
    u16 unk164;
} UnkStruct;




















































extern u8 * D_801CA55C;
extern UnkStruct * D_801CA558;
void func_8019C874(void) {
    func_800BB084(*(s32 *)(D_801CA55C + 0xC));
    *(u16 *)(((u8 *)D_801CA558) + 0x164) = 0;
}

__asm__(".globl func_8019C8A8\nfunc_8019C8A8:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C43A558\n\t.word 0x8C84A55C\n\t.word 0x8C620100\n\t.word 0x8C840008\n\t.word 0xA4600164\n\t.word 0x00441021\n\t.word 0x03E00008\n\t.word 0xAC620100"); /* 0x28 */

void func_8019C8D0(void) {
    extern u8 *D_801CA55C;
    extern void func_800C49A8(s32, s32);
    func_800C49A8(*(s32 *)(D_801CA55C + 0xC), ((u8 *)D_801CA558) + 0x16A);
    *(u16 *)(((u8 *)D_801CA558) + 0x164) = 0;
}

extern UnkStruct * D_801CA558;
extern u8 * D_801CA55C;
void func_8019C918(void) {
    s32 *q = ((s32 *)D_801CA558);
    s32 *p = (s32 *)D_801CA55C;
    s32 x = p[2];
    *(u8 *)((u8 *)q + 0x16A) = 1;
    q[0x40] += x;
    *(s16 *)((u8 *)((s32 *)D_801CA558) + 0x164) = 0;
}

extern UnkStruct *D_801CA558;
void func_8019C94C(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C95C(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C96C(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C97C(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C98C(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C99C(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}
void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}

void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}

void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}

void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}

void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}

void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}

void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}

void func_8019C9AC(void) {
    D_801CA558->unk164 = 0;
}

void func_8019C9BC(void) {
    D_801CA558->unk164 = 0;
}



    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}


    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}

























s32 func_8019C9CC(void) {
    u8 *a1 = D_801CA558;
    if (*(s16 *)(a1 + 0x166) != 0) return 0;
    if (*(u16 *)D_801CA55C != 0) return 0;
    *(u16 *)(a1 + 0x166) = 1;
    D_801CA55C = D_801CA55C + 0x10;
    return 1;
}
; /* 0x54 */

void func_8019CA20(void) {
    extern s32 D_801CA0D8;
    extern s32 D_801CA3DC;
    extern s32 D_801CA3EC;
    s32 *p;
    s32 d;

    D_801CA55C = (u8 *)&D_801CA0D8;
    D_801CA558 = (UnkStruct *)&D_801CA3EC;
    func_801918C4(&D_801CA3EC, 0x16C);
    p = (s32 *)D_801CA558;
    d = D_801CA3DC;
    p[0x100 / 4] = d;
    D_801CA3DC = d + 0xA000;
    p[0x114 / 4] = 0x801E1000;
    p[0x118 / 4] = 0x801E1000;
    p[0x11C / 4] = 0x801E1000;
    p[0x120 / 4] = 0x801E1000;
    p[0x104 / 4] = 0x801E1000;
    p[0x108 / 4] = 0x801E5EE0;
    p[0x10C / 4] = 0x801E1000;
    p[0x110 / 4] = 0x801E1000;
    p[0x124 / 4] = 0x801E1000;
    p[0x128 / 4] = 0x801E1000;
    p[0x12C / 4] = 0x801E7864;
    p[0x130 / 4] = 0x801EB56C;
    p[0x134 / 4] = 0x801EEE58;
    p[0x138 / 4] = 0x801E1000;
    p[0x13C / 4] = 0x801E1000;
    p[0x140 / 4] = 0x801E1000;
    p[0x144 / 4] = 0x801E1000;
    p[0x148 / 4] = 0x801E1000;
    p[0x14C / 4] = 0x801E1000;
    p[0x150 / 4] = 0x801E1000;
    p[0x154 / 4] = 0x801E1000;
    p[0x158 / 4] = 0x801E1000;
    p[0x15C / 4] = 0x801E1000;
    p[0x160 / 4] = 0x801E1000;
    *(u16 *)((u8 *)p + 0x164) = 0;
    *(u16 *)((u8 *)p + 0x166) = 0;
}

void func_8019CB14(void) {
    u8 *a1 = D_801CA558;
    u8 *a0 = D_801CA55C;
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4) = *(s32 *)(a0 + 0xC);
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4 + 0x80) = *(s32 *)(a0 + 0xC) + *(s32 *)(a0 + 0x8);
    *(u16 *)(a1 + 0x168) = *(u16 *)(a1 + 0x168) + 1;
}
; /* 0x54 */

__asm__(".globl func_8019CB68\nfunc_8019CB68:\n\t.word 0x3C02801D\n\t.word 0x8C48A55C\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620034\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640016\n\t.word 0x28620002\n\t.word 0x1040001D\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801D\n\t.word 0x08067363\n\t.word 0x00000000\n\t.L8019CBB8:\n\t.word 0x24020005\n\t.word 0x10620049\n\t.word 0x28620005\n\t.word 0x14400036\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620056\n\t.word 0x240200FF\n\t.word 0x10620063\n\t.word 0x3C02801D\n\t.word 0x08067363\n\t.word 0x00000000\n\t.L8019CBE8:\n\t.word 0x8C42A558\n\t.word 0x08067363\n\t.word 0xA4400166\n\t.L8019CBF4:\n\t.word 0x3C02801D\n\t.word 0x8C42A558\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x08067353\n\t.word 0x24E7C874\n\t.L8019CC18:\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x24E7C94C\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C0672C5\n\t.word 0x00000000\n\t.word 0x08067355\n\t.word 0x00000000\n\t.L8019CC58:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x24E7C96C\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C0672C5\n\t.word 0x00000000\n\t.word 0x08067355\n\t.word 0x00000000\n\t.L8019CCA0:\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x24E7C98C\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C0672C5\n\t.word 0x00000000\n\t.word 0x08067355\n\t.word 0x00000000\n\t.L8019CCE4:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x24E7C9AC\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C0672C5\n\t.word 0x00000000\n\t.word 0x08067355\n\t.word 0x00000000\n\t.L8019CD2C:\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E7C8D0\n\t.L8019CD4C:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.L8019CD54:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067363\n\t.word 0xA2020029\n\t.L8019CD68:\n\t.word 0x8C42A558\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019CD8C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

void func_8019CDA0(EffectEntity *arg0) {
    if (arg0->flags & 1) {
        arg0->pc++;
        return;
    }
    if (*(u16 *)D_801CA55C == 6) {
        if (*(s16 *)((u8 *)D_801CA558 + 0x164) != 0 ||
            *(u8 *)((u8 *)D_801CA558 + 0x16A) == 0) {
            return;
        }
        *(u8 *)((u8 *)D_801CA558 + 0x16A) = 0;
        D_801CA55C += 0x10;
    } else {
        if (*(s16 *)((u8 *)D_801CA558 + 0x164) != 0) {
            return;
        }
        D_801CA55C += 0x10;
    }
    arg0->pc--;
}

void func_8019CE44(void) {
}

__asm__(".globl func_8019CE4C\nfunc_8019CE4C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446090C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x080673B6\n\t.word 0x24020002\n\t.L8019CED4:\n\t.word 0x00001021\n\t.L8019CED8:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019CEEC\nfunc_8019CEEC:\n\t.word 0x3C05801D\n\t.word 0x8CA8A55C\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620031\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640018\n\t.word 0x28620002\n\t.word 0x1040001F\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801D\n\t.word 0x08067432\n\t.word 0x00000000\n\t.L8019CF3C:\n\t.word 0x24020005\n\t.word 0x1062003C\n\t.word 0x28620005\n\t.word 0x1440002E\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620044\n\t.word 0x240200FF\n\t.word 0x10620051\n\t.word 0x3C02801D\n\t.word 0x08067432\n\t.word 0x00000000\n\t.L8019CF6C:\n\t.word 0x8C43A558\n\t.word 0x25020010\n\t.word 0xACA2A55C\n\t.word 0x08067432\n\t.word 0xA4640166\n\t.L8019CF80:\n\t.word 0x3C02801D\n\t.word 0x8C42A558\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801A\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x08067422\n\t.word 0x24E7C8A8\n\t.L8019CFA4:\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x3C07801A\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x08067422\n\t.word 0x24E7C95C\n\t.L8019CFD0:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x08067422\n\t.word 0x24E7C97C\n\t.L8019D004:\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x08067422\n\t.word 0x24E7C99C\n\t.L8019D034:\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x24020001\n\t.word 0x3C07801A\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x08067422\n\t.word 0x24E7C9BC\n\t.L8019D068:\n\t.word 0x3C02801D\n\t.word 0x8C43A558\n\t.word 0x3C07801A\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E7C918\n\t.L8019D088:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067432\n\t.word 0xA2020029\n\t.L8019D0A4:\n\t.word 0x8C42A558\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019D0C8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_8019D0DC(EffectEntity *arg0) {
    if (arg0->flags & 1) {
        arg0->pc++;
        return;
    }
    if (*(u16 *)D_801CA55C == 6) {
        if (*(s16 *)((u8 *)D_801CA558 + 0x164) != 0 ||
            *(u8 *)((u8 *)D_801CA558 + 0x16A) == 0) {
            return;
        }
        *(u8 *)((u8 *)D_801CA558 + 0x16A) = 0;
        D_801CA55C += 0x10;
    } else {
        if (*(s16 *)((u8 *)D_801CA558 + 0x164) != 0) {
            return;
        }
        D_801CA55C += 0x10;
    }
    arg0->pc--;
}

void func_8019D180(void) {
}

__asm__(".globl func_8019D188\nfunc_8019D188:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24460918\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08067485\n\t.word 0x24020002\n\t.L8019D210:\n\t.word 0x00001021\n\t.L8019D214:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

extern void func_80190358(void);
extern void func_801904A8(u32);
extern u8 *B3I001_801CA558 __asm__("D_801CA558");

void func_8019D228(void) {
    s32 n;
    s32 i;

    func_80190358();
    n = *(s16 *)(B3I001_801CA558 + 0x168);
    if (n >= 0x11) {
        n = 0x10;
    }
    for (i = 0; i < n; i++) {
        func_801904A8(*(s32 *)(B3I001_801CA558 + i * 4));
        func_801904A8(*(s32 *)(B3I001_801CA558 + i * 4 + 0x80));
        func_80190554();
    }
}

typedef struct {
    u8 pad0[3];
    u8 code;
    u8 r, g, b;
    u8 semi;
    s16 x0, y0, x1, y1;
} TilePrim;

void func_8019D2D8(SVECTOR *a0) {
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

__asm__(".globl func_8019D468\nfunc_8019D468:\n\t.word 0x27BDFFB0\n\t.word 0x27A40010\n\t.word 0xAFBF004C\n\t.word 0x0C0641DD\n\t.word 0xAFB00048\n\t.word 0x3C10801D\n\t.word 0x8E02A1F8\n\t.word 0x00000000\n\t.word 0x844500DA\n\t.word 0x0C06424F\n\t.word 0x27A40010\n\t.word 0x8E02A1F8\n\t.word 0x00000000\n\t.word 0x844500D8\n\t.word 0x0C0641EB\n\t.word 0x27A40010\n\t.word 0x8E02A1F8\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0x944200DE\n\t.word 0x00000000\n\t.word 0xA7A20034\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20038\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8E06A1F8\n\t.word 0x00000000\n\t.word 0x84C300CE\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062001C\n\t.word 0x3C04801D\n\t.word 0x08067586\n\t.word 0x3C02800E\n\t.L8019D548:\n\t.word 0x94C2005C\n\t.word 0x97A30038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20040\n\t.word 0x94C2005E\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20060\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0x8BA20043\n\t.word 0x9BA20040\n\t.word 0x8BA30047\n\t.word 0x9BA30044\n\t.word 0xA8C20057\n\t.word 0xB8C20054\n\t.word 0xA8C3005B\n\t.word 0xB8C30058\n\t.word 0x08067585\n\t.word 0x3C04801D\n\t.L8019D5AC:\n\t.word 0x94C40054\n\t.word 0x97A50038\n\t.word 0x97A3003A\n\t.word 0x00852021\n\t.word 0xA7A40040\n\t.word 0x94C20056\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20058\n\t.word 0x97A3003C\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0xA4C4005C\n\t.word 0x97A20042\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C2005E\n\t.word 0x97A20044\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20060\n\t.word 0x3C04801D\n\t.L8019D614:\n\t.word 0x3C02800E\n\t.L8019D618:\n\t.word 0x8C83A1F8\n\t.word 0x8C84A1F8\n\t.word 0x24483D78\n\t.word 0x8865005F\n\t.word 0x9865005C\n\t.word 0x88660063\n\t.word 0x98660060\n\t.word 0xA9050003\n\t.word 0xB9050000\n\t.word 0xA9060007\n\t.word 0xB9060004\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x8BA30043\n\t.word 0x9BA30040\n\t.word 0x8BA50047\n\t.word 0x9BA50044\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x948300E0\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x948300DC\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x8FBF004C\n\t.word 0x8FB00048\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_8019D698\nfunc_8019D698:\n\t.word 0x3C02801D\n\t.word 0x8C44A1F8\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFBF0014\n\t.word 0x948200E2\n\t.word 0x8C830050\n\t.word 0x24420001\n\t.word 0x14600022\n\t.word 0xA48200E2\n\t.word 0x948300D2\n\t.word 0x948200D4\n\t.word 0x848500D4\n\t.word 0x00621021\n\t.word 0x18A0000A\n\t.word 0xA48200D2\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x948200D6\n\t.word 0x1060000C\n\t.word 0x00000000\n\t.word 0x080675C9\n\t.word 0xA48200D2\n\t.L8019D700:\n\t.word 0x04A10008\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x948300D6\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0xA48300D2\n\t.L8019D724:\n\t.word 0x3C02801D\n\t.L8019D728:\n\t.word 0x8C43A1F8\n\t.word 0x00000000\n\t.word 0x946200D0\n\t.word 0x946400D2\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x080675DD\n\t.word 0xA46200D0\n\t.L8019D748:\n\t.word 0x94620000\n\t.word 0x24031000\n\t.word 0xA48200D0\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10430005\n\t.word 0x00000000\n\t.word 0x8C820050\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC820050\n\t.L8019D774:\n\t.word 0x3C04801D\n\t.word 0x8C83A1F8\n\t.word 0x00000000\n\t.word 0x846200D0\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400003\n\t.word 0x24021000\n\t.word 0xA46200D0\n\t.word 0x24100001\n\t.L8019D79C:\n\t.word 0x8C85A1F8\n\t.word 0x00000000\n\t.word 0x84A200B4\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400C2\n\t.word 0x84A200C4\n\t.word 0x94A300C4\n\t.word 0x94A600C2\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019D7D8:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019D7F8:\n\t.word 0x00021303\n\t.word 0x08067613\n\t.word 0x00C21021\n\t.L8019D804:\n\t.word 0x84A200C2\n\t.word 0x84A600C4\n\t.word 0x94A400C2\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019D824:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019D844:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019D84C:\n\t.word 0x30420FFF\n\t.word 0xA4A200D8\n\t.word 0x3C02801D\n\t.word 0x8C45A1F8\n\t.word 0x00000000\n\t.word 0x84A300B6\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x28620002\n\t.word 0x1040002C\n\t.word 0x3C02801D\n\t.word 0x1460002A\n\t.word 0x00000000\n\t.word 0x84A400C6\n\t.word 0x84A200C8\n\t.word 0x94A300C8\n\t.word 0x94A600C6\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019D8A4:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019D8C4:\n\t.word 0x00021303\n\t.word 0x08067646\n\t.word 0x00C21021\n\t.L8019D8D0:\n\t.word 0x84A200C6\n\t.word 0x84A600C8\n\t.word 0x94A400C6\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019D8F0:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019D910:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019D918:\n\t.word 0x30420FFF\n\t.word 0xA4A200DA\n\t.word 0x3C02801D\n\t.L8019D924:\n\t.word 0x8C45A1F8\n\t.word 0x00000000\n\t.word 0x84A200B8\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x84A200CC\n\t.word 0x94A300CC\n\t.word 0x94A600CA\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L8019D960:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019D980:\n\t.word 0x00021303\n\t.word 0x08067675\n\t.word 0x00C21021\n\t.L8019D98C:\n\t.word 0x84A200CA\n\t.word 0x84A600CC\n\t.word 0x94A400CA\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L8019D9AC:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019D9CC:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L8019D9D4:\n\t.word 0x30420FFF\n\t.word 0xA4A200DC\n\t.word 0x3C02801D\n\t.word 0x8C45A1F8\n\t.word 0x00000000\n\t.word 0x84A200BC\n\t.word 0x84A300BA\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A700BA\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019DA10:\n\t.word 0x84A200C0\n\t.word 0x84A300BE\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A400BE\n\t.word 0x00E21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A200E0\n\t.word 0x24630FFF\n\t.L8019DA40:\n\t.word 0x00031303\n\t.word 0x84A300CE\n\t.word 0x00821021\n\t.word 0x10600006\n\t.word 0xA4A200DE\n\t.word 0x24020001\n\t.word 0x10620029\n\t.word 0x00000000\n\t.word 0x080676E5\n\t.word 0x00000000\n\t.L8019DA68:\n\t.word 0x84A2006C\n\t.word 0x84A30064\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80064\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019DA90:\n\t.word 0x84A2006E\n\t.word 0x84A30066\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60066\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A2005C\n\t.word 0x24E70FFF\n\t.L8019DAC0:\n\t.word 0x84A20070\n\t.word 0x84A30068\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40068\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A2005E\n\t.word 0x24630FFF\n\t.L8019DAF0:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0x080676E5\n\t.word 0xA4A20060\n\t.L8019DB00:\n\t.word 0x84A2007C\n\t.word 0x84A30074\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80074\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L8019DB28:\n\t.word 0x84A2007E\n\t.word 0x84A30076\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60076\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A20054\n\t.word 0x24E70FFF\n\t.L8019DB58:\n\t.word 0x84A20080\n\t.word 0x84A30078\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40078\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A20056\n\t.word 0x24630FFF\n\t.L8019DB88:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4A20058\n\t.L8019DB94:\n\t.word 0x0C06751A\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x51C */

extern s32 D_801CA1F8;

void func_8019DBB4(void) {
    func_801918C4(D_801CA1F8, 0xEC);
}

void func_8019DBDC(void) {
}

__asm__(".globl func_8019DBE4\nfunc_8019DBE4:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFB1003C\n\t.word 0x00A08821\n\t.word 0xAFB00038\n\t.word 0x00C08021\n\t.word 0x27A40010\n\t.word 0xAFBF0048\n\t.word 0x0C0641DD\n\t.word 0xAFB30044\n\t.word 0x3C13801D\n\t.word 0x8E62A1F8\n\t.word 0x00000000\n\t.word 0x844500E8\n\t.word 0x0C06424F\n\t.word 0x27A40010\n\t.word 0x8E62A1F8\n\t.word 0x00108400\n\t.word 0xAC5200AC\n\t.word 0xA44000E2\n\t.word 0xA44000D0\n\t.word 0x8E430000\n\t.word 0x00108403\n\t.word 0xAC430050\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA84300A7\n\t.word 0xB84300A4\n\t.word 0xA84400AB\n\t.word 0xB84400A8\n\t.word 0x12000005\n\t.word 0x24020001\n\t.word 0x12020013\n\t.word 0x3C11801D\n\t.word 0x0806773D\n\t.word 0x00000000\n\t.L8019DC80:\n\t.word 0x8E63A1F8\n\t.word 0x9642002A\n\t.word 0x00000000\n\t.word 0xA46200C2\n\t.word 0x9642002E\n\t.word 0x00000000\n\t.word 0xA46200C6\n\t.word 0x96420032\n\t.word 0x00000000\n\t.word 0xA46200CA\n\t.word 0x96420036\n\t.word 0x00000000\n\t.word 0xA46200BA\n\t.word 0x96420026\n\t.word 0x0806773C\n\t.word 0xA46200BE\n\t.L8019DCC0:\n\t.word 0x8E62A1F8\n\t.word 0x00000000\n\t.word 0x944300D8\n\t.word 0x944400DA\n\t.word 0x944500DC\n\t.word 0x944600E0\n\t.word 0x944700DE\n\t.word 0xA44300C2\n\t.word 0xA44400C6\n\t.word 0xA44500CA\n\t.word 0xA44600BA\n\t.word 0xA44700BE\n\t.L8019DCF0:\n\t.word 0x3C11801D\n\t.L8019DCF4:\n\t.word 0x8E26A1F8\n\t.word 0x9642003A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x9642003C\n\t.word 0x94C300C6\n\t.word 0xA4C200D4\n\t.word 0x9642003E\n\t.word 0x00000000\n\t.word 0xA4C200D6\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0xA4C200CE\n\t.word 0x9642002C\n\t.word 0x00000000\n\t.word 0xA4C200C4\n\t.word 0x96420030\n\t.word 0x00000000\n\t.word 0xA4C200C8\n\t.word 0x96420034\n\t.word 0x00000000\n\t.word 0xA4C200CC\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA4C200B4\n\t.word 0x96420042\n\t.word 0x00000000\n\t.word 0xA4C200B6\n\t.word 0x96420044\n\t.word 0x00000000\n\t.word 0xA4C200B8\n\t.word 0x94C200E8\n\t.word 0x96440038\n\t.word 0x00621821\n\t.word 0xA4C400BC\n\t.word 0x96450028\n\t.word 0x94C200C8\n\t.word 0x94C400E8\n\t.word 0x30630FFF\n\t.word 0xA4C300C6\n\t.word 0x84C300CE\n\t.word 0x00441021\n\t.word 0x30420FFF\n\t.word 0xA4C200C8\n\t.word 0x10600006\n\t.word 0xA4C500C0\n\t.word 0x24020001\n\t.word 0x1062003B\n\t.word 0x27B00030\n\t.word 0x080677DE\n\t.word 0x00000000\n\t.L8019DDC0:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20067\n\t.word 0xB8C20064\n\t.word 0xA8C3006B\n\t.word 0xB8C30068\n\t.word 0x27A40010\n\t.word 0x26450004\n\t.word 0x27B00030\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23A1F8\n\t.word 0x97A50030\n\t.word 0x94620064\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620064\n\t.word 0x94620066\n\t.word 0x97A60032\n\t.word 0x2645000C\n\t.word 0x00461021\n\t.word 0xA4620066\n\t.word 0x94620068\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620068\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862006F\n\t.word 0xB862006C\n\t.word 0xA8670073\n\t.word 0xB8670070\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24A1F8\n\t.word 0x97A30030\n\t.word 0x9482006C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006C\n\t.word 0x9482006E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006E\n\t.word 0x94820070\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080677DE\n\t.word 0xA4820070\n\t.L8019DEA0:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20077\n\t.word 0xB8C20074\n\t.word 0xA8C3007B\n\t.word 0xB8C30078\n\t.word 0x27A40010\n\t.word 0x26450014\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23A1F8\n\t.word 0x97A50030\n\t.word 0x94620074\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620074\n\t.word 0x94620076\n\t.word 0x97A60032\n\t.word 0x2645001C\n\t.word 0x00461021\n\t.word 0xA4620076\n\t.word 0x94620078\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620078\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862007F\n\t.word 0xB862007C\n\t.word 0xA8670083\n\t.word 0xB8670080\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24A1F8\n\t.word 0x97A30030\n\t.word 0x9482007C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007C\n\t.word 0x9482007E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007E\n\t.word 0x94820080\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820080\n\t.L8019DF78:\n\t.word 0x0C0675A6\n\t.word 0x00000000\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_8019DFA0\nfunc_8019DFA0:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x8C460000\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4820008\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x24C60002\n\t.word 0x28620002\n\t.word 0x14400016\n\t.word 0x24020002\n\t.word 0x10620011\n\t.word 0x00000000\n\t.word 0x0806780D\n\t.word 0xAC860004\n\t.L8019DFEC:\n\t.word 0x24037FFE\n\t.word 0x84C20000\n\t.word 0x94C70000\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x08067804\n\t.word 0xA482000A\n\t.L8019E00C:\n\t.word 0xA487000A\n\t.L8019E010:\n\t.word 0x24C60002\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0x0806780C\n\t.word 0xA482000C\n\t.L8019E024:\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA4820010\n\t.L8019E030:\n\t.word 0xAC860004\n\t.L8019E034:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019E03C\nfunc_8019E03C:\n\t.word 0x00803021\n\t.word 0x84C30008\n\t.word 0x24020001\n\t.word 0x10620018\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x0806784B\n\t.word 0x00000000\n\t.L8019E068:\n\t.word 0x10620028\n\t.word 0x3C02801D\n\t.word 0x0806784B\n\t.word 0x00001021\n\t.L8019E078:\n\t.word 0x8CC20004\n\t.word 0x24047FFF\n\t.word 0x84430000\n\t.word 0x94420000\n\t.word 0x1064000E\n\t.word 0x00000000\n\t.word 0xA4C2000E\n\t.word 0xA4A20000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806784A\n\t.word 0xACC20004\n\t.L8019E0AC:\n\t.word 0x8CC70004\n\t.word 0x00000000\n\t.word 0x84E40000\n\t.word 0x24027FFF\n\t.word 0x14820003\n\t.word 0x00000000\n\t.L8019E0C4:\n\t.word 0x0806784B\n\t.word 0x24020001\n\t.L8019E0CC:\n\t.word 0x84C2000C\n\t.word 0x84C3000A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C4000A\n\t.word 0x24E20002\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xACC20004\n\t.word 0x24630FFF\n\t.L8019E0F8:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4C2000E\n\t.word 0x0806784A\n\t.word 0xA4A20000\n\t.L8019E10C:\n\t.word 0x8C42A1F8\n\t.word 0x84C40010\n\t.word 0x844300E6\n\t.word 0x00000000\n\t.word 0x0064182A\n\t.word 0x10600002\n\t.word 0x24020001\n\t.L8019E128:\n\t.word 0x00001021\n\t.L8019E12C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019E134\nfunc_8019E134:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00A08821\n\t.word 0x02002021\n\t.word 0x0C06780F\n\t.word 0x02202821\n\t.word 0x24030001\n\t.word 0x1443000E\n\t.word 0x00001021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24430004\n\t.word 0xAE030000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02002021\n\t.L8019E198:\n\t.word 0x0806786B\n\t.word 0x24020001\n\t.L8019E1A0:\n\t.word 0x0C0677E8\n\t.word 0x02202821\n\t.word 0x00001021\n\t.L8019E1AC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_8019E1C4\nfunc_8019E1C4:\n\t.word 0x27BDFFE8\n\t.word 0x00801821\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E04A1F8\n\t.word 0xAFBF0014\n\t.word 0xA48000E6\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAC820028\n\t.word 0x8C62000C\n\t.word 0x2485005E\n\t.word 0x0C0677E8\n\t.word 0xAC82003C\n\t.word 0x8E05A1F8\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C0677E8\n\t.word 0x24A500DE\n\t.word 0x8E05A1F8\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C0677E8\n\t.word 0x24A500D8\n\t.word 0x8E05A1F8\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C0677E8\n\t.word 0x24A500DA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019E264\nfunc_8019E264:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E04A1F8\n\t.word 0xAFBF0014\n\t.word 0x0C06784D\n\t.word 0x2485005E\n\t.word 0x8E05A1F8\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C06784D\n\t.word 0x24A500DE\n\t.word 0x8E05A1F8\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C06784D\n\t.word 0x24A500D8\n\t.word 0x8E05A1F8\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C06784D\n\t.word 0x24A500DA\n\t.word 0x8E03A1F8\n\t.word 0x00000000\n\t.word 0x946200E6\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C06751A\n\t.word 0xA46200E6\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_8019E2EC(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_8019A298(arg0);
        func_8019A540(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_8019E348(u8 *a) {
    extern s32 func_8019A540(void);
    if (func_8019A540()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019E390(void) {
}

__asm__(".globl func_8019E398\nfunc_8019E398:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24460924\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08067909\n\t.word 0x24020002\n\t.L8019E420:\n\t.word 0x00001021\n\t.L8019E424:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_8019E438(u8 *arg0, u8 *arg1, s16 arg2) {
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

void func_8019E4F8(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0x136) = 0;
    func_800BCF6C(arg0 + 0x90, arg0 + 0x9c, arg1);
}

s32 func_8019E52C(u8 *arg0) {
    u8 *s1 = arg0 + 0x90;
    u8 *s2 = arg0 + 0x9C;
    u8 *s3 = arg0 + 0x30;
    s32 result;

s32 func_8019E5C8(u8 *arg0) {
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

s32 func_8019E5C8(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
void func_8019E8E4(u8 *arg0, u16 arg1, u16 arg2) {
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
void func_8019E9F4(void *arg0) {
    u16 *table;
    s16 var;

    table = ((func_8019E9F4_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
    }
    return result;
    entry = table + arg1;
    if (*entry == 0) {
    if (((func_8019E9F4_arg0 *)arg0)->unk132 != 0) {
        var = ((func_8019E9F4_arg0 *)arg0)->unk132 - 1;
        ((func_8019E9F4_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
        }
        ((func_8019E9F4_arg0 *)arg0)->unk12C = ((func_8019E9F4_arg0 *)arg0)->unk12C + 1;
    }
    ((func_8019E9F4_arg0 *)arg0)->unk130 = table[((func_8019E9F4_arg0 *)arg0)->unk12C * 2];
    ((func_8019E9F4_arg0 *)arg0)->unk132 = table[((func_8019E9F4_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_8019E9F4_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_8019E9F4_arg0 *)arg0)->unk110 = NULL;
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
    if (((func_8019E9F4_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_8019E9F4_arg0 *)arg0)->unk12C = 0;
        ((func_8019E9F4_arg0 *)arg0)->unk130 = table[((func_8019E9F4_arg0 *)arg0)->unk12C * 2];
        ((func_8019E9F4_arg0 *)arg0)->unk132 = table[((func_8019E9F4_arg0 *)arg0)->unk12C * 2 + 1];
    }
    base = 0x340 - ((value / 2) << 6);
    sp[0] = *dst + base;
    step = (value & 1) << 7;
    sp[1] = *(dst + 1) + step + 0x100;
    sp[2] = *(anim + 3);
    sp[3] = *(anim + 4);
    func_800BB140(sp, (s16)(*(anim + 1) + base), (s16)(*(anim + 2) + step + 0x100));
}

DEFINE_ROTQUAD_EMIT(func_8019E628)

typedef struct {
    u8 pad[0x110];
    s32 unk110;
    u8 pad2[0x18];
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
} UnkStruct132;

void func_8019E8CC(UnkStruct132 *arg0, s32 arg1, s16 arg2) {
    arg0->unk110 = arg1;
    arg0->unk12E = arg2;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
}

extern void func_800BB140(s16 *, s16, s16);

void func_8019E8E4(u8 *arg0, u16 arg1, u16 arg2) {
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
} func_8019E9F4_arg0;

void func_8019E9F4(void *arg0) {
    u16 *table;
    s16 var;

    table = ((func_8019E9F4_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
    }
    if (((func_8019E9F4_arg0 *)arg0)->unk132 != 0) {
        var = ((func_8019E9F4_arg0 *)arg0)->unk132 - 1;
        ((func_8019E9F4_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
        }
        ((func_8019E9F4_arg0 *)arg0)->unk12C = ((func_8019E9F4_arg0 *)arg0)->unk12C + 1;
    }
    ((func_8019E9F4_arg0 *)arg0)->unk130 = table[((func_8019E9F4_arg0 *)arg0)->unk12C * 2];
    ((func_8019E9F4_arg0 *)arg0)->unk132 = table[((func_8019E9F4_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_8019E9F4_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_8019E9F4_arg0 *)arg0)->unk110 = NULL;
        return;
    }
    if (((func_8019E9F4_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_8019E9F4_arg0 *)arg0)->unk12C = 0;
        ((func_8019E9F4_arg0 *)arg0)->unk130 = table[((func_8019E9F4_arg0 *)arg0)->unk12C * 2];
        ((func_8019E9F4_arg0 *)arg0)->unk132 = table[((func_8019E9F4_arg0 *)arg0)->unk12C * 2 + 1];
    }
    func_8019E8E4((u8 *)arg0 + 0x30, ((func_8019E9F4_arg0 *)arg0)->unk12E, ((func_8019E9F4_arg0 *)arg0)->unk130);
}

extern u8 D_801CF03C[];
extern u8 *func_80190DB4(u8 *, void *, int, u8 *);
void func_8019EAD4(u8 *arg0, void *arg1, u8 *arg2, s16 arg3) {
    u8 *v0 = func_80190DB4(D_801CF03C, arg1, 0x140, arg0);
    ((void (*)(u8 *, u8 *, u16))func_8019E438)(v0, arg2, arg3);
}

__asm__(".globl func_8019EB2C\nfunc_8019EB2C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E040A44\n\t.word 0xAFBF0014\n\t.word 0x0C064631\n\t.word 0x24050054\n\t.word 0x8E020A44\n\t.word 0x24030800\n\t.word 0x24440008\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0x0C06463F\n\t.word 0xA4430004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".globl func_8019EB78\nfunc_8019EB78:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0676ED\n\t.word 0x00808021\n\t.word 0x3C04801D\n\t.word 0x3C02801A\n\t.word 0x2484A1FC\n\t.word 0x8C450A44\n\t.word 0x0C0676F9\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_8019EBC8(s32 a) {
    extern s32 func_8019D698(s32);
    if (func_8019D698(a) == 1) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern void func_8019DBE4(u8 *, u8 *, s32);
extern u8 D_801CA244[];
void func_8019EC0C(u8 *arg0) {
    if (func_80190338(2)) {
        func_8019DBE4(D_801CA244, D_801A0A44, 0);
        arg0[0x29]++;
    }
}

void func_8019EC64(u8 *arg0) {
    extern u8 D_801CA28C[];
    extern s32 func_8019D698(s32);
    func_8019D698((s32)arg0);
    if (func_80190338(4)) {
        func_8019DBE4(D_801CA28C, D_801A0A44, 0);
        arg0[0x29]++;
    }
}

void func_8019ECC0(u8 *arg0) {
    extern u8 D_801CA31C[];
    extern s32 func_8019D698(s32);
    if (func_8019D698((s32)arg0) == 1) {
        func_8019DBE4(D_801CA31C, D_801A0A44 + 8, 0);
        arg0[0x29]++;
    }
}

void func_8019ED1C(u8 *arg0) {
    extern u8 D_801CA364[];
    extern s32 func_8019D698(s32);
    if (func_8019D698((s32)arg0) == 1) {
        func_8019DBE4(D_801CA364, D_801A0A44 + 8, 0);
        arg0[0x29]++;
    }
}

void func_8019ED78(u8 *a) {
    extern s32 func_8019D698(void);
    extern s32 func_80190338(s16);
    func_8019D698();
    if (func_80190338(0x6)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019EDC0(UnkStruct29b *arg0) {
    func_8019DBDC();
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_8019EE00(void) {
}

typedef void (*OpFn)(u8 *);
typedef struct { OpFn f0, f1, f2, f3, f4, f5, f6, f7, f8; } OpTable9;

extern OpTable9 D_801A0930;

s32 func_8019EE08(u8 *arg0) {
    OpTable9 t = D_801A0930;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_8019EED0\nfunc_8019EED0:\n\t.word 0x3C02801A\n\t.word 0x24420F48\n\t.word 0xAC82004C\n\t.word 0x24020013\n\t.word 0x3C03801A\n\t.word 0xA4820052\n\t.word 0x94820026\n\t.word 0x8C630A44\n\t.word 0x34420004\n\t.word 0xA4820026\n\t.word 0x88620003\n\t.word 0x98620000\n\t.word 0x88650007\n\t.word 0x98650004\n\t.word 0xA882001F\n\t.word 0xB882001C\n\t.word 0xA8850023\n\t.word 0xB8850020\n\t.word 0x9485001C\n\t.word 0x9483001E\n\t.word 0x2402FF00\n\t.word 0xA4820054\n\t.word 0x24020004\n\t.word 0xA482006C\n\t.word 0x94820020\n\t.word 0x2463FD00\n\t.word 0xA483001E\n\t.word 0x90830029\n\t.word 0x2442FD80\n\t.word 0xA4820020\n\t.word 0x24630001\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x84 */

void func_8019EF54(u8 *arg0) {
    s16 v = --*(s16 *)(arg0 + 0x6C);

    *(s16 *)(arg0 + 0x6C) = v;
    if (v <= 0) {
        *(u16 *)(arg0 + 0x26) &= ~4;
        arg0[0x29]++;
    }
}

__asm__(".globl func_8019EF90\nfunc_8019EF90:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C064A29\n\t.word 0x00808021\n\t.word 0x86020050\n\t.word 0x00000000\n\t.word 0x28420009\n\t.word 0x14400005\n\t.word 0x24030002\n\t.word 0x92020029\n\t.word 0xA603006C\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019EFC8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".globl func_8019EFDC\nfunc_8019EFDC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C064A29\n\t.word 0x00808021\n\t.word 0x86020050\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x24020008\n\t.word 0xA6020050\n\t.L8019F008:\n\t.word 0x9602006C\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA602006C\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019F034:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_8019F048\nfunc_8019F048:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C064A29\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L8019F07C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_8019F090(void) {
}

typedef void (*func_8019F098_OpFn)(u8 *);
typedef struct { func_8019F098_OpFn f0, f1, f2, f3, f4, f5; } func_8019F098_OpTable;
extern func_8019F098_OpTable D_801A0954;

s32 func_8019F098(u8 *arg0) {
    func_8019F098_OpTable t = D_801A0954;

    ((func_8019F098_OpFn *)&t)[arg0[0x29]](arg0);
    func_8019280C(arg0, 0x800);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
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
void func_8019F15C(EffectEntity *entity) {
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

void func_8019F1A8(u8 *arg0) {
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

void func_8019F210(void) {
}

__asm__(".globl func_8019F218\nfunc_8019F218:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x2446096C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08067CA9\n\t.word 0x24020002\n\t.L8019F2A0:\n\t.word 0x00001021\n\t.L8019F2A4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019F2B8\nfunc_8019F2B8:\n\t.word 0x24020600\n\t.word 0xA482001C\n\t.word 0x00002821\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24430028\n\t.L8019F2D0:\n\t.word 0x9482001C\n\t.word 0x24A50001\n\t.word 0xA0600002\n\t.word 0xA0600001\n\t.word 0xA0600000\n\t.word 0xA462FFDA\n\t.word 0x28A20004\n\t.word 0x1440FFF8\n\t.word 0x2463002C\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x50 */

void func_8019F308(u8 *arg0) {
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

void func_8019F370(void) {
}

__asm__(".globl func_8019F378\nfunc_8019F378:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24460978\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08067D01\n\t.word 0x24020002\n\t.L8019F400:\n\t.word 0x00001021\n\t.L8019F404:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_8019F418(u8 *arg0) {
    arg0[0x29]++;
    *(u16 *)(arg0 + 0x1C) = 0xC00;
}

void func_8019F430(u8 *arg0) {
    typedef struct { u16 a; u16 level; u8 b[0x28]; } BT118;
    BT118 *tint = (BT118 *)D_800EF738;
    s32 i;
    *(u16 *)(arg0 + 0x1C) -= 0xC0;
    if ((s16)*(u16 *)(arg0 + 0x1C) <= 0) {
        *(u16 *)(arg0 + 0x1C) = 0;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = *(u16 *)(arg0 + 0x1C);
        tint++;
    }
}


void func_8019F48C(void) {
}

__asm__(".globl func_8019F494\nfunc_8019F494:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24460984\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08067D48\n\t.word 0x24020002\n\t.L8019F51C:\n\t.word 0x00001021\n\t.L8019F520:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019F534\nfunc_8019F534:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x8C420A44\n\t.word 0x00002821\n\t.word 0xAFBF0014\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88460007\n\t.word 0x98460004\n\t.word 0xAA03004F\n\t.word 0xBA03004C\n\t.word 0xAA060053\n\t.word 0xBA060050\n\t.word 0x26020114\n\t.word 0xAE020060\n\t.word 0x24021800\n\t.word 0xAE02011C\n\t.word 0xAE020118\n\t.word 0x0C06793E\n\t.word 0xAE020114\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A5A3AC\n\t.word 0x0C067A33\n\t.word 0x00003021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 func_8019E5C8(u8 *);
extern void func_8019E4F8(u8 *, s16);
void func_8019F5C4(u8 *arg0) {
    if (func_8019E5C8(arg0) == 1) {
        func_8019E4F8(arg0, 1);
        arg0[0x29]++;
    }
}


__asm__(".globl func_8019F610\nfunc_8019F610:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06794B\n\t.word 0x00808021\n\t.word 0x86020136\n\t.word 0x00000000\n\t.word 0x0440000E\n\t.word 0x02002021\n\t.word 0x0C06793E\n\t.word 0x24050002\n\t.word 0x3C04801D\n\t.word 0x2484EEEC\n\t.word 0x3C05801A\n\t.word 0x24A5F098\n\t.word 0x24060070\n\t.word 0x0C06436D\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019F668:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_8019F67C\nfunc_8019F67C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067972\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430010\n\t.word 0x00000000\n\t.word 0x0C0640C6\n\t.word 0x00602021\n\t.word 0x1040000C\n\t.word 0x02002021\n\t.word 0x0C06793E\n\t.word 0x24050003\n\t.word 0x3C04801A\n\t.word 0x24840C00\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019F6D8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_8019F6EC(u8 *a) {
    extern s32 func_80190250(s32);
    func_8019E52C(a);
    if (func_80190250(0x2)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_8019F734(u8 *arg0) {
    func_8019E52C(arg0);
    if (*(s16 *)(arg0 + 0x136) >= 50) {
        arg0[0x29]++;
    }
}


__asm__(".globl func_8019F780\nfunc_8019F780:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06794B\n\t.word 0x00808021\n\t.word 0x0C064094\n\t.word 0x24040004\n\t.word 0x10400007\n\t.word 0x02002021\n\t.word 0x0C06793E\n\t.word 0x24050004\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019F7BC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

extern s32 func_8019E5C8(u8 *);
extern void func_8019E4F8(u8 *, s16);
void func_8019F7D0(u8 *arg0) {
    if (func_8019E5C8(arg0) == 1) {
        func_8019E4F8(arg0, 5);
        arg0[0x29]++;
    }
}


typedef struct { u8 pad[0x26]; u16 unk26; u8 pad2[1]; u8 unk29; u8 pad3[0x10C]; s16 unk136; } S_b1_115;
void func_8019F81C(S_b1_115 *arg0) {
    ((void (*)(void))func_8019E52C)();
    if (arg0->unk136 >= 0x14) {
        arg0->unk26 |= 5;
        arg0->unk29++;
    }
}
; /* 0x54 */

void func_8019F870(void) {
}

__asm__(".globl func_8019F878\nfunc_8019F878:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00808821\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x24460990\n\t.word 0x24C80020\n\t.word 0xAFBF0040\n\t.word 0xAFB00038\n\t.L8019F89C:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02202021\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400009\n\t.word 0x02202021\n\t.word 0x3C108010\n\t.word 0x3C05801D\n\t.word 0x8E06A5F0\n\t.word 0x0C06798A\n\t.word 0x24A5B32C\n\t.word 0x02202021\n\t.word 0x0C067A7D\n\t.word 0xAE02A5F0\n\t.L8019F92C:\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02202021\n\t.word 0x08067E5A\n\t.word 0x24020002\n\t.L8019F964:\n\t.word 0x00001021\n\t.L8019F968:\n\t.word 0x8FBF0040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_8019F980(u8 *arg0) {
    extern u8 D_801D12F8[];
    extern u8 D_801DA534[];
    extern u8 D_801DD79C[];
    extern u8 D_801CEEEC[];
    extern u8 D_801D6314[];
    extern s32 startVibration(u8 *, s32, s32);
    extern void func_8019B8CC(u8 *, void *, s32, s32, s32, s32);
    extern u8 *func_80190DB4(u8 *, void *, int, u8 *);
    extern u8 *func_800BB084(u8 *);
    extern void func_8019E398(void);
    extern void func_8019BFC4(void);
    s32 v;

    v = startVibration(D_801D12F8, 1, 0x80);
    *(u16 *)(D_801A0A44 + 0x52) = v;
    func_8019A1D0(arg0, &func_8019E398, (s32)D_801DA534, 0x12, 0x2D, 2);
    func_8019B8CC(arg0, &func_8019BFC4, (s32)D_801DD79C, 0x4AC, 0, 0);
    func_80190DB4(D_801CEEEC, &func_8019EE08, 0x70, arg0);
    func_800BB084(D_801D6314);
    arg0[0x29] = (u8)(arg0[0x29] + 1);
}

__asm__(".globl func_8019FA4C\nfunc_8019FA4C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067273\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019FA7C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x44 */

__asm__(".globl func_8019FA90\nfunc_8019FA90:\n\t.word 0x3C02801D\n\t.word 0x8C42A558\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00808021\n\t.word 0x0C0671F0\n\t.word 0x00002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067EBB\n\t.word 0xA2020029\n\t.L8019FAD0:\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842001B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C0671F0\n\t.word 0x24040001\n\t.L8019FAEC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_8019FB00\nfunc_8019FB00:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842001C\n\t.word 0x14400010\n\t.word 0x3C04801D\n\t.word 0x2484F03C\n\t.word 0x3C05801A\n\t.word 0x24A5F878\n\t.word 0x24060140\n\t.word 0x0C06436D\n\t.word 0x02003821\n\t.word 0x00402021\n\t.word 0x3C05801D\n\t.word 0x24A5142C\n\t.word 0x0C06790E\n\t.word 0x24060001\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019FB60:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

typedef struct { u8 pad[0x29]; u8 unk29; } S_b1_112;
extern s32 func_8019C9CC(void);
extern s32 func_80190250(s32);
void func_8019FB74(S_b1_112 *arg0) {
    if ((func_8019C9CC() == 1) && (func_80190250(1) != 0)) {
        arg0->unk29++;
    }
}
; /* 0x54 */

__asm__(".globl func_8019FBC8\nfunc_8019FBC8:\n\t.word 0x3C02801D\n\t.word 0x8C42A558\n\t.word 0x00000000\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L8019FBF4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

void func_8019FBFC(u8 *a) {
    if (func_80190318(2)) {
        a[0x29] += 0x1;
    }
}


__asm__(".globl func_8019FC40\nfunc_8019FC40:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067273\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019FC70:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x44 */

__asm__(".globl func_8019FC84\nfunc_8019FC84:\n\t.word 0x3C02801D\n\t.word 0x8C42A558\n\t.word 0x00000000\n\t.word 0x84420166\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L8019FCB0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

extern s32 func_80190250(s32);
void func_8019FCB8(u8 *a) {
    if (func_80190250(3)) {
        a[0x29] += 0x1;
    }
}


void func_8019FCFC(u8 *a) {
    if (func_80190318(4)) {
        *(u16 *)(a + 0x44) = 0x10;
        a[0x29]++;
    }
}


__asm__(".globl func_8019FD40\nfunc_8019FD40:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x96020044\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020044\n\t.word 0x00021400\n\t.word 0x1C40000F\n\t.word 0x24020003\n\t.word 0x3C05801A\n\t.word 0xAFA20010\n\t.word 0x3C02801D\n\t.word 0x8C42A558\n\t.word 0x24A5C4EC\n\t.word 0xAFA00014\n\t.word 0x8C460130\n\t.word 0x0C066E33\n\t.word 0x24070494\n\t.word 0x92020029\n\t.word 0x24030018\n\t.word 0xA6030044\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019FDA4:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_8019FDB8\nfunc_8019FDB8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x96020044\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020044\n\t.word 0x00021400\n\t.word 0x1C40000E\n\t.word 0x24020004\n\t.word 0x3C05801A\n\t.word 0xAFA20010\n\t.word 0x3C02801D\n\t.word 0x8C42A558\n\t.word 0x24A5C660\n\t.word 0xAFA00014\n\t.word 0x8C460134\n\t.word 0x0C066E33\n\t.word 0x240707D0\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019FE18:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_8019FE2C(s32 a) {
    if (func_80190250(0x5)) {
        *(u16 *)(a + 0x44) = 0x2c;
        *(u8 *)(a + 0x29) += 1;
    }
}

extern void *D_801A0A44;
void func_8019FE70(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x44) - 1;
    *(u16 *)(arg0 + 0x44) = v;
    if ((s16)v < 0x19) {
        *(u16 *)((u8 *)D_801A0A44 + 0x48) = 1;
        arg0[0x29]++;
    }
}


__asm__(".globl func_8019FEB8\nfunc_8019FEB8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020044\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020044\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420009\n\t.word 0x1040000B\n\t.word 0x3C04801D\n\t.word 0x3C05801A\n\t.word 0x2484EEEC\n\t.word 0x24A5F494\n\t.word 0x24060070\n\t.word 0x0C06436D\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L8019FF14:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_8019FF28(u8 *arg0) {
    s16 v = --*(s16 *)(arg0 + 0x44);

    *(s16 *)(arg0 + 0x44) = v;
    if ((v << 10) <= 0) {
        (*(u8 *)(arg0 + 0x29))++;
    }
}




















































void func_8019FF5C(u8 *arg0) {
    extern void *D_801A0A44;
    extern s32 func_80190250(s32);
    extern void stopVibration(s32);

    if (func_80190250(6)) {
        stopVibration(*(s16 *)(D_801A0A44 + 0x52));
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}


void func_8019FFBC(void) {
}

__asm__(".globl func_8019FFC4\nfunc_8019FFC4:\n\t.word 0x27BDFF98\n\t.word 0xAFB00060\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x244609B8\n\t.word 0x24C80040\n\t.word 0xAFBF0064\n\t.L8019FFE4:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x0C0640A5\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x08068023\n\t.word 0x24020002\n\t.L801A0088:\n\t.word 0x00001021\n\t.L801A008C:\n\t.word 0x8FBF0064\n\t.word 0x8FB00060\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

void func_801A00A0(void) {
}

extern u8 D_801CEEEC[];
extern void func_8019B8CC(u8 *, void *, void *, s32, s32, s32);
extern s32 func_8019C144(u8 *);
extern s32 func_8019C328(u8 *);
extern void func_8019F218(void);
extern void func_8019F378(void);

void func_801A00A8(u8 *arg0) {
    s16 op = *(s16 *)((u8 *)D_801A0A44 + 0x40);

    switch (op) {
    case 2:
        func_8019B8CC(arg0, func_8019C144, *(void **)((u8 *)D_801CA558 + 0x128), 0x44C, 1, 0);
        func_80190DB4(D_801CEEEC, func_8019F218, 0x70, arg0);
        break;
    case 4:
        func_8019B8CC(arg0, func_8019C328, *(void **)((u8 *)D_801CA558 + 0x12C), 0x170, 2, 0);
        break;
    case 5:
        func_80190DB4(D_801CEEEC, func_8019F378, 0x70, arg0);
        break;
    }
}

__asm__(".globl func_801A0198\nfunc_801A0198:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C067ACB\n\t.word 0x00808021\n\t.word 0x0C067288\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x2484A5CC\n\t.word 0x3C05801A\n\t.word 0x24A5CE4C\n\t.word 0x24060030\n\t.word 0x0C06436D\n\t.word 0x02003821\n\t.word 0x3C04801D\n\t.word 0x2484A71C\n\t.word 0x3C05801A\n\t.word 0x24A5FFC4\n\t.word 0x24060048\n\t.word 0x0C06436D\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern void func_800BFE1C(void *);

void func_801A0210(EffectEntity *arg0) {
    s32 i;

    if (*(s16 *)((u8 *)D_801A0A44 + 0x48) == 1) {
        for (i = 0; i < arg0->animSet->anims[arg0->unk02A].unk010; i++) {
            func_800BFE1C(&arg0->animSet->anims[arg0->unk02A].parts[i]);
        }
        arg0->pc++;
    }
}

void func_801A02EC(u8 *arg0) {
    if (arg0[0x28] == 0 || *(s16 *)((u8 *)D_801A0A44 + 0x4C) == 1) {
        arg0[0x29]++;
    }
}

void func_801A032C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801A0354(void) {
}

typedef struct { Fn f0, f1, f2, f3, f4; } FT5;
extern FT5 D_801A0A04;

extern void func_801912D0(u8 *);

s32 func_801A035C(u8 *arg0) {
    FT5 t = D_801A0A04;

    func_80190F40((EffectEntity *)arg0);
    func_801912D0(arg0);
    ((Fn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_80190D8C(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A041C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A0430(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A0444\nfunc_801A0444:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C050001\n\t.word 0x34A50680\n\t.word 0x3C04801D\n\t.word 0x8C82A3DC\n\t.word 0x3C03801D\n\t.word 0xAC62A72C\n\t.word 0x244210E0\n\t.word 0x3C03801D\n\t.word 0xAC82A3DC\n\t.word 0xAC62A730\n\t.word 0x00451021\n\t.word 0x0C066890\n\t.word 0xAC82A3DC\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A04A4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

extern u8 D_801CB1AC[];
extern u8 *func_80190DB4(u8 *, void *, int, u8 *);
void func_801A04B8(u8 *arg0) {
    arg0[0x63] = 1;
    func_80190DB4(D_801CB1AC, func_801A035C, 0x58, arg0);
    arg0[0x29]++;
}

__asm__(".globl func_801A0510\nfunc_801A0510:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806815A\n\t.word 0xA0830029\n\t.L801A0558:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A0568:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A0570(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A0584(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A05AC(s32 a) {
    extern u8 D_801A12B0[];
    func_800B2FF8(D_801A12B0, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

    u8 pad[0x29];
    u8 pad2[0x38];
    u8 unk62;
} UnkStruct62;
void func_801A05F0(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A0618(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A0634(void) {
}

__asm__(".globl func_801A063C\nfunc_801A063C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x24460A18\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A065C:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801D\n\t.word 0xAC44A3D8\n\t.word 0x9602005C\n\t.word 0x3C03801D\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64A3D4\n\t.word 0x3C02801D\n\t.word 0x8C43AF54\n\t.word 0x3C02801D\n\t.word 0xAC43AF4C\n\t.word 0x3C02801D\n\t.word 0x8C43AF5C\n\t.word 0x080681D2\n\t.word 0x3C02801D\n\t.L801A072C:\n\t.word 0x3C02801D\n\t.word 0x8C43AF58\n\t.word 0x3C02801D\n\t.word 0xAC43AF4C\n\t.word 0x3C02801D\n\t.word 0x8C43AF60\n\t.word 0x3C02801D\n\t.L801A0748:\n\t.word 0xAC43AF50\n\t.word 0x0C064441\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x2484B1AC\n\t.word 0x3C02801D\n\t.word 0xA440A73C\n\t.word 0x3C02801D\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440A73E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484A71C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484A5CC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484F03C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484AF3C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x248411DC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484EEEC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C064363\n\t.word 0x02002021\n\t.word 0x0806821E\n\t.word 0x24020002\n\t.L801A0874:\n\t.word 0x00001021\n\t.L801A0878:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x250 */
