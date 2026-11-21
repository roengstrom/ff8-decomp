/**
 * @file effect_062.c
 * @brief Devour
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C028020\n\t.word 0xAFB10014\n\t.word 0x2451C594\n\t.word 0x02202021\n\t.word 0x3C058020\n\t.word 0x24A5C4C4\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C028020\n\t.word 0xAC40C494\n\t.word 0x3C028020\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40C498\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A52C48\n\t.word 0x24060064\n\t.word 0x0C068369\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801A\n\t.word 0x0C030EF8\n\t.word 0x24844044\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x248447F4\n\t.L801A013C:\n\t.word 0x3C048020\n\t.word 0x2484C704\n\t.word 0x3C058020\n\t.word 0x24A5C5A4\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C088020\n\t.word 0x3C02801A\n\t.word 0x244247F4\n\t.word 0x3C038020\n\t.word 0xAD02C4A4\n\t.word 0xAC62C4B0\n\t.word 0x24426000\n\t.word 0x3C038020\n\t.word 0xAC62C4B8\n\t.word 0x3C038020\n\t.word 0xAD02C4A4\n\t.word 0xAC62C4B4\n\t.word 0x24426000\n\t.word 0x3C038020\n\t.word 0xAD02C4A4\n\t.word 0x0C02CA80\n\t.word 0xAC62C4BC\n\t.word 0x3C048020\n\t.word 0x2484CA64\n\t.word 0x3C058020\n\t.word 0x24A5C714\n\t.word 0x24060054\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

__asm__(".globl func_801A01D0\nfunc_801A01D0:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C108020\n\t.word 0xA202CA74\n\t.word 0x0C0083E1\n\t.word 0x2610CA74\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C038020\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC62CA88\n\t.word 0x3C038020\n\t.word 0x24020014\n\t.word 0xAC62CA8C\n\t.word 0x3C038020\n\t.word 0x24020003\n\t.word 0xAC62CA90\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern s32 D_801FC4A8;
extern u8 D_801FCA74[];
extern s32 D_801FCA88;
extern s32 D_801FCA8C;
extern s32 D_801FCA90;
extern s32 func_8002C56C(s32, s32, s32, s32, u8 *, s32);

void func_801A0320(u32 arg0) {
    u8 buf[9];
    s32 ot = (s32)D_800FA5E8 + 0x14;
    s32 i;
    u32 v = arg0;

    for (i = 7; i >= 0; i--) {
        buf[i] = D_801FCA74[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_801FC4A8 = func_8002C56C(ot, D_801FC4A8, D_801FCA88, D_801FCA8C, buf, D_801FCA90);
    D_801FCA88 += 0x48;
}



void func_801A03CC(void) {
    D_801FCA88 = 0xA;
    D_801FCA8C += 0xA;
}

void func_801A03EC(void) {
}

void func_801A03F4(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (POLY_FT4 *)D_801FC4A8;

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
    D_801FC4A8 = (s32)poly;
}

void func_801A04F0(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (POLY_FT4 *)D_801FC4A8;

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
    D_801FC4A8 = (s32)poly;
}

void func_801A05EC(u16 *arg0) {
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

void func_801A0624(MATRIX *m, s32 angle) {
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

void func_801A07B4(MATRIX *m, s32 angle) {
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

void func_801A0940(MATRIX *m, s32 angle) {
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

__asm__(".globl func_801A0ACC\nfunc_801A0ACC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x24040020\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA020009\n\t.word 0xBA020006\n\t.word 0xAA03000D\n\t.word 0xBA03000A\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x96220002\n\t.word 0x2603000C\n\t.word 0xA4620002\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA4620004\n\t.word 0x26020006\n\t.word 0x844C0000\n\t.word 0x844D0002\n\t.word 0x48CC0000\n\t.word 0x844E0004\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x846C0000\n\t.word 0x846D0002\n\t.word 0x846E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B78000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x02002021\n\t.word 0x0C00FC43\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C0103E9\n\t.word 0x02602821\n\t.word 0x0C02CDAE\n\t.word 0x24040020\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A0BD8\nfunc_801A0BD8:\n\t.word 0x27BDFFD8\n\t.word 0x24021000\n\t.word 0xAFBF0020\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0xA7A00014\n\t.word 0x94C20000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20018\n\t.word 0x94C20002\n\t.word 0x94A30002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2001A\n\t.word 0x94A30004\n\t.word 0x27A50018\n\t.word 0x94C20004\n\t.word 0x27A60010\n\t.word 0x00431023\n\t.word 0x0C0682B3\n\t.word 0xA7A2001C\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A0C44(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_801A0C74(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A05EC((u16 *)&m);
    func_801A07B4(&m, angles.vy);
    func_801A0624(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_801A0D7C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A0DA4\nfunc_801A0DA4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080683C6\n\t.word 0x00001021\n\t.L801A0DD4:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A0DE0:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A0DEC:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A0E00:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080683C5\n\t.word 0xACE70010\n\t.L801A0E18:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806838D\n\t.word 0xACE70014\n\t.L801A0E30:\n\t.word 0xACE20014\n\t.L801A0E34:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A0F14:\n\t.word 0x00E01021\n\t.L801A0F18:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A0F30(EffectEntity *entity) {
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

void func_801A1064(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x40, 8);
}

void func_801A1094(u8 *arg0, u8 *arg1) {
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

void func_801A10C4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A10F4(EffectEntity *entity) {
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

void func_801A1230(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1260(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1290(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A12C0\nfunc_801A12C0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A136C:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08068501\n\t.word 0xA6220018\n\t.L801A13E4:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A1404:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068512\n\t.word 0xA622001A\n\t.L801A1428:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A1448:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068523\n\t.word 0xA622001C\n\t.L801A146C:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A148C:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A14A0:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A150C(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A155C(u8 *arg0) {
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

s16 func_801A1600(u8 *arg0) {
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


s32 func_801A1630(u8 *a0) {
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


s16 func_801A1688(u8 *arg0) {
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


s16 func_801A16AC(EffectEntity *entity) {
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


s16 func_801A16F4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A173C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A17F4(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1848(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A18B4(s32 *arg0, s32 arg1) {
    s32 i = 0;
    while (1) {
        s32 lim = arg1 < 0 ? arg1 + 3 : arg1;
        if (i >= (lim >> 2)) return;
        *arg0 = 0;
        arg0++;
        i++;
    }
}

__asm__(".globl func_801A18EC\nfunc_801A18EC:\n\t.word 0x27BDFFE8\n\t.word 0x3C028020\n\t.word 0xAFB00010\n\t.word 0x8C50C4A8\n\t.word 0x24020009\n\t.word 0x8FA30044\n\t.word 0x97AB0028\n\t.word 0x97AC002C\n\t.word 0x97A80030\n\t.word 0x97A90034\n\t.word 0x97AF0038\n\t.word 0x97AE003C\n\t.word 0x97AD0040\n\t.word 0x240A002C\n\t.word 0xAFBF0014\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xA2020003\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0xA20A0007\n\t.word 0x2402002E\n\t.word 0xA2020007\n\t.L801A1948:\n\t.word 0x30E30100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x30C203FF\n\t.word 0x00021182\n\t.word 0x344200A0\n\t.word 0x00621825\n\t.word 0x30E20200\n\t.word 0x00021080\n\t.word 0x00621825\n\t.word 0xA6030016\n\t.word 0x000E1980\n\t.word 0x000F1102\n\t.word 0x3042003F\n\t.word 0x00621825\n\t.word 0x01003021\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0xA603000E\n\t.word 0x000B1C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x28420100\n\t.word 0xA208001C\n\t.word 0x14400003\n\t.word 0xA208000C\n\t.word 0x0806866F\n\t.word 0x240200FF\n\t.L801A19B8:\n\t.word 0x01661021\n\t.L801A19BC:\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0x01203021\n\t.word 0x00091400\n\t.word 0x00021403\n\t.word 0x000C1C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x28420100\n\t.word 0xA2090015\n\t.word 0x14400003\n\t.word 0xA209000D\n\t.word 0x0806867E\n\t.word 0x240200FF\n\t.L801A19F4:\n\t.word 0x01861021\n\t.L801A19F8:\n\t.word 0xA2020025\n\t.word 0xA202001D\n\t.word 0x008B1021\n\t.word 0xA6020020\n\t.word 0xA6020010\n\t.word 0x00AC1021\n\t.word 0xA6020022\n\t.word 0xA602001A\n\t.word 0x3C028010\n\t.word 0xA6050012\n\t.word 0xA605000A\n\t.word 0x02002821\n\t.word 0xA6040018\n\t.word 0xA6040008\n\t.word 0xA20D0006\n\t.word 0xA20D0005\n\t.word 0xA20D0004\n\t.word 0x8C44A5E8\n\t.word 0x26100028\n\t.word 0x0C013561\n\t.word 0x24840014\n\t.word 0x3C028020\n\t.word 0xAC50C4A8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_801A1A68\nfunc_801A1A68:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x00C04021\n\t.word 0x3C09800E\n\t.word 0x25263D10\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xABA20003\n\t.word 0xBBA20000\n\t.word 0x00A03021\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x14A0000A\n\t.word 0x00081400\n\t.word 0x25253D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2002B\n\t.word 0xB8E20028\n\t.word 0xA0E0002B\n\t.word 0x080686F4\n\t.word 0xA0E00007\n\t.L801A1AC8:\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x1440001E\n\t.word 0x24040002\n\t.word 0x1064001B\n\t.word 0x24020003\n\t.word 0x1462001A\n\t.word 0x00051200\n\t.word 0x00451023\n\t.word 0x04410002\n\t.word 0xA0E4002B\n\t.word 0x24420FFF\n\t.L801A1B00:\n\t.word 0x00021303\n\t.word 0x00021027\n\t.word 0xA0E20007\n\t.word 0x90E20007\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x080686D5\n\t.word 0xA0E20007\n\t.L801A1B20:\n\t.word 0x24020002\n\t.word 0xA0E2002B\n\t.word 0x93A20000\n\t.word 0x93A30002\n\t.word 0x00021042\n\t.word 0xA3A20000\n\t.word 0x93A20001\n\t.word 0x00031842\n\t.word 0xA3A30002\n\t.word 0x00021042\n\t.word 0x080686D5\n\t.word 0xA3A20001\n\t.L801A1B50:\n\t.word 0xA0E3002B\n\t.L801A1B54:\n\t.word 0x93A40000\n\t.word 0x00061400\n\t.word 0x00021C03\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1B74:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20028\n\t.word 0x93A40001\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1B9C:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20029\n\t.word 0x93A40002\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1BC4:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E2002A\n\t.L801A1BD0:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A1BDC\nfunc_801A1BDC:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F2D0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB3001C\n\t.word 0x00049C00\n\t.word 0xAFB20018\n\t.word 0x00059400\n\t.word 0xAFBF0020\n\t.L801A1C08:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x34620800\n\t.word 0xA6020000\n\t.word 0x02002021\n\t.word 0x00132C03\n\t.word 0x0C06869A\n\t.word 0x00123403\n\t.L801A1C30:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF3\n\t.word 0x2610009C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A1C60\nfunc_801A1C60:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x241001D4\n\t.word 0xAFBF0024\n\t.L801A1C94:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06869A\n\t.word 0x00063403\n\t.L801A1CC4:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A1CF8\nfunc_801A1CF8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFBF0024\n\t.L801A1D2C:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06869A\n\t.word 0x00063403\n\t.L801A1D5C:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */


