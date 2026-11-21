/**
 * @file effect_013.c
 * @brief Dark Mist/Poison Mist
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"

typedef struct { u32 value; } __attribute__((packed)) Unaligned4;
typedef struct { u8 pad0[0x26]; u16 flags; u8 pad28[0x20]; Unaligned4 unk48; s32 anim; u16 frame; u8 pad52[2]; s16 unk54; } Unk801A49E0Entity;
typedef struct { s32 anim; u16 frame; u8 pad6[0x16]; Unaligned4 unk1C; u8 pad20[4]; u16 flags; } Unk801A49E0Prim;


typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x26523810\n\t.word 0x02402021\n\t.word 0x3C05801D\n\t.word 0x24A53740\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x8E020004\n\t.word 0x24060064\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90510000\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A56A20\n\t.word 0x24060064\n\t.word 0x0C068E8A\n\t.word 0x00003821\n\t.word 0xAC50000C\n\t.word 0xA051002D\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630010\n\t.word 0x00000000\n\t.word 0xA443005A\n\t.word 0x8E030004\n\t.word 0x3C04801B\n\t.word 0x90630011\n\t.word 0x2484ADE0\n\t.word 0x0C030EF8\n\t.word 0xA4430058\n\t.word 0x3C10801B\n\t.word 0x2610AEB0\n\t.word 0x0C02EC21\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x24843980\n\t.word 0x3C05801D\n\t.word 0x24A53820\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C02801D\n\t.word 0xAC503738\n\t.word 0x3C02801D\n\t.word 0x26104000\n\t.word 0x0C02CA80\n\t.word 0xAC50373C\n\t.word 0x3C04801D\n\t.word 0x24843D50\n\t.word 0x3C05801D\n\t.word 0x24A53990\n\t.word 0x24060030\n\t.word 0x0C02CA80\n\t.word 0x24070014\n\t.word 0x3C04801D\n\t.word 0x24844C60\n\t.word 0x3C05801D\n\t.word 0x24A53D60\n\t.word 0x24060060\n\t.word 0x0C02CA80\n\t.word 0x24070028\n\t.word 0x3C04801E\n\t.word 0x24848960\n\t.word 0x3C05801D\n\t.word 0x24A54C70\n\t.word 0x24060068\n\t.word 0x0C02CA80\n\t.word 0x24070096\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801A0148\nfunc_801A0148:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801E\n\t.word 0xA202E860\n\t.word 0x0C0083E1\n\t.word 0x2610E860\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801E\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC62E874\n\t.word 0x3C03801E\n\t.word 0x24020014\n\t.word 0xAC62E878\n\t.word 0x3C03801E\n\t.word 0x24020003\n\t.word 0xAC62E87C\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 D_801DE860[];
extern s32 D_801D3734;
extern s32 D_801DE874;
extern s32 D_801DE878;
extern s32 D_801DE87C;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);


void func_801A0298(u32 arg0) {
    u8 sp18[0x10];
    void *ot = D_800FA5E8->frontOT;
    s32 var_a1;

    var_a1 = 7;
    do {
        sp18[var_a1] = D_801DE860[arg0 & 0xF];
        arg0 >>= 4;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    sp18[8] = 0;
    D_801D3734 = (s32)func_8002C56C(ot, (void *)D_801D3734, D_801DE874, D_801DE878, sp18, D_801DE87C);
    D_801DE874 += 0x48;
}


extern s32 D_801DE874;
extern s32 D_801DE878;

void func_801A0344(void) {
    D_801DE874 = 0xA;
    D_801DE878 += 0xA;
}

void func_801A0364(void) {
}

void func_801A036C(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801D3734;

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
    D_801D3734 = (s32)poly;
}

void func_801A0468(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801D3734;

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
    D_801D3734 = (s32)poly;
}

void func_801A0564(u16 *arg0) {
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

void func_801A059C(MATRIX *m, s32 angle) {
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

void func_801A072C(MATRIX *m, s32 angle) {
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

void func_801A08B8(MATRIX *m, s32 angle) {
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

__asm__(".globl func_801A0A44\nfunc_801A0A44:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x24040020\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA020009\n\t.word 0xBA020006\n\t.word 0xAA03000D\n\t.word 0xBA03000A\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x96220002\n\t.word 0x2603000C\n\t.word 0xA4620002\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA4620004\n\t.word 0x26020006\n\t.word 0x844C0000\n\t.word 0x844D0002\n\t.word 0x48CC0000\n\t.word 0x844E0004\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x846C0000\n\t.word 0x846D0002\n\t.word 0x846E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B78000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x02002021\n\t.word 0x0C00FC43\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C0103E9\n\t.word 0x02602821\n\t.word 0x0C02CDAE\n\t.word 0x24040020\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A0B50\nfunc_801A0B50:\n\t.word 0x27BDFFD8\n\t.word 0x24021000\n\t.word 0xAFBF0020\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0xA7A00014\n\t.word 0x94C20000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20018\n\t.word 0x94C20002\n\t.word 0x94A30002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2001A\n\t.word 0x94A30004\n\t.word 0x27A50018\n\t.word 0x94C20004\n\t.word 0x27A60010\n\t.word 0x00431023\n\t.word 0x0C068291\n\t.word 0xA7A2001C\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A0BBC\nfunc_801A0BBC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x8CA20040\n\t.word 0x8CA30044\n\t.word 0x8CA40048\n\t.word 0x8CA6004C\n\t.word 0xAE020014\n\t.word 0xAE030018\n\t.word 0xAE04001C\n\t.word 0xAE060020\n\t.word 0x8CA20050\n\t.word 0x8CA30054\n\t.word 0x8CA40058\n\t.word 0x8CA6005C\n\t.word 0xAE020024\n\t.word 0xAE030028\n\t.word 0xAE04002C\n\t.word 0xAE060030\n\t.word 0x8E020014\n\t.word 0x8E030018\n\t.word 0x8E04001C\n\t.word 0x8E050020\n\t.word 0xAE020054\n\t.word 0xAE030058\n\t.word 0xAE04005C\n\t.word 0xAE050060\n\t.word 0x8E020024\n\t.word 0x8E030028\n\t.word 0x8E04002C\n\t.word 0x8E050030\n\t.word 0xAE020064\n\t.word 0xAE030068\n\t.word 0xAE04006C\n\t.word 0xAE050070\n\t.word 0x860300D2\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x26040054\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x00000000\n\t.word 0x0806833B\n\t.word 0x00000000\n\t.L801A0C70:\n\t.word 0x260500B4\n\t.word 0x0C010135\n\t.word 0x27A60010\n\t.word 0x87A30010\n\t.word 0x8E020068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020068\n\t.word 0x87A30012\n\t.word 0x8E02006C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02006C\n\t.word 0x87A30014\n\t.word 0x8E020070\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806833B\n\t.word 0xAE020070\n\t.L801A0CBC:\n\t.word 0x860300B4\n\t.word 0x8E020068\n\t.word 0x860400B6\n\t.word 0x860500B8\n\t.word 0x00431021\n\t.word 0xAE020068\n\t.word 0x8E02006C\n\t.word 0x8E030070\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE02006C\n\t.word 0xAE030070\n\t.L801A0CEC:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

extern MATRIX D_801DE880[];


void func_801A0D00(EffectSkeletonRef *ref, EffectPose *pose) {
    MATRIX *offset = D_801DE880;
    EffectSkeleton *skeleton = ref->mesh->skeleton;
    EffectJoint *joint = skeleton->joints;
    s32 i;

    for (i = 0; i < skeleton->count; i++) {
        CompMatrix(&pose->world, &joint->mtx, offset);
        CompMatrix(&pose->view, &joint->mtx, &joint->mtx);
        joint++;
        offset++;
    }
}


void func_801A0DAC(s32 *arg0) {
    s32 *base;
    s32 count;
    s32 i;

    base = arg0;
    count = *arg0;
    for (i = 0; i < count; i++) {
        arg0++;
        *arg0 -= (s32)base;
    }
}

__asm__(".globl func_801A0DEC\nfunc_801A0DEC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040070\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x96230068\n\t.word 0x00408021\n\t.word 0xA6030068\n\t.word 0x9622006C\n\t.word 0x00000000\n\t.word 0xA602006A\n\t.word 0x96220070\n\t.word 0x00000000\n\t.word 0xA602006C\n\t.word 0x86020068\n\t.word 0x862300DC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00420018\n\t.word 0xAE020000\n\t.word 0x8602006A\n\t.word 0x862300DE\n\t.word 0x00002812\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0xAE020004\n\t.word 0x862300E0\n\t.word 0x8602006C\n\t.word 0x00002012\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0xAE020008\n\t.word 0x00A42021\n\t.word 0x00001812\n\t.word 0x00832021\n\t.word 0x0C00FD29\n\t.word 0xAE040060\n\t.word 0x02002021\n\t.word 0x26120018\n\t.word 0x02402821\n\t.word 0xAE020064\n\t.word 0x24021000\n\t.word 0xA6000010\n\t.word 0xA6020012\n\t.word 0x0C00FD70\n\t.word 0xA6000014\n\t.word 0x26130020\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x0C068291\n\t.word 0x26060010\n\t.word 0x02602021\n\t.word 0x26120040\n\t.word 0x0C0103E9\n\t.word 0x02402821\n\t.word 0xAE000054\n\t.word 0xAE000058\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0xAE02005C\n\t.word 0x8E220014\n\t.word 0x8E230018\n\t.word 0x8E24001C\n\t.word 0x8E250020\n\t.word 0xAE020020\n\t.word 0xAE030024\n\t.word 0xAE040028\n\t.word 0xAE05002C\n\t.word 0x8E220024\n\t.word 0x8E230028\n\t.word 0x8E24002C\n\t.word 0x8E250030\n\t.word 0xAE020030\n\t.word 0xAE030034\n\t.word 0xAE040038\n\t.word 0xAE05003C\n\t.word 0x8E220028\n\t.word 0x8E230068\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x8E22002C\n\t.word 0x8E23006C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE020038\n\t.word 0x8E220030\n\t.word 0x8E230070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE02003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220074\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020022\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220076\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020024\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220078\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100034\n\t.word 0x960D0004\n\t.word 0x960C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA010008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26310088\n\t.word 0xEA390000\n\t.word 0xEA3A0004\n\t.word 0xEA3B0008\n\t.word 0x0C02CDAE\n\t.word 0x24040070\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2EC */