typedef struct {
    u8 pad[0x1C];
    u16 unk1C;
    u8 pad2[0x32];
    s16 unk50;
} func_801A1E50_arg0;

extern void func_801A18EC(s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1D90(func_801A1E50_arg0 *arg0) {
    func_801A18EC(0, 0, 0x180, 0x100, 0x80, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
    func_801A18EC(0x80, 0, 0x1C0, 0x100, 0xC0, 0xD8, 0, 0, 0x140, 0xF0, arg0->unk50, 0);
}

void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}


void func_801A1E50(func_801A1E50_arg0 *arg0) {
    s16 base;

    base = arg0->unk1C;
    base += 0x60;
    func_801A18EC(base, 0x10, 0x180, 0x100, 0x100, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
    base += 0x100;
    func_801A18EC(base, 0x10, 0x200, 0x100, 0xC0, 0x28, 0, 0xD8, 0x140, 0xF1, arg0->unk50, 1);
}

void func_801A1F44(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 15) {
        *(u16 *)(arg0 + 0x1C) = 0;
        *(u16 *)(arg0 + 0x50) = 0x80;
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A1F74\nfunc_801A1F74:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C068794\n\t.word 0xA602001C\n\t.word 0x0C068764\n\t.word 0x02002021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842004B\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A1FC4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A1FD8\nfunc_801A1FD8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020050\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xA6020050\n\t.word 0x00021400\n\t.word 0x1C400009\n\t.word 0x02002021\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0xA6000050\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0x08068810\n\t.word 0xA2030029\n\t.L801A2024:\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C068794\n\t.word 0xA602001C\n\t.word 0x0C068764\n\t.word 0x02002021\n\t.L801A2040:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A2054(void) {
}

typedef void (*B4UpdateHandler)(u8 *);
typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} B4UpdateEntity;

extern void func_801A1F74();
extern void func_801A1FD8();

s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A205C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A1F44, func_801A1F74, func_801A1FD8, (B4UpdateHandler)func_801A2054
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct { u16 flags; u8 pad[0x9A]; } Slot_b1_238;
void func_801A2108(u8 *arg0) {
    Slot_b1_238 *slots = D_800EF2D0;
    s32 i;
    u8 *p;
    if (*(s16 *)(arg0 + 0x24) >= 0x12) {
        i = 0;
        p = arg0;
        while (i < 7) {
            *(u32 *)(p + 0x30) = slots->flags;
            slots++;
            p += 4;
            i++;
        }
        arg0[0x29]++;
    }
}
; /* 0x54 */

extern void func_801A1BDC(s16, s32);

void func_801A215C(u8 *arg0) {
    BattleTint *tint;
    s32 i;

    *(u16 *)(arg0 + 0x4C) = 0x1000;
    tint = D_800EF738;
    i = 0;
    do {
        tint->b = 0;
        tint->g = 0;
        tint->r = 0;
        tint->level = *(u16 *)(arg0 + 0x4C);
        i++;
        tint++;
    } while (i < 4);
    func_801A1BDC(*(s16 *)(arg0 + 0x4C), 0);
    if (*(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0xC) + 4) + 8) + 6) != 8) {
        D_800EF2D0[arg0[0x2D]].flags |= BATTLE_SLOT_FLAG_UNK04;
    }
    arg0[0x29]++;
}