__asm__(".globl func_801A10D8\nfunc_801A10D8:\n\t.word 0x3C028010\n\t.word 0x2442A5F0\n\t.word 0xAC82000C\n\t.word 0x3C02801D\n\t.word 0x24423734\n\t.word 0x24030080\n\t.word 0xAC850000\n\t.word 0xAC860004\n\t.word 0xAC820010\n\t.word 0xA48000B4\n\t.word 0xA48000B6\n\t.word 0xA48000B8\n\t.word 0x8FA50010\n\t.word 0x8FA80014\n\t.word 0x24022000\n\t.word 0xAC8200C8\n\t.word 0x24020001\n\t.word 0xA48200D2\n\t.word 0x24020140\n\t.word 0xA08300C4\n\t.word 0xA08300C5\n\t.word 0xA08300C6\n\t.word 0xA48000CE\n\t.word 0xA48000F2\n\t.word 0xA48000A4\n\t.word 0xA48000A6\n\t.word 0xA48000A8\n\t.word 0xA48000AC\n\t.word 0xA48000AE\n\t.word 0xA48000B0\n\t.word 0xA48000BC\n\t.word 0xA48000BE\n\t.word 0xA48000C0\n\t.word 0xAC850008\n\t.word 0xA48800DA\n\t.word 0xA4C20018\n\t.word 0x2402FFFF\n\t.word 0xACC70004\n\t.word 0xA4C00014\n\t.word 0xA4C00016\n\t.word 0xA4C0001A\n\t.word 0xA0C3001C\n\t.word 0xA0C3001D\n\t.word 0xA0C3001E\n\t.word 0xACC20020\n\t.word 0x03E00008\n\t.word 0xA4C00024"); /* 0xBC */