void func_801A2230(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x54) {
        *(u16 *)(arg0 + 0x4C) = 0x1000;
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A225C\nfunc_801A225C:\n\t.word 0x27BDFFE8\n\t.word 0x3C03800F\n\t.word 0xAFBF0010\n\t.word 0x9482004C\n\t.word 0x00000000\n\t.word 0x2442FE00\n\t.word 0xA482004C\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x2463F738\n\t.word 0x90820029\n\t.word 0xA480004C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2294:\n\t.word 0x24050003\n\t.L801A2298:\n\t.word 0x9482004C\n\t.word 0x24A5FFFF\n\t.word 0xA4620002\n\t.word 0x04A1FFFC\n\t.word 0x2463002C\n\t.word 0x8484004C\n\t.word 0x0C0686F7\n\t.word 0x00002821\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A22C8(u8 *arg0) {
    u8 *p = (u8 *)D_800EF2D0;
    u8 *q;
    s32 i;
    u16 v;

    for (i = 0; i < 7; i++) {
        v = *(u16 *)p;
        if (v & BATTLE_SLOT_FLAG_UNK02) {
            v &= 0xF7FF;
            *(u16 *)p = v;
            v |= *(u16 *)(arg0 + 0x30 + i * 4) & 0x800;
            v &= 0xFFFB;
            *(u16 *)p = v;
            v |= *(u16 *)(arg0 + 0x30 + i * 4) & BATTLE_SLOT_FLAG_UNK04;
            *(u16 *)p = v;
        }
        p += 0x9C;
    }
    q = *(u8 **)(arg0 + 0xC);
    q = *(u8 **)(q + 4);
    q = *(u8 **)(q + 8);
    if (*(u16 *)(q + 6) != 8) {
        *(u16 *)((u8 *)D_800EF2D0 + arg0[0x2D] * 0x9C) |= BATTLE_SLOT_FLAG_UNK04;
    }
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801A23A8(void) {
}

__asm__(".section .rodata\n\tD_801A2E20:\n\t.word func_801A2108\n\t.word func_801A215C\n\t.word func_801A2230\n\t.word func_801A225C\n\t.word func_801A22C8\n\t.word func_801A23A8\n\t.section .text\n");

typedef void (*OpFn)(u8 *);
typedef struct { OpFn f0, f1, f2, f3, f4, f5; } OpTable6;
extern OpTable6 D_801A2E20;

s32 func_801A23B0(u8 *arg0) {
    OpTable6 t = D_801A2E20;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0D7C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A2468(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x12) {
        *(u16 *)(arg0 + 0x4C) = 0x7F;
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A2494\nfunc_801A2494:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9482004C\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA482004C\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0xA480004C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A24C8:\n\t.word 0x8485004C\n\t.word 0x0C004DC4\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A24E4(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x54) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A2510\nfunc_801A2510:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9482004C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA482004C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842007F\n\t.word 0x14400008\n\t.word 0x2402007F\n\t.word 0xA482004C\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A2558:\n\t.word 0x8485004C\n\t.word 0x0C004DC4\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A2574(void) {
}

__asm__(".section .rodata\n\tD_801A2E38:\n\t.word func_801A2468\n\t.word func_801A2494\n\t.word func_801A24E4\n\t.word func_801A2510\n\t.word func_801A2574\n\t.section .text\n");

typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801A2E38;

s32 func_801A257C(u8 *arg0) {
    OpTable5 t = D_801A2E38;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0D7C(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801C4C14[];
extern u8 D_801C9434[];
extern u8 D_801DA454[];
extern u8 D_801EB474[];
extern u8 *func_800BB084(u8 *);

void func_801A262C(u8 *arg0) {
    s16 v;

    func_800BB084(D_801C4C14);
    v = rand() % 3;
    *(s16 *)(arg0 + 0x4E) = v;
    switch (v) {
        case 0:
            func_800BB084(D_801C9434);
            break;
        case 1:
            func_800BB084(D_801DA454);
            break;
        case 2:
            func_800BB084(D_801EB474);
            break;
    }
    arg0[0x29]++;
}

__asm__(".globl func_801A26F8\nfunc_801A26F8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C108020\n\t.word 0x2610CA64\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A523B0\n\t.word 0x24060054\n\t.word 0xAFBF0018\n\t.word 0x0C068369\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A5257C\n\t.word 0x24060054\n\t.word 0x0C068369\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A5205C\n\t.word 0x24060054\n\t.word 0x0C068369\n\t.word 0x02203821\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_800C4764(u8 *, s32, s32);
extern u8 D_801A4020[];

void func_801A2784(u8 *arg0) {
    u16 index;

    if (*(s16 *)(arg0 + 0x24) >= 0x23) {
        index = *(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0xC) + 4) + 8) + 6);
        if ((s16)index < 0) {
            index = 0;
        } else if ((s16)index >= 9) {
            index = 8;
        }
        func_800C4764(*((u8 **)D_801A4020 + ((s32)(index << 16) >> 16)), 0, 0x80);
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A2834(void) {
}

extern void func_801A262C();
extern void func_801A26F8();

s32 func_801A283C(B4UpdateEntity *arg0) {
    B4UpdateHandler handlers[4] = {
        func_801A262C, func_801A26F8, func_801A2784, (B4UpdateHandler)func_801A2834
    };

    handlers[arg0->unk29]((u8 *)arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0D7C((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801FCA64[];
extern s32 func_801A283C(B4UpdateEntity *);
extern void func_801A0DA4(void *, void *, s32, void *);
void func_801A28E8(u8 *a0) {
    func_801A0DA4(D_801FCA64, (void *)func_801A283C, 0x54, a0);
    a0[0x29]++;
}


void func_801A2938(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) == 75) {
        *(u8 *)(*(u8 **)(arg0 + 0x10) + 0x63) = 0;
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A296C\nfunc_801A296C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420053\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x9203002A\n\t.word 0x9205002B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E03000C\n\t.word 0x00052040\n\t.word 0x8C630004\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A29E0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A29F4(void) {
}

__asm__(".section .rodata\n\tD_801A2E5C:\n\t.word func_801A28E8\n\t.word func_801A2938\n\t.word func_801A296C\n\t.word func_801A29F4\n\t.section .text\n");

typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2, f3; } Handlers4;

extern Handlers4 D_801A2E5C;
extern void func_801A12C0(u8 *);
extern void func_801A0D7C(u8 *);

s32 func_801A29FC(u8 *arg0) {
    Handlers4 t = D_801A2E5C;

    func_801A0F30((EffectEntity *)arg0);
    func_801A12C0(arg0);
    ((Handler *)&t)[arg0[0x29]](arg0);
void func_801A2AE0(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}



















    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0D7C(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A2AB8(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A2ACC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x28];
    u8 unk28;
    u8 unk29;
} UnkStruct28c;
void func_801A2AE0(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}













void func_801A2AE0(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

extern u8 D_801FC704__b3alias[] __asm__("D_801FC704");
extern void func_801A29FC__b3alias(void) __asm__("func_801A29FC");
extern s32 func_801A0DA4__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A0DA4");

void func_801A2B08(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A0DA4__b3alias(D_801FC704__b3alias, func_801A29FC__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


__asm__(".globl func_801A2B60\nfunc_801A2B60:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x08068AEE\n\t.word 0xA0830029\n\t.L801A2BA8:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2BB8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A2BC0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A2BD4(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A2BFC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A2C10(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801A2C24(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A2C40(void) {
}

__asm__(".section .rodata\n\tD_801A2E6C:\n\t.word func_801A2AB8\n\t.word func_801A2ACC\n\t.word func_801A2AE0\n\t.word func_801A2B08\n\t.word func_801A2B60\n\t.word func_801A2BC0\n\t.word func_801A2BD4\n\t.word func_801A2BFC\n\t.word func_801A2C10\n\t.word func_801A2C24\n\t.word func_801A2C40\n\t.section .text\n\t.globl func_801A2C48\n\tfunc_801A2C48:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x24462E6C\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A2C68:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C028020\n\t.word 0xAC44C4A0\n\t.word 0x9602005C\n\t.word 0x3C038020\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64C49C\n\t.word 0x3C028020\n\t.word 0x8C43C4B0\n\t.word 0x3C028020\n\t.word 0xAC43C4A8\n\t.word 0x3C028020\n\t.word 0x8C43C4B8\n\t.word 0x08068B55\n\t.word 0x3C028020\n\t.L801A2D38:\n\t.word 0x3C028020\n\t.word 0x8C43C4B4\n\t.word 0x3C028020\n\t.word 0xAC43C4A8\n\t.word 0x3C028020\n\t.word 0x8C43C4BC\n\t.word 0x3C028020\n\t.L801A2D54:\n\t.word 0xAC43C4AC\n\t.word 0x0C06843D\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C048020\n\t.word 0x2484C704\n\t.word 0x0C02CADA\n\t.word 0xA600005E\n\t.word 0x3C048020\n\t.word 0x9603005E\n\t.word 0x2484CA64\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06835F\n\t.word 0x02002021\n\t.word 0x08068B7F\n\t.word 0x24020002\n\t.L801A2DF8:\n\t.word 0x00001021\n\t.L801A2DFC:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC + table */