__asm__(".globl func_801A1194\nfunc_801A1194:\n\t.word 0x27BDFFE0\n\t.word 0x94A20000\n\t.word 0x30E30100\n\t.word 0xA48200DC\n\t.word 0x94A20002\n\t.word 0x00031C00\n\t.word 0xA48200DE\n\t.word 0x94A20004\n\t.word 0x00031D03\n\t.word 0xA48200E0\n\t.word 0x8FA50030\n\t.word 0x8FA80034\n\t.word 0x8FA90038\n\t.word 0x8FAA003C\n\t.word 0x24020007\n\t.word 0xA3A20003\n\t.word 0x24020027\n\t.word 0xA3A20007\n\t.word 0x30C203FF\n\t.word 0x00021182\n\t.word 0x344200A0\n\t.word 0x00621825\n\t.word 0x30E20200\n\t.word 0x00021080\n\t.word 0x00621825\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x30E700FF\n\t.word 0xA7A30016\n\t.word 0x00084180\n\t.word 0x00052902\n\t.word 0x30A5003F\n\t.word 0x01054025\n\t.word 0xA7A8000E\n\t.word 0xA48300EC\n\t.word 0x2403FFC0\n\t.word 0x00C33024\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0x00461023\n\t.word 0x97A5000E\n\t.word 0x00021040\n\t.word 0xA48900E4\n\t.word 0xA48A00E6\n\t.word 0xA48200E8\n\t.word 0xA48700EA\n\t.word 0xA48500EE\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801A125C\nfunc_801A125C:\n\t.word 0x27BDFF90\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB5005C\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0xAFA40070\n\t.word 0xAFA7007C\n\t.word 0x8CE2000C\n\t.word 0x8FA90070\n\t.word 0x8FAB0070\n\t.word 0x8D290004\n\t.word 0x00000000\n\t.word 0xAFA9001C\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8D620000\n\t.word 0x8CE30004\n\t.word 0x24420010\n\t.word 0xAFA20018\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0xAFA30014\n\t.word 0x8D2F0000\n\t.word 0x00A0C821\n\t.word 0xAFAF0020\n\t.word 0x8CF00008\n\t.word 0x24040074\n\t.word 0x0C02CDA6\n\t.word 0xAFB90038\n\t.word 0x3C0400FF\n\t.word 0x00408821\n\t.word 0x8E03007C\n\t.word 0x3484FFFF\n\t.word 0xAE230070\n\t.word 0x8E020028\n\t.word 0x3C032C00\n\t.word 0x00441024\n\t.word 0xAE220068\n\t.word 0x00431025\n\t.word 0xAE22006C\n\t.word 0x8E220068\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAE220068\n\t.word 0x8FA9007C\n\t.word 0x00000000\n\t.word 0x952200CE\n\t.word 0x00000000\n\t.word 0xA6220064\n\t.word 0x8FAB001C\n\t.word 0x952200CC\n\t.word 0x256B0004\n\t.word 0xAFAB001C\n\t.word 0xA6220066\n\t.word 0x25220034\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FAF0020\n\t.word 0x8FB90038\n\t.word 0x19E00179\n\t.word 0x00005021\n\t.word 0x26290030\n\t.word 0x3C0B0003\n\t.word 0x356BFFFF\n\t.word 0x3C1700FF\n\t.word 0x36F7FFFF\n\t.word 0x3C18FF00\n\t.word 0xAFA90040\n\t.word 0xAFAB003C\n\t.L801A13C4:\n\t.word 0x8FB50014\n\t.word 0x8FAF001C\n\t.word 0x8FA90070\n\t.word 0x8DE40000\n\t.word 0x25EF0004\n\t.word 0xAFAF001C\n\t.word 0x8D230004\n\t.word 0x8E220070\n\t.word 0x00000000\n\t.word 0x01421006\n\t.word 0x30420001\n\t.word 0x1040015F\n\t.word 0x00648021\n\t.word 0x861E0000\n\t.word 0x26100002\n\t.word 0x1BC00076\n\t.word 0x0000A021\n\t.L801A1408:\n\t.word 0x86030000\n\t.word 0x26100002\n\t.word 0x8FAB0018\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01621021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4F0014\n\t.word 0x8C490018\n\t.word 0x8C4B001C\n\t.word 0x48CF6800\n\t.word 0x48C97000\n\t.word 0x48CB7800\n\t.word 0x86160000\n\t.word 0x26100002\n\t.word 0x1AC00056\n\t.word 0x00009821\n\t.word 0x26B20008\n\t.L801A147C:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6220030\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6220032\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6220034\n\t.word 0x8FAF0040\n\t.word 0x00000000\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA5EC0000\n\t.word 0xA5ED0002\n\t.word 0xA5EE0004\n\t.word 0x86230032\n\t.word 0x86240066\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x30420FFF\n\t.word 0x00442021\n\t.word 0x30840FFF\n\t.word 0xAE220048\n\t.word 0xAE240048\n\t.word 0xAFAA0028\n\t.word 0xAFB80034\n\t.word 0x0C00FB59\n\t.word 0xAFB90038\n\t.word 0x86230064\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8FAA0028\n\t.word 0x8FB80034\n\t.word 0x8FB90038\n\t.word 0x00001012\n\t.word 0x04410004\n\t.word 0x00000000\n\t.word 0x8FA9003C\n\t.word 0x00000000\n\t.word 0x00491021\n\t.L801A153C:\n\t.word 0x8E240048\n\t.word 0x00021483\n\t.word 0xAE220040\n\t.word 0xAFAA0028\n\t.word 0xAFB80034\n\t.word 0x0C00FB8D\n\t.word 0xAFB90038\n\t.word 0x86230064\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8FAA0028\n\t.word 0x8FB80034\n\t.word 0x8FB90038\n\t.word 0x00001012\n\t.word 0x04410004\n\t.word 0x00000000\n\t.word 0x8FA9003C\n\t.word 0x00000000\n\t.word 0x00491021\n\t.L801A1588:\n\t.word 0x96230030\n\t.word 0x96240040\n\t.word 0x00021483\n\t.word 0xAE220044\n\t.word 0x00641821\n\t.word 0xA643FFFC\n\t.word 0x96220032\n\t.word 0x26B50010\n\t.word 0xA642FFFE\n\t.word 0x96220034\n\t.word 0x96230044\n\t.word 0x26730001\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.word 0x0276102A\n\t.word 0x1440FFAD\n\t.word 0x26520010\n\t.L801A15CC:\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FF8C\n\t.word 0x00000000\n\t.L801A15DC:\n\t.word 0x26030003\n\t.word 0x2402FFFC\n\t.word 0x00628024\n\t.word 0x86120000\n\t.word 0x26100002\n\t.word 0x2608000A\n\t.word 0x8FB50014\n\t.word 0x8FA70010\n\t.word 0x860C0000\n\t.word 0x1A400064\n\t.word 0x0000A021\n\t.word 0x2506000E\n\t.word 0x24E50007\n\t.L801A1610:\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220054\n\t.word 0x94C2FFF4\n\t.word 0x8E240054\n\t.word 0x30420FFF\n\t.word 0x00042100\n\t.word 0x02A42021\n\t.word 0x24840004\n\t.word 0xAE220058\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x94C3FFF6\n\t.word 0x24420004\n\t.word 0x30630FFF\n\t.word 0xAE23005C\n\t.word 0x00031900\n\t.word 0x02A31821\n\t.word 0x24630004\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8420000\n\t.word 0xC8430004\n\t.word 0xC8640000\n\t.word 0xC8650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622004C\n\t.word 0xE8580000\n\t.word 0x8E22004C\n\t.word 0x00000000\n\t.word 0x18400037\n\t.word 0x00000000\n\t.word 0xE8EC0008\n\t.word 0xE8ED0010\n\t.word 0xE8EE0018\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x26220050\n\t.word 0xE8470000\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xAE220050\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8CC2FFFA\n\t.word 0x00000000\n\t.word 0xACA20005\n\t.word 0x8CC2FFFE\n\t.word 0x00000000\n\t.word 0xACA2000D\n\t.word 0x94C2FFF8\n\t.word 0x00000000\n\t.word 0xA4A20015\n\t.word 0x8E220068\n\t.word 0x00000000\n\t.word 0xACA2FFFD\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0A20000\n\t.L801A1734:\n\t.word 0x24A50020\n\t.word 0x8E220050\n\t.word 0x8CE30000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x00571024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E230050\n\t.word 0x00F72024\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1780:\n\t.word 0x24C60010\n\t.word 0x26940001\n\t.word 0x0292102A\n\t.word 0x1440FFA0\n\t.word 0x25080010\n\t.L801A1794:\n\t.word 0x19800075\n\t.word 0x0000A021\n\t.word 0x2505000E\n\t.word 0x24E60007\n\t.L801A17A4:\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220054\n\t.word 0x94A2FFF4\n\t.word 0x8E240054\n\t.word 0x30420FFF\n\t.word 0x00042100\n\t.word 0x02A42021\n\t.word 0x24840004\n\t.word 0xAE220058\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x94A3FFF6\n\t.word 0x24420004\n\t.word 0x30630FFF\n\t.word 0xAE23005C\n\t.word 0x00031900\n\t.word 0x02A31821\n\t.word 0x24630004\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8420000\n\t.word 0xC8430004\n\t.word 0xC8640000\n\t.word 0xC8650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622004C\n\t.word 0xE8580000\n\t.word 0x8E22004C\n\t.word 0x00000000\n\t.word 0x18400048\n\t.word 0x00000000\n\t.word 0xE8EC0008\n\t.word 0xE8ED0010\n\t.word 0xE8EE0018\n\t.word 0x94A2FFF8\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220060\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24420004\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E20020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26220050\n\t.word 0xE8470000\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xAE220050\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8CA2FFFA\n\t.word 0x00000000\n\t.word 0xACC20005\n\t.word 0x8CA2FFFE\n\t.word 0x00000000\n\t.word 0xACC2000D\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0xA4C20015\n\t.word 0x94A20004\n\t.word 0x00000000\n\t.word 0xA4C2001D\n\t.word 0x8E22006C\n\t.word 0x00000000\n\t.word 0xACC2FFFD\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0C20000\n\t.L801A190C:\n\t.word 0x24C60028\n\t.word 0x8E220050\n\t.word 0x8CE30000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x00571024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E230050\n\t.word 0x00F72024\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1958:\n\t.word 0x24A50014\n\t.word 0x26940001\n\t.word 0x028C102A\n\t.word 0x1440FF8F\n\t.word 0x25080014\n\t.L801A196C:\n\t.word 0xAFA70010\n\t.L801A1970:\n\t.word 0x8FAB0020\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE91\n\t.word 0x00000000\n\t.L801A1984:\n\t.word 0x8FAF007C\n\t.word 0x8FA90010\n\t.word 0x8DE2000C\n\t.word 0x24040074\n\t.word 0x0C02CDAE\n\t.word 0xAC490000\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x774 */

typedef struct {
    u8 pad0[8];
    void *render;
    s32 *primHead;
    u8 pad10[4];
    MATRIX m14;
    MATRIX m34;
    u8 pad54[0xD8 - 0x54];
    s16 unkD8;
    s16 unkDA;
} Func801A19D0Arg;

typedef struct {
    u16 flags;
    u8 pad2[0x62];
    s32 unk64;
    u8 pad68[0x10];
    void *unk78;
} Func801A19D0Render;

extern void func_801A0BBC(Func801A19D0Arg *, Func801A19D0Render *);
extern void func_801A0DEC(Func801A19D0Arg *);
extern void func_801A125C(s32, u8 *, s32, Func801A19D0Arg *);

void func_801A19D0(Func801A19D0Arg *arg0) {
    Func801A19D0Render *render;
    void *child;

    render = arg0->render;
    func_801A0BBC(arg0, render);
    if (arg0->unkDA != 0xFF) {
        func_800BC420((u8 *)render + 0x60);
    } else {
        void *anim1;
        void *anim2;

        anim1 = (u8 *)render + 0x60;
        anim2 = (u8 *)render + 0x6C;
        if (func_800BCA3C(anim1, anim2) != 0) {
            func_800BCF6C(anim1, anim2, arg0->unkD8);
        }
    }
    CompMatrix(&D_800F02C8, &arg0->m14, &arg0->m34);
    if (!(render->flags & 0x20)) {
        *arg0->primHead = func_800BC060(render, D_800FA5E8->unk4040, 0x10, *arg0->primHead);
    }
    func_801A0DEC(arg0);
    func_801A125C(render->unk64, D_800FA5E8->ot, 4, arg0);
    child = render->unk78;
    if (child != NULL) {
        func_801A125C(*(s32 *)((u8 *)child + 4), D_800FA5E8->ot, 4, arg0);
    }
    if (arg0->unkDA != 0xFF) {
        func_800BC420((u8 *)render + 0x60);
    }
}

__asm__(".globl func_801A1B0C\nfunc_801A1B0C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000A5\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90014\n\t.L801A1B54:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA122FFEF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A1BCC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A1BF0:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A1C58:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1C90:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1CA8:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1CC0:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1CD8:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1CF0:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1D0C:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1D5C:\n\t.word 0x3C02801E\n\t.word 0x8C42FE68\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290018\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70018\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1DBC:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF62\n\t.word 0x25CE000C\n\t.L801A1DD0:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E0 */

__asm__(".globl func_801A1DEC\nfunc_801A1DEC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000BB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90018\n\t.L801A1E34:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFEC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFEC\n\t.L801A1EAC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFEC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFEC\n\t.L801A1ED0:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400081\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A1F38:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1F88:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1FA0:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1FB8:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1FD0:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1FE8:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x35080040\n\t.L801A2000:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2028:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2044:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2094:\n\t.word 0x3C02801E\n\t.word 0x8C42FE68\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529001C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A20F4:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF4C\n\t.word 0x25CE000C\n\t.L801A2108:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

__asm__(".globl func_801A2124\nfunc_801A2124:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000D2\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90020\n\t.L801A216C:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFE4\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE4\n\t.L801A21E4:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE4\n\t.L801A2208:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400089\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF6\n\t.word 0x95430010\n\t.word 0x080688AA\n\t.word 0x00431021\n\t.L801A2298:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A22A8:\n\t.word 0x00000000\n\t.word 0xA522FFF6\n\t.L801A22B0:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430014\n\t.word 0x080688B9\n\t.word 0x00431021\n\t.L801A22D4:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A22E4:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.word 0x00004021\n\t.L801A22F0:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A2324:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A235C:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2374:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A238C:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A23A4:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A23BC:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A23D8:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2428:\n\t.word 0x3C02801E\n\t.word 0x8C42FE68\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2488:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF35\n\t.word 0x25CE0014\n\t.L801A249C:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

__asm__(".globl func_801A24B8\nfunc_801A24B8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000EB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90028\n\t.L801A2500:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A2578:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A259C:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430010\n\t.word 0x08068992\n\t.word 0x00431021\n\t.L801A2638:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2648:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.L801A2650:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x080689A1\n\t.word 0x00431021\n\t.L801A2674:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2684:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A2690:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A26C4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2714:\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A272C:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2744:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A275C:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2774:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A278C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A27B4:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A27D0:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2820:\n\t.word 0x3C02801E\n\t.word 0x8C42FE68\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2880:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF1C\n\t.word 0x25CE0018\n\t.L801A2894:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F8 */

__asm__(".globl func_801A28B0\nfunc_801A28B0:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B4\n\t.word 0xAD6D0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E9001C\n\t.L801A2904:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A2978:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A299C:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400069\n\t.word 0x00000000\n\t.L801A2A04:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2A3C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2A54:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2A6C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2A84:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2A9C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A2AB8:\n\t.word 0x1046003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068AD2\n\t.word 0x3C02801E\n\t.L801A2B2C:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801E\n\t.L801A2B48:\n\t.word 0x8C42FE68\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290020\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2BA4:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF54\n\t.word 0x25AD0014\n\t.L801A2BB8:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A2BD8\nfunc_801A2BD8:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D5\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E90024\n\t.L801A2C20:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFDF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE0\n\t.L801A2C98:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE0\n\t.L801A2CBC:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A2D24:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2D74:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2D8C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2DA4:\n\t.word 0x9522FFE6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2DBC:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2DD4:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A2DEC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2E14:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2E30:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068BBB\n\t.word 0x3C02801E\n\t.L801A2EC4:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801E\n\t.L801A2EEC:\n\t.word 0x8C42FE68\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290028\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2F48:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF32\n\t.word 0x25AD0018\n\t.L801A2F5C:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

__asm__(".globl func_801A2F78\nfunc_801A2F78:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000E2\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E90028\n\t.L801A2FC0:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A3038:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A305C:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400099\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068C3F\n\t.word 0x00431021\n\t.L801A30EC:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A30FC:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A3104:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068C4E\n\t.word 0x00431021\n\t.L801A3128:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A3138:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A3144:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.L801A3178:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A31B0:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A31C8:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A31E0:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A31F8:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3210:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A322C:\n\t.word 0x24020007\n\t.word 0x1062003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A20014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068CB0\n\t.word 0x3C02801E\n\t.L801A32A4:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801E\n\t.L801A32C0:\n\t.word 0x8C42FE68\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A331C:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF25\n\t.word 0x25AD001C\n\t.L801A3330:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D4 */

__asm__(".globl func_801A334C\nfunc_801A334C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B200105\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90034\n\t.L801A3394:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000D\n\t.word 0xA122FFCF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFD0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFD0\n\t.L801A340C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFD0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFD0\n\t.L801A3430:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFD8\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430010\n\t.word 0x08068D37\n\t.word 0x00431021\n\t.L801A34CC:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A34DC:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.L801A34E4:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFDA\n\t.word 0x95430014\n\t.word 0x08068D46\n\t.word 0x00431021\n\t.L801A3508:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A3518:\n\t.word 0x00000000\n\t.word 0xA522FFDA\n\t.word 0x00004021\n\t.L801A3524:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A3558:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A35A8:\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A35C0:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A35D8:\n\t.word 0x9522FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A35F0:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3608:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A3620:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3648:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3664:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068DC8\n\t.word 0x3C02801E\n\t.L801A36F8:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801E\n\t.L801A3720:\n\t.word 0x8C42FE68\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290038\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70038\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A377C:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF02\n\t.word 0x25AD0024\n\t.L801A3790:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x460 */

__asm__(".globl func_801A37AC\nfunc_801A37AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A37EC:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A380C:\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C03801E\n\t.word 0xAC62FE68\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0686C3\n\t.word 0x02403021\n\t.word 0x08068E1D\n\t.word 0x00403821\n\t.L801A386C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3874:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06877B\n\t.word 0x02403021\n\t.word 0x08068E2A\n\t.word 0x00403821\n\t.L801A38A0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A38A8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068849\n\t.word 0x02403021\n\t.word 0x08068E37\n\t.word 0x00403821\n\t.L801A38D4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A38DC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06892E\n\t.word 0x02403021\n\t.word 0x08068E44\n\t.word 0x00403821\n\t.L801A3908:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3910:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A2C\n\t.word 0x02403021\n\t.word 0x08068E51\n\t.word 0x00403821\n\t.L801A393C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3944:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068AF6\n\t.word 0x02403021\n\t.word 0x08068E5E\n\t.word 0x00403821\n\t.L801A3970:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3978:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068BDE\n\t.word 0x02403021\n\t.word 0x08068E6B\n\t.word 0x00403821\n\t.L801A39A4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A39AC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068CD3\n\t.word 0x02403021\n\t.word 0x08068E78\n\t.word 0x00403821\n\t.L801A39D8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A39E0:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

void func_801A3A00(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A3A28\nfunc_801A3A28:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x08068EE7\n\t.word 0x00001021\n\t.L801A3A58:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A3A64:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A3A70:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A3A84:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x08068EE6\n\t.word 0xACE70010\n\t.L801A3A9C:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068EAE\n\t.word 0xACE70014\n\t.L801A3AB4:\n\t.word 0xACE20014\n\t.L801A3AB8:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A3B98:\n\t.word 0x00E01021\n\t.L801A3B9C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A3BB4(EffectEntity *entity) {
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

void func_801A3CE8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A3D18(u8 *arg0, u8 *arg1) {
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

void func_801A3D48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A3D78(EffectEntity *entity) {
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

void func_801A3EB4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A3EE4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A3F14(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A3F44\nfunc_801A3F44:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A3FF0:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08069022\n\t.word 0xA6220018\n\t.L801A4068:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A4088:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08069033\n\t.word 0xA622001A\n\t.L801A40AC:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A40CC:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08069044\n\t.word 0xA622001C\n\t.L801A40F0:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A4110:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A4124:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A4190(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A41E0(EffectEntity *arg0) {
    EffectModel *p = arg0->unk014;
    s32 r0 = (u16) p->boundsMax.vx - (u16) p->boundsMin.vx;
    s32 r1 = (u16) p->boundsMax.vy - (u16) p->boundsMin.vy;
    s32 r2 = (u16) p->boundsMax.vz - (u16) p->boundsMin.vz;
    s16 d0 = (s16) r0;
    s16 d1 = (s16) r1;
    s16 d2 = (s16) r2;

    if (d0 > d1) {
        if (d0 > d2) {
            return (d0 + (s32) ((u32) (r0 << 0x10) >> 0x1F)) >> 1;
        }
        return (d2 + (s32) ((u32) (r2 << 0x10) >> 0x1F)) >> 1;
    }
    if (d1 > d2) {
        return (d1 + (s32) ((u32) (r1 << 0x10) >> 0x1F)) >> 1;
    }
    return (d2 + (s32) ((u32) (r2 << 0x10) >> 0x1F)) >> 1;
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


s16 func_801A4284(u8 *arg0) {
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


s32 func_801A42B4(u8 *a0) {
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


s16 func_801A430C(u8 *arg0) {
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


s16 func_801A4330(EffectEntity *entity) {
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


s16 func_801A4378(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A43C0(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A4478(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A44CC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A4538(s32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

void func_801A4570(u8 *arg0) {
    MATRIX m;
    BattleEffectPrim *prim;

    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    func_801A0564((u16 *)&m);
    func_801A072C(&m, *(s16 *)(arg0 + 0x46));
    func_801A059C(&m, *(s16 *)(arg0 + 0x44));
    func_801A08B8(&m, *(s16 *)(arg0 + 0x48));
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
    D_801D3734 = func_800CBC68(prim, D_800FA5E8->ot, 2, D_801D3734);
    func_800B36B8(0x58);
}

__asm__(".globl func_801A4690\nfunc_801A4690:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x27BDFFE0\n\t.word 0x24420003\n\t.L801A46A4:\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00822021\n\t.word 0x2484001C\n\t.word 0x8C8B0000\n\t.word 0x24840004\n\t.word 0x19600058\n\t.word 0x00004021\n\t.word 0x3C0AFFFF\n\t.word 0x354A00FF\n\t.word 0x3409FF00\n\t.word 0x24860014\n\t.L801A46D4:\n\t.word 0x3C0500FF\n\t.word 0x8CC4FFF8\n\t.word 0x34A500FF\n\t.word 0x008A1024\n\t.word 0xAFA40010\n\t.word 0x3084FF00\n\t.word 0xAFA20000\n\t.word 0xAFA40010\n\t.word 0x8CC3FFFC\n\t.word 0x2484FC00\n\t.word 0x006A1024\n\t.word 0xAFA30014\n\t.word 0x3063FF00\n\t.word 0xAFA20004\n\t.word 0xAFA30014\n\t.word 0x8CC20000\n\t.word 0x2467FC00\n\t.word 0xAFA40010\n\t.word 0x0124202B\n\t.word 0xAFA70014\n\t.word 0x00452824\n\t.word 0x3043FF00\n\t.word 0xAFA2001C\n\t.word 0xAFA20018\n\t.word 0x00021402\n\t.word 0x3042FF00\n\t.word 0xAFA30018\n\t.word 0x2463FC00\n\t.word 0xAFA50008\n\t.word 0x2445FC00\n\t.word 0xAFA2001C\n\t.word 0xAFA30018\n\t.word 0x14800008\n\t.word 0xAFA5001C\n\t.word 0x0127102B\n\t.word 0x14400005\n\t.word 0x0123102B\n\t.word 0x14400003\n\t.word 0x0125102B\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.L801A4778:\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x24424000\n\t.word 0xAFA20010\n\t.word 0x8FA20018\n\t.word 0x24634000\n\t.word 0xAFA30014\n\t.word 0x8FA3001C\n\t.word 0x24424000\n\t.word 0x24634000\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.L801A47A8:\n\t.word 0x8FA40010\n\t.word 0x8FA20014\n\t.word 0x8FA3001C\n\t.word 0x30847F00\n\t.word 0x30427F00\n\t.word 0xAFA20014\n\t.word 0x8FA20018\n\t.word 0x30637F00\n\t.word 0x30427F00\n\t.word 0xAFA20018\n\t.word 0x8FA20000\n\t.word 0x00031C00\n\t.word 0xAFA40010\n\t.word 0xAFA3001C\n\t.word 0x00441025\n\t.word 0xACC2FFF8\n\t.word 0x8FA20004\n\t.word 0x8FA30014\n\t.word 0x25080001\n\t.word 0x00431025\n\t.word 0xACC2FFFC\n\t.word 0x8FA20008\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x010B102A\n\t.word 0x1440FFAE\n\t.word 0x24C60024\n\t.L801A4820:\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_801A482C\nfunc_801A482C:\n\t.word 0x27BDFFD0\n\t.word 0x24840004\n\t.word 0xAFB40020\n\t.word 0x24940004\n\t.word 0xAFB20018\n\t.word 0x24B20008\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C950000\n\t.word 0x00000000\n\t.word 0x1AA0002C\n\t.word 0x00009821\n\t.word 0x00061400\n\t.word 0x0002B403\n\t.word 0x26910002\n\t.L801A4878:\n\t.word 0x86300002\n\t.word 0x00000000\n\t.word 0x02168021\n\t.word 0x32100FFF\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x86830000\n\t.word 0x96850000\n\t.word 0x04610003\n\t.word 0x00620018\n\t.word 0x00031823\n\t.word 0x00620018\n\t.L801A48A8:\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A48BC:\n\t.word 0x02002021\n\t.word 0x00A31021\n\t.word 0x0C00FB59\n\t.word 0xA6420000\n\t.word 0x86230000\n\t.word 0x96240000\n\t.word 0x04610003\n\t.word 0x00620018\n\t.word 0x00031823\n\t.word 0x00620018\n\t.L801A48E4:\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A48F8:\n\t.word 0x00831021\n\t.word 0xA6420002\n\t.word 0x26310008\n\t.word 0x26940008\n\t.word 0x26730001\n\t.word 0x0275102A\n\t.word 0x1440FFD9\n\t.word 0x26520008\n\t.L801A4918:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_801A4944\nfunc_801A4944:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C10801D\n\t.word 0x8E22004C\n\t.word 0x8E073734\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023734\n\t.L801A49C8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */


void func_801A49E0(Unk801A49E0Entity *arg0) {
    Unk801A49E0Prim *prim;
    s32 head;

    if (!(arg0->flags & 4)) {
        func_800C96E4((u8 *)arg0 + 0x1C, 0x1000, arg0->unk54);
        prim = func_800B3698(0xB4);
        prim->anim = arg0->anim;
        prim->frame = arg0->frame;
        prim->flags = 4;
        prim->unk1C = arg0->unk48;
        head = D_801D3734;
        D_801D3734 = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
        func_800B36B8(0xB4);
    }
}


s32 func_801A4A8C(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
void func_801A4B04(u8 *arg0) {
    *(u16 *)(arg0 + 0x54) = 0x1000;
    *(u16 *)(arg0 + 0x56) = 0x1000;
    *(u32 *)(arg0 + 0x30) = 0x1000;
    *(u32 *)(arg0 + 0x34) = 0x1000;
    *(u32 *)(arg0 + 0x38) = 0x1000;
    *(u8 *)(arg0 + 0x40) = 0;
    *(u8 *)(arg0 + 0x41) = 0;
    *(u8 *)(arg0 + 0x42) = 0;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A8910;
    arg0[0x29] = arg0[0x29] + 1;
}

































void func_801A4AD4(u8 *arg0, u8 *arg1) {
    u16 *counter = (u16 *)(arg0 + 0x50);
    s32 limit = *(s16 *)(arg0 + 0x52);

    (*counter)++;
    if (limit < (s16)*counter) {
        *counter = 0;
    }
}

extern u8 D_801A8910[];

void func_801A4B04(u8 *arg0) {
    *(u16 *)(arg0 + 0x54) = 0x1000;
    *(u16 *)(arg0 + 0x56) = 0x1000;
    *(u32 *)(arg0 + 0x30) = 0x1000;
    *(u32 *)(arg0 + 0x34) = 0x1000;
    *(u32 *)(arg0 + 0x38) = 0x1000;
    *(u8 *)(arg0 + 0x40) = 0;
    *(u8 *)(arg0 + 0x41) = 0;
    *(u8 *)(arg0 + 0x42) = 0;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A8910;
    arg0[0x29] = arg0[0x29] + 1;
}


void func_801A4B48(u8 *a) {
    *(u16 *)(a + 0x54) -= 0x400;
    *(u16 *)(a + 0x56) -= 0x200;
    if (*(s16 *)(a + 0x54) <= 0) {
        *(u16 *)(a + 0x54) = 0;
        *(u16 *)(a + 0x56) = 0x800;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A4B8C(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0xC) {
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A4BB8(u8 *arg0) {
    *(u16 *)(arg0 + 0x54) = *(u16 *)(arg0 + 0x54) + 0x200;
    *(u16 *)(arg0 + 0x56) = *(u16 *)(arg0 + 0x56) + 0x100;
    if (*(s16 *)(arg0 + 0x54) >= 0x1000) {
        *(u16 *)(arg0 + 0x54) = 0x1000;
        *(u16 *)(arg0 + 0x56) = 0x1000;
        *(u16 *)(arg0 + 0x26) |= 1;
        *(u8 *)(arg0 + 0x29) += 1;
    }
}


void func_801A4C0C(void) {
}

__asm__(".section .rodata\n\tD_801A6B6C:\n\t.word func_801A4B04\n\t.word func_801A4B48\n\t.word func_801A4B8C\n\t.word func_801A4BB8\n\t.word func_801A4C0C\n\t.section .text\n\t.globl func_801A4C14\n\tfunc_801A4C14:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24466B6C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x240500F0\n\t.word 0x8E02000C\n\t.word 0x24060400\n\t.word 0x90420000\n\t.word 0x2607001C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x9483000E\n\t.word 0x24020100\n\t.word 0xA6020044\n\t.word 0x0C02CE58\n\t.word 0xA6030046\n\t.word 0x92020029\n\t.word 0x27A30010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020048\n\t.word 0x8E04004C\n\t.word 0x2442FFE0\n\t.word 0x30420FFF\n\t.word 0x0C0691A4\n\t.word 0xA6020048\n\t.word 0x3C04801A\n\t.word 0x24847268\n\t.word 0x96060058\n\t.word 0x8E05004C\n\t.word 0x24C60080\n\t.word 0x30C60FFF\n\t.word 0x0C06920B\n\t.word 0xA6060058\n\t.word 0x02002021\n\t.word 0x96030054\n\t.word 0x24021000\n\t.word 0xAE020030\n\t.word 0xAE020034\n\t.word 0xAE020038\n\t.word 0x0C06915C\n\t.word 0xA6030050\n\t.word 0x02002021\n\t.word 0x96030056\n\t.word 0x24022000\n\t.word 0xAE020030\n\t.word 0xAE020034\n\t.word 0x24020C00\n\t.word 0xAE020038\n\t.word 0x0C06915C\n\t.word 0xA6030050\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068E80\n\t.word 0x02002021\n\t.word 0x0806935D\n\t.word 0x24020002\n\t.L801A4D70:\n\t.word 0x00001021\n\t.L801A4D74:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C + table */

extern void *D_801A9FB8;

void func_801A4D88(void *arg0) {
    typedef struct {
        u8 pad0[0xC];
        void *animSet;
        u8 pad10[0x29 - 0x10];
        u8 pc;
        u8 pad2A[0x30 - 0x2A];
        s32 unk30, unk34, unk38;
        u8 pad3C[0x40 - 0x3C];
        u8 unk40, unk41, unk42;
        u8 pad43;
        s16 unk44;
        u16 unk46;
        u8 pad48[0x4C - 0x48];
        void *unk4C;
        s16 unk50;
        u8 pad52[0x5A - 0x52];
        s16 unk5A, unk5C, unk5E;
    } Arg;
    typedef struct {
        u8 pad0[0x1C];
        SVECTOR pos;
    } ArgPos;
    Arg *a = (Arg *)arg0;
    BattleEffectSlot *slot = &D_800EF2D0[*(u8 *)a->animSet];
    u16 v = *(u16 *)((u8 *)slot + 0xE);

    a->unk44 = 0x100;
    a->unk5A = 0x400;
    a->unk5E = 0x2C0;
    a->unk5C = 0x800;
    a->unk50 = 0;
    a->unk40 = 0;
    a->unk41 = 0;
    a->unk42 = 0;
    a->unk30 = 0;
    a->unk34 = 0;
    a->unk38 = 0;
    a->unk4C = &D_801A9FB8;
    a->unk46 = v;
    func_800B3960(slot, 0xF0, a->unk5A, &((ArgPos *)arg0)->pos);
    a->pc++;
}

__asm__(".globl func_801A4E44\nfunc_801A4E44:\n\t.word 0x94820050\n\t.word 0x9483005E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400008\n\t.word 0x24021000\n\t.word 0xA4820050\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A4E88:\n\t.word 0x9482005E\n\t.word 0x00000000\n\t.word 0x2442FFC0\n\t.word 0xA482005E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420040\n\t.word 0x10400002\n\t.word 0x24020040\n\t.word 0xA482005E\n\t.L801A4EB0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_801A4EB8(void) {
}

__asm__(".section .rodata\n\t.globl D_801A6B80\n\tD_801A6B80:\n\t.word func_801A4D88\n\t.word func_801A4E44\n\t.word func_801A4EB8\n\t.section .text");

typedef void (*Effect013Handler)(u8 *);
typedef struct { Effect013Handler f0, f1, f2; } Effect013Handlers;

extern Effect013Handlers D_801A6B80;

s32 func_801A4EC0(u8 *arg0) {
    Effect013Handlers t = D_801A6B80;
    u8 *animSet;
    BattleEffectSlot *slot;
    u16 val5A;
    u16 val5C;

    animSet = *(u8 **)(arg0 + 0xC);
    slot = &D_800EF2D0[*animSet];
    ((Effect013Handler *)&t)[arg0[0x29]](arg0);

    *(s32 *)(arg0 + 0x30) += *(s16 *)(arg0 + 0x5C);
    *(s32 *)(arg0 + 0x34) += *(s16 *)(arg0 + 0x5C);
    *(s32 *)(arg0 + 0x38) += *(s16 *)(arg0 + 0x5C);
    val5C = *(u16 *)(arg0 + 0x5C) - 0x80;
    *(u16 *)(arg0 + 0x5C) = val5C;
    if ((s16)val5C < 0) {
        *(u16 *)(arg0 + 0x5C) = 0;
    }

    val5A = *(u16 *)(arg0 + 0x5A) + 0x400;
    *(u16 *)(arg0 + 0x5A) = val5A;
    func_800B3960(slot, 0xF0, (s16)val5A, (SVECTOR *)(arg0 + 0x1C));
    func_801A4570(arg0);
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A3A00(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

__asm__(".globl func_801A4FFC\nfunc_801A4FFC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x24426D90\n\t.word 0x24030017\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x2402FE00\n\t.word 0xA6020054\n\t.word 0x24020014\n\t.word 0x96040062\n\t.word 0x2605001C\n\t.word 0xA6030052\n\t.word 0x00441023\n\t.word 0x00621823\n\t.word 0x02002021\n\t.word 0xA6020060\n\t.word 0x0C068F3A\n\t.word 0xA6030050\n\t.word 0x3C04801D\n\t.word 0x86020062\n\t.word 0x248436D0\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x84430000\n\t.word 0x86020060\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A507C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5094:\n\t.word 0x00001812\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0xA6030058\n\t.word 0x84430002\n\t.word 0x86020060\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A50C8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A50E0:\n\t.word 0x00001812\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0xA603005A\n\t.word 0x84430004\n\t.word 0x86020060\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5114:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A512C:\n\t.word 0x00001812\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0xA603005C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

__asm__(".globl func_801A5158\nfunc_801A5158:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602001C\n\t.word 0x96030058\n\t.word 0x9604005A\n\t.word 0x9605005C\n\t.word 0x00431021\n\t.word 0xA602001C\n\t.word 0x9602001E\n\t.word 0x96030020\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0x02002021\n\t.word 0xA602001E\n\t.word 0x0C0692A3\n\t.word 0xA6030020\n\t.word 0x86030024\n\t.word 0x86020060\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A51D0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A51E4(void) {
}

extern void func_801A4944(EffectEntity *entity);
extern void func_801A49E0(Unk801A49E0Entity *arg0);
extern void func_801A4FFC(EffectEntity *entity);
extern void func_801A5158(EffectEntity *entity);
extern void func_801A5294(EffectEntity *entity);
extern void func_801A539C(EffectEntity *entity);
extern void func_801A5494(EffectEntity *entity);
extern void func_801A5578(EffectEntity *entity);
extern void func_801A5670(EffectEntity *entity);
extern void func_801A5838(EffectEntity *entity);
extern void func_801A59AC(EffectEntity *entity);
extern void func_801A5BCC(u8 *arg0);

s32 func_801A51EC(EffectEntity *entity) {
    EffectHandler handlers[3] = { func_801A4FFC, func_801A5158, (EffectHandler)func_801A51E4 };

    handlers[entity->pc](entity);
    func_801A4944(entity);
    entity->unk024++;
    if (entity->flags & 1) {
        if (entity->wait == 0) {
            func_801A3A00((u8 *)entity);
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
} func_801A5294_Arg;

extern u8 D_801A700C[];

void func_801A5294(EffectEntity *arg0) {
    func_801A5294_Arg *a = (func_801A5294_Arg *)arg0;
    a->unk4C = &D_801A700C;
    a->unk52 = 8;
    a->unk54 = 0;
    func_801A3CE8((u8 *)arg0, (u8 *)&a->unk1C);
    a->unk1C = (s16)(a->unk1C + (rand() % 768 - 0x180));
    a->unk20 = (s16)(a->unk20 + (rand() % 768 - 0x180));
    a->unk1E = (s16)(a->unk1E + (rand() % 768 - 0x380));
    a->unk29++;
}

__asm__(".globl func_801A539C\nfunc_801A539C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0692A3\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A53D0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801A53E4(void) {
}

s32 func_801A53EC(EffectEntity *entity) {
    EffectHandler handlers[3] = { func_801A5294, func_801A539C, (EffectHandler)func_801A53E4 };

    handlers[entity->pc](entity);
    func_801A4944(entity);
    entity->unk024++;
    if (entity->flags & 1) {
        if (entity->wait == 0) {
            func_801A3A00((u8 *)entity);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A5494\nfunc_801A5494:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x24427118\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x24020009\n\t.word 0x2605001C\n\t.word 0xA6020052\n\t.word 0x0C068F3A\n\t.word 0xA6000054\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x9602001C\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x2445FF00\n\t.word 0x246401FF\n\t.L801A54E4:\n\t.word 0x00041243\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x00A21021\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x00401821\n\t.word 0x96020020\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x2445FF00\n\t.word 0x246401FF\n\t.L801A5514:\n\t.word 0x00041243\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x00A21021\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x00401821\n\t.word 0x9602001E\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x2445FD00\n\t.word 0x246401FF\n\t.L801A5544:\n\t.word 0x00041243\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x92030029\n\t.word 0x00A21021\n\t.word 0xA602001E\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A5578\nfunc_801A5578:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0692A3\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A55AC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801A55C0(void) {
}

s32 func_801A55C8(EffectEntity *entity) {
    EffectHandler handlers[3] = { func_801A5494, func_801A5578, (EffectHandler)func_801A55C0 };

    handlers[entity->pc](entity);
    func_801A4944(entity);
    entity->unk024++;
    if (entity->flags & 1) {
        if (entity->wait == 0) {
            func_801A3A00((u8 *)entity);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A5670\nfunc_801A5670:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x24426D90\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x24020017\n\t.word 0x26050058\n\t.word 0xA6020052\n\t.word 0x0C068F3A\n\t.word 0xA6000054\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C072AAA\n\t.word 0x96030058\n\t.word 0x9604001C\n\t.word 0x34E7AAAB\n\t.word 0x00641823\n\t.word 0xA6030058\n\t.word 0x00603021\n\t.word 0x00063400\n\t.word 0x00061C03\n\t.word 0x00670018\n\t.word 0x96050020\n\t.word 0x9603005C\n\t.word 0x304200FF\n\t.word 0x00651823\n\t.word 0xA603005C\n\t.word 0x00602821\n\t.word 0x00004810\n\t.word 0x00052C00\n\t.word 0x00051C03\n\t.word 0x00670018\n\t.word 0xA6000066\n\t.word 0x9604005A\n\t.word 0x000637C3\n\t.word 0x2484FF40\n\t.word 0x00822023\n\t.word 0xA604005A\n\t.word 0x9603001E\n\t.word 0x00801021\n\t.word 0x00431023\n\t.word 0xA602005A\n\t.word 0x00401821\n\t.word 0x00004010\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00470018\n\t.word 0x00052FC3\n\t.word 0x86040062\n\t.word 0x9602001E\n\t.word 0x00031FC3\n\t.word 0xA6020064\n\t.word 0x00091043\n\t.word 0x00461023\n\t.word 0xA6020058\n\t.word 0x00081043\n\t.word 0x00451023\n\t.word 0xA602005C\n\t.word 0x00003810\n\t.word 0x00071043\n\t.word 0x00431023\n\t.word 0x10800029\n\t.word 0xA602005A\n\t.word 0x96020058\n\t.word 0x86040066\n\t.word 0x9603005A\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0x00031C00\n\t.word 0x00033403\n\t.word 0x00031FC2\n\t.word 0x00C33021\n\t.word 0x9602001C\n\t.word 0x00063043\n\t.word 0x00451021\n\t.word 0xA602001C\n\t.word 0x96020064\n\t.word 0x9605005C\n\t.word 0x00461021\n\t.word 0x00052C00\n\t.word 0x00051C03\n\t.word 0x00052FC2\n\t.word 0x00651821\n\t.word 0xA6020064\n\t.word 0x96020020\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA6020020\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A57F4:\n\t.word 0x00021103\n\t.word 0x96030064\n\t.word 0x96040066\n\t.word 0x00621821\n\t.word 0x24840155\n\t.word 0x30840FFF\n\t.word 0xA603001E\n\t.word 0xA6040066\n\t.L801A5814:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s32 func_801A4A8C(u8 *);
void func_801A5838_impl(u8 *arg0) __asm__("func_801A5838");

void func_801A5838_impl(u8 *arg0) {
    s32 temp_a1_2;
    s32 var_v0;

    *(u16 *)(arg0 + 0x54) = *(u16 *)(arg0 + 0x54) - 0x20;
    *(u16 *)(arg0 + 0x1C) = *(u16 *)(arg0 + 0x1C) + *(u16 *)(arg0 + 0x58);
    *(u16 *)(arg0 + 0x64) = *(u16 *)(arg0 + 0x64) + *(u16 *)(arg0 + 0x5A);
    *(u16 *)(arg0 + 0x20) = *(u16 *)(arg0 + 0x20) + *(u16 *)(arg0 + 0x5C);
    var_v0 = rsin(*(s16 *)(arg0 + 0x66));
    if (var_v0 < 0) {
        var_v0 += 0xF;
    }
    temp_a1_2 = var_v0 >> 4;
    *(s16 *)(arg0 + 0x1E) = *(u16 *)(arg0 + 0x64) + temp_a1_2;
    *(u16 *)(arg0 + 0x66) = (*(u16 *)(arg0 + 0x66) + 0x155) & 0xFFF;
    func_801A4A8C(arg0);
    if (*(s16 *)(arg0 + 0x24) >= 0xC) {
        *(u16 *)(arg0 + 0x26) |= 1;
        *(u8 *)(arg0 + 0x29) += 1;
    }
}

void func_801A58FC(void) {
}

s32 func_801A5904(EffectEntity *entity) {
    EffectHandler handlers[3] = { func_801A5670, func_801A5838, (EffectHandler)func_801A58FC };

    handlers[entity->pc](entity);
    func_801A4944(entity);
    entity->unk024++;
    if (entity->flags & 1) {
        if (entity->wait == 0) {
            func_801A3A00((u8 *)entity);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A59AC\nfunc_801A59AC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x24427228\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x24020080\n\t.word 0xA2020048\n\t.word 0xA2020049\n\t.word 0xA202004A\n\t.word 0x24020001\n\t.word 0x26050058\n\t.word 0xA6020052\n\t.word 0x0C068F3A\n\t.word 0xA6000054\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x9603005A\n\t.word 0x304200FF\n\t.word 0x2463FF40\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603005A\n\t.word 0x96030058\n\t.word 0x304201FF\n\t.word 0x24630100\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA6030058\n\t.word 0x9603005A\n\t.word 0x304201FF\n\t.word 0x24630100\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603005A\n\t.word 0x3C072AAA\n\t.word 0x96030058\n\t.word 0x9604001C\n\t.word 0x34E7AAAB\n\t.word 0x00641823\n\t.word 0xA6030058\n\t.word 0x00603021\n\t.word 0x00063400\n\t.word 0x00061C03\n\t.word 0x00670018\n\t.word 0x9605001E\n\t.word 0x9603005A\n\t.word 0x304201FF\n\t.word 0x00651823\n\t.word 0xA603005A\n\t.word 0x00602821\n\t.word 0x00004810\n\t.word 0x00052C00\n\t.word 0x00051C03\n\t.word 0x00670018\n\t.word 0xA6000066\n\t.word 0x9604005C\n\t.word 0x000637C3\n\t.word 0x24840100\n\t.word 0x00822023\n\t.word 0xA604005C\n\t.word 0x96030020\n\t.word 0x00801021\n\t.word 0x00431023\n\t.word 0xA602005C\n\t.word 0x00401821\n\t.word 0x00004010\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00470018\n\t.word 0x00052FC3\n\t.word 0x86040062\n\t.word 0x9602001E\n\t.word 0x00031FC3\n\t.word 0xA6020064\n\t.word 0x00091043\n\t.word 0x00461023\n\t.word 0xA6020058\n\t.word 0x00081043\n\t.word 0x00451023\n\t.word 0xA602005A\n\t.word 0x00003810\n\t.word 0x00071043\n\t.word 0x00431023\n\t.word 0x10800029\n\t.word 0xA602005C\n\t.word 0x96020058\n\t.word 0x86040066\n\t.word 0x9603005A\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0x00031C00\n\t.word 0x00033403\n\t.word 0x00031FC2\n\t.word 0x00C33021\n\t.word 0x9602001C\n\t.word 0x00063043\n\t.word 0x00451021\n\t.word 0xA602001C\n\t.word 0x96020064\n\t.word 0x9605005C\n\t.word 0x00461021\n\t.word 0x00052C00\n\t.word 0x00051C03\n\t.word 0x00052FC2\n\t.word 0x00651821\n\t.word 0xA6020064\n\t.word 0x96020020\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA6020020\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A5B88:\n\t.word 0x00021103\n\t.word 0x96030064\n\t.word 0x96040066\n\t.word 0x00621821\n\t.word 0x24840015\n\t.word 0x30840FFF\n\t.word 0xA603001E\n\t.word 0xA6040066\n\t.L801A5BA8:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */

extern void func_801A5BCC_4AD4(u8 *, s32) __asm__("func_801A4AD4");

void func_801A5BCC_impl(u8 *arg0) __asm__("func_801A5BCC");
void func_801A5BCC_impl(u8 *arg0) {
    s32 v, shift;

    *(u16 *)(arg0 + 0x54) = *(u16 *)(arg0 + 0x54) - 0x30;
    *(u16 *)(arg0 + 0x1C) = *(u16 *)(arg0 + 0x1C) + *(u16 *)(arg0 + 0x58);
    *(u16 *)(arg0 + 0x64) = *(u16 *)(arg0 + 0x64) + *(u16 *)(arg0 + 0x5A);
    *(u16 *)(arg0 + 0x20) = *(u16 *)(arg0 + 0x20) + *(u16 *)(arg0 + 0x5C);
    v = rsin(*(s16 *)(arg0 + 0x66));
    if (v < 0) {
        v += 0xF;
    }
    shift = v >> 4;
    *(u16 *)(arg0 + 0x1E) = *(u16 *)(arg0 + 0x64) + shift;
    *(u16 *)(arg0 + 0x66) = (*(u16 *)(arg0 + 0x66) + 0x155) & 0xFFF;
    func_801A5BCC_4AD4(arg0, shift);
    if (*(s16 *)(arg0 + 0x24) >= 4) {
        arg0[0x48] -= 0x10;
        arg0[0x49] -= 0x10;
        arg0[0x4A] -= 0x10;
        if (arg0[0x48] == 0) {
            arg0[0x48] = 0x10;
            arg0[0x49] = 0x10;
            arg0[0x4A] = 0x10;
        }
    }
    if (*(s16 *)(arg0 + 0x24) >= 0xC) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A5CE0(void) {
}

s32 func_801A5CE8(EffectEntity *entity) {
    EffectHandler handlers[3] = { func_801A59AC, func_801A5BCC, (EffectHandler)func_801A5CE0 };

    handlers[entity->pc](entity);
    func_801A49E0(entity);
    entity->unk024++;
    if (entity->flags & 1) {
        if (entity->wait == 0) {
            func_801A3A00((u8 *)entity);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A5D90\nfunc_801A5D90:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x1040000A\n\t.word 0x3C04801E\n\t.word 0x3C05801A\n\t.word 0x24848960\n\t.word 0x24A553EC\n\t.word 0x24060068\n\t.word 0x0C068E8A\n\t.word 0x02003821\n\t.word 0x96030024\n\t.word 0x0806977A\n\t.word 0xA4430062\n\t.L801A5DD8:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A5DE8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A5DFC(u8 *a) {
    if (*(s16 *)(a + 0x24) >= 0x11) {
        *(u16 *)(a + 0x26) |= 0x1;
        a[0x29]++;
    }
}


void func_801A5E30(void) {
}

__asm__(".section .rodata\n\tD_801A6BC8:\n\t.word func_801A5D90\n\t.word func_801A5DFC\n\t.word func_801A5E30\n\t.section .text\n\t.globl func_801A5E38\n\tfunc_801A5E38:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24466BC8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068E80\n\t.word 0x02002021\n\t.word 0x080697B1\n\t.word 0x24020002\n\t.L801A5EC0:\n\t.word 0x00001021\n\t.L801A5EC4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_801A5ED8\nfunc_801A5ED8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x28420009\n\t.word 0x10400011\n\t.word 0x3C11801E\n\t.word 0x26318960\n\t.word 0x02202021\n\t.word 0x3C10801A\n\t.word 0x261055C8\n\t.word 0x02002821\n\t.word 0x24060068\n\t.word 0x0C068E8A\n\t.word 0x02403821\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x24060068\n\t.word 0x0C068E8A\n\t.word 0x02403821\n\t.word 0x96430024\n\t.word 0x080697D5\n\t.word 0xA4430062\n\t.L801A5F44:\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.L801A5F54:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_801A5F70(u8 *a) {
    if (*(s16 *)(a + 0x24) >= 0x11) {
        *(u16 *)(a + 0x26) |= 0x1;
        a[0x29]++;
    }
}


void func_801A5FA4(void) {
}

__asm__(".section .rodata\n\tD_801A6BD4:\n\t.word func_801A5ED8\n\t.word func_801A5F70\n\t.word func_801A5FA4\n\t.section .text\n\t.globl func_801A5FAC\n\tfunc_801A5FAC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24466BD4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068E80\n\t.word 0x02002021\n\t.word 0x0806980E\n\t.word 0x24020002\n\t.L801A6034:\n\t.word 0x00001021\n\t.L801A6038:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

extern s32 func_801A10D8(void *, void *, void *, void *, u16 *, s32);
extern u8 B3I027_801DE760[] __asm__("D_801DE760");
extern u8 D_801DA8E0[];
extern u8 D_801D8970[];
extern u8 D_801D89A0[];

void func_801A604C(u8 *arg0) {
    u16 *p = (u16 *)((u8 *)D_800EF2D0 + arg0[0x2D] * 0x9C);

    func_801A10D8(&B3I027_801DE760, &D_801DA8E0, &D_801D8970, &D_801D89A0, p, arg0[0x2D]);
    *(u16 *)(arg0 + 0x26) |= 8;
    *p |= 4;
    arg0[0x29]++;
}

void func_801A60FC(u8 *a) {
    typedef struct { u8 pad[0xCE]; u16 v; } S;
    extern S D_801DE760;
    S *p = &D_801DE760;
    u16 v = p->v + 0x200;
    p->v = v;
    if ((s16)v >= 0x1000) {
        p->v = 0x1000;
        *(u8*)(a + 0x29) = *(u8*)(a + 0x29) + 1;
    }
}

void func_801A6144(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x1C) {
        arg0[0x29] = arg0[0x29] + 1;
    }
}

__asm__(".globl func_801A6170\nfunc_801A6170:\n\t.word 0x3C03801E\n\t.word 0x2463E760\n\t.word 0x946200CE\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA46200CE\n\t.word 0x00021400\n\t.word 0x1C400018\n\t.word 0x00802821\n\t.word 0x94A20026\n\t.word 0x90A4002D\n\t.word 0x3042FFF7\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0xA4A20026\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x94620000\n\t.word 0x8CA40010\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0xA0800063\n\t.word 0x94A20026\n\t.word 0x90A30029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4A20026\n\t.word 0xA0A30029\n\t.L801A61F0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A61F8(void) {
}

__asm__(".section .rodata\n\tD_801A6BE0:\n\t.word func_801A604C\n\t.word func_801A60FC\n\t.word func_801A6144\n\t.word func_801A6170\n\t.word func_801A61F8\n\t.section .text\n");

typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2, f3, f4; } Handlers5;
extern Handlers5 D_801A6BE0;
extern u8 B3I027_801DE760[] __asm__("D_801DE760");
extern void func_801A19D0(Func801A19D0Arg *);
extern void func_801A3A00(u8 *);

s32 func_801A6200(u8 *arg0) {
    Handlers5 t = D_801A6BE0;
    u8 *p = B3I027_801DE760;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(p + 0xCC) = (*(u16 *)(p + 0xCC) + 0xA0) & 0xFFF;
    if (*(u16 *)(arg0 + 0x26) & 8) {
        func_801A19D0((Func801A19D0Arg *)p);
    }
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A3A00(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

__asm__(".globl func_801A62EC\nfunc_801A62EC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x1040000A\n\t.word 0x3C04801E\n\t.word 0x3C05801A\n\t.word 0x24848960\n\t.word 0x24A551EC\n\t.word 0x24060068\n\t.word 0x0C068E8A\n\t.word 0x02003821\n\t.word 0x96030024\n\t.word 0x080698D3\n\t.word 0xA4430062\n\t.L801A6334:\n\t.word 0x92020029\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x34630001\n\t.word 0xA2020029\n\t.word 0xA6030026\n\t.L801A634C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_801A6360(void) {
}

extern void func_801A62EC(u8 *);

s32 func_801A6368(u8 *arg0) {
    void (*t[2])(u8 *) = { func_801A62EC, (void (*)(u8 *))func_801A6360 };
    u8 *slot = (u8 *)&D_800EF2D0[*(u8 *)(*(u32 *)(arg0 + 0xC))];

    func_800B3960(slot, 0xF0, 0x400, (SVECTOR *)(arg0 + 0x1C));
    t[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A3A00(arg0);
            return 2;
        }
    }
    return 0;
void func_801A6438(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A6438(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;

void func_801A644C(u8 *arg0) {
    extern u8 D_801D3D50[];
    extern void func_801A6200(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        func_801A3A28(D_801D3D50, func_801A6200, 0x30, arg0);
        arg0[0x29]++;
    }
}


void func_801A64AC(u8 *a) {
    if (*(s16 *)(a + 0x24) >= 0x1F) {
        *(u16 *)(a + 0x26) |= 0x1;
        a[0x29]++;
    }
}


void func_801A64E0(void) {
}

__asm__(".section .rodata\n\tD_801A6BF4:\n\t.word func_801A6438\n\t.word func_801A644C\n\t.word func_801A64AC\n\t.word func_801A64E0\n\t.section .text\n\t.globl func_801A64E8\n\tfunc_801A64E8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0x3C02801A\n\t.word 0xAFBF0030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x24466BF4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x240500F0\n\t.word 0x8E62000C\n\t.word 0x24060400\n\t.word 0x90420000\n\t.word 0x2667001C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x92620029\n\t.word 0x27A30010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02602021\n\t.word 0x86620024\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x2842000D\n\t.word 0x3C04801D\n\t.word 0x24844C60\n\t.word 0x3C05801A\n\t.word 0x24A54EC0\n\t.word 0x24060060\n\t.word 0x0C068E8A\n\t.word 0x02603821\n\t.word 0x86620024\n\t.word 0x00000000\n\t.word 0x2842000D\n\t.L801A65C0:\n\t.word 0x1040001F\n\t.word 0x3C11801E\n\t.word 0x26318960\n\t.word 0x02202021\n\t.word 0x3C10801A\n\t.word 0x26105904\n\t.word 0x02002821\n\t.word 0x24060068\n\t.word 0x0C068E8A\n\t.word 0x02603821\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x24060068\n\t.word 0x02603821\n\t.word 0x0C068E8A\n\t.word 0xA4400062\n\t.word 0x02202021\n\t.word 0x3C10801A\n\t.word 0x26105CE8\n\t.word 0x02002821\n\t.word 0x24060068\n\t.word 0x02603821\n\t.word 0x24120001\n\t.word 0x0C068E8A\n\t.word 0xA4520062\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x24060068\n\t.word 0x02603821\n\t.word 0x0C068E8A\n\t.word 0xA4400062\n\t.word 0xA4520062\n\t.L801A6640:\n\t.word 0x86630024\n\t.word 0x24020010\n\t.word 0x10620003\n\t.word 0x24020017\n\t.word 0x1462000A\n\t.word 0x24020010\n\t.L801A6658:\n\t.word 0x3C04801D\n\t.word 0x24843D50\n\t.word 0x3C05801A\n\t.word 0x24A56368\n\t.word 0x24060030\n\t.word 0x0C068E8A\n\t.word 0x02603821\n\t.word 0x86630024\n\t.word 0x24020010\n\t.L801A667C:\n\t.word 0x14620007\n\t.word 0x3C04801D\n\t.word 0x24843D50\n\t.word 0x3C05801A\n\t.word 0x24A55E38\n\t.word 0x24060030\n\t.word 0x0C068E8A\n\t.word 0x02603821\n\t.L801A669C:\n\t.word 0x86630024\n\t.word 0x2402001E\n\t.word 0x14620007\n\t.word 0x3C04801D\n\t.word 0x24843D50\n\t.word 0x3C05801A\n\t.word 0x24A55FAC\n\t.word 0x24060030\n\t.word 0x0C068E8A\n\t.word 0x02603821\n\t.L801A66C4:\n\t.word 0x96620024\n\t.word 0x96630026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6620024\n\t.word 0x92620028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068E80\n\t.word 0x02602021\n\t.word 0x080699C0\n\t.word 0x24020002\n\t.L801A66FC:\n\t.word 0x00001021\n\t.L801A6700:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 + table */

extern u8 D_801D4C60[];
extern void func_801A4C14(void);
extern void func_801A3A28(void *, void *, s32, void *);
func_801A6720(u8 *a0) {
    func_801A3A28(D_801D4C60, func_801A4C14, 0x60, a0);
    a0[0x29]++;
}


void func_801A6770(u8 *arg0) {
    extern u8 D_801D3D50[];
    extern void func_801A64E8(void);
    extern void func_801A3A28();

    if (*(s16 *)(arg0 + 0x24) >= 0x19) {
        func_801A3A28(D_801D3D50, func_801A64E8, 0x30, arg0);
        arg0[0x29]++;
    }
}


__asm__(".globl func_801A67D0\nfunc_801A67D0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420046\n\t.word 0x14400011\n\t.word 0x00000000\n\t.word 0x9203002A\n\t.word 0x8E04000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A6834:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A6848(void) {
}

__asm__(".section .rodata\n\tD_801A6C04:\n\t.word func_801A6720\n\t.word func_801A6770\n\t.word func_801A67D0\n\t.word func_801A6848\n\t.section .text\n");

typedef struct { Handler f0, f1, f2, f3; } Handlers4_801A6850;
extern Handlers4_801A6850 D_801A6C04;
extern void func_801A3F44(u8 *);
extern void func_800C4764(u8 *, s32, s32);
extern u8 D_801A6C28[];

s32 func_801A6850(u8 *arg0) {
    Handlers4_801A6850 t = D_801A6C04;

    func_801A3BB4((EffectEntity *)arg0);
    func_801A3F44(arg0);
    ((Handler *)&t)[arg0[0x29]](arg0);
    if (*(s16 *)(arg0 + 0x24) == 0) {
        func_800C4764(D_801A6C28, 0, 0x80);
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A3A00(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A692C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

extern u8 D_801D3980__b3alias[] __asm__("D_801D3980");
extern void func_801A6850__b3alias(void) __asm__("func_801A6850");
extern s32 func_801A3A28__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A3A28");

void func_801A6940(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A3A28__b3alias(D_801D3980__b3alias, func_801A6850__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


__asm__(".globl func_801A6998\nfunc_801A6998:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400005\n\t.word 0x24630001\n\t.word 0x90820029\n\t.word 0xA083002A\n\t.word 0x08069A77\n\t.word 0x2442FFFF\n\t.L801A69D0:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.L801A69DC:\n\t.word 0xA0820029\n\t.L801A69E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A69E8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x5E) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801A6A18(void) {
}

__asm__(".section .rodata\n\tD_801A6C14:\n\t.word func_801A692C\n\t.word func_801A6940\n\t.word func_801A6998\n\t.word func_801A69E8\n\t.word func_801A6A18\n\t.section .text\n\t.globl func_801A6A20\n\tfunc_801A6A20:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24466C14\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x9602005C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C433738\n\t.word 0x08069AA3\n\t.word 0x3C02801D\n\t.L801A6A80:\n\t.word 0x3C02801D\n\t.word 0x8C43373C\n\t.word 0x3C02801D\n\t.L801A6A8C:\n\t.word 0xAC433734\n\t.word 0x0C068F5E\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x24843980\n\t.word 0x3C04801D\n\t.word 0x24843D50\n\t.word 0x0C02CADA\n\t.word 0xA602005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24848960\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24844C60\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068E80\n\t.word 0x02002021\n\t.word 0x08069AD6\n\t.word 0x24020002\n\t.L801A6B54:\n\t.word 0x00001021\n\t.L801A6B58:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C + table */
