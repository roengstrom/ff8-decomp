/**
 * @file effect_031.c
 * @brief Heartbreak
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801F\n\t.word 0xAFB10014\n\t.word 0x2451BCF0\n\t.word 0x02202021\n\t.word 0x3C05801F\n\t.word 0x24A5BC20\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801F\n\t.word 0xAC40B130\n\t.word 0x3C02801F\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40B134\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5CF18\n\t.word 0x24060064\n\t.word 0x0C068328\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801C\n\t.word 0x0C030EF8\n\t.word 0x248425B8\n\t.word 0x3C04801C\n\t.word 0x0C02EC21\n\t.word 0x248426E0\n\t.L801A013C:\n\t.word 0x3C04801F\n\t.word 0x2484BE60\n\t.word 0x3C05801F\n\t.word 0x24A5BD00\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801F\n\t.word 0x3C02801C\n\t.word 0x244226E0\n\t.word 0x3C03801F\n\t.word 0x3409D000\n\t.word 0xAD02B140\n\t.word 0xAC62BC08\n\t.word 0x00491021\n\t.word 0x3C03801F\n\t.word 0xAC62BC10\n\t.word 0x3C03801F\n\t.word 0xAD02B140\n\t.word 0xAC62BC0C\n\t.word 0x00491021\n\t.word 0x3C03801F\n\t.word 0xAD02B140\n\t.word 0x0C02CA80\n\t.word 0xAC62BC14\n\t.word 0x3C04801F\n\t.word 0x2484BF30\n\t.word 0x3C05801F\n\t.word 0x24A5BE70\n\t.word 0x2406003C\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801F\n\t.word 0x2484BBF0\n\t.word 0x3C05801F\n\t.word 0x24A5B400\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801F\n\t.word 0x24840840\n\t.word 0x3C05801F\n\t.word 0x24A5F760\n\t.word 0x240601B0\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801F\n\t.word 0x2484F750\n\t.word 0x3C05801F\n\t.word 0x24A5C550\n\t.word 0x24060080\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x3C04801F\n\t.word 0x2484B3D0\n\t.word 0x3C05801F\n\t.word 0x24A5B150\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_801A0244\nfunc_801A0244:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801F\n\t.word 0xA2020850\n\t.word 0x0C0083E1\n\t.word 0x26100850\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801F\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC620864\n\t.word 0x3C03801F\n\t.word 0x24020014\n\t.word 0xAC620868\n\t.word 0x3C03801F\n\t.word 0x24020003\n\t.word 0xAC62086C\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 D_801F0850[];
extern s32 D_801EBC00;
extern s32 D_801F0864;
extern s32 D_801F0868;
extern s32 D_801F086C;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);


void func_801A0394(u32 arg0) {
    u8 sp18[0x10];
    void *ot = D_800FA5E8->frontOT;
    s32 var_a1;

    var_a1 = 7;
    do {
        sp18[var_a1] = D_801F0850[arg0 & 0xF];
        arg0 >>= 4;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    sp18[8] = 0;
    D_801EBC00 = (s32)func_8002C56C(ot, (void *)D_801EBC00, D_801F0864, D_801F0868, sp18, D_801F086C);
    D_801F0864 += 0x48;
}


extern s32 D_801F0864;
extern s32 D_801F0868;

void func_801A0440(void) {
    D_801F0864 = 0xA;
    D_801F0868 += 0xA;
}

void func_801A0460(void) {
}

void func_801A0468(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801EBC00;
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
    D_801EBC00 = (s32)p;
}

void func_801A0564(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801EBC00;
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
    D_801EBC00 = (s32)p;
}

void func_801A0660(u16 *arg0) {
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

void func_801A0698(MATRIX *m, s32 angle) {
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

void func_801A0828(MATRIX *m, s32 angle) {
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
void func_801A0B70(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A0660((u16 *)&m);
    func_801A0828(&m, angles.vy);
    func_801A0698(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_801A09B4(MATRIX *m, s32 angle) {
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
void func_801A0B70(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A0660((u16 *)&m);
    func_801A0828(&m, angles.vy);
    func_801A0698(&m, angles.vx);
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

s32 func_801A0B40(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_801A0B70(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A0660((u16 *)&m);
    func_801A0828(&m, angles.vy);
    func_801A0698(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_801A0C78(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A0CA0\nfunc_801A0CA0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x08068385\n\t.word 0x00001021\n\t.L801A0CD0:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A0CDC:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A0CE8:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A0CFC:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x08068384\n\t.word 0xACE70010\n\t.L801A0D14:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806834C\n\t.word 0xACE70014\n\t.L801A0D2C:\n\t.word 0xACE20014\n\t.L801A0D30:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A0E10:\n\t.word 0x00E01021\n\t.L801A0E14:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A0E2C(EffectEntity *entity) {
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

void func_801A0F60(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0F90(u8 *arg0, u8 *arg1) {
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

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

void func_801A0FC0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A0FF0(EffectEntity *entity) {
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

void func_801A112C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A115C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A118C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A11BC\nfunc_801A11BC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A1268:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x080684C0\n\t.word 0xA6220018\n\t.L801A12E0:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A1300:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x080684D1\n\t.word 0xA622001A\n\t.L801A1324:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A1344:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x080684E2\n\t.word 0xA622001C\n\t.L801A1368:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A1388:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A139C:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1408(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

typedef struct {
    u16 pad[0x24];
    u16 unk48, unk4A, unk4C, unk4E, unk50, unk52, unk54;
} UnkA1458Inner;
typedef struct {
    u8 pad[0x14];
    UnkA1458Inner *unk14;
} UnkA1458Outer;

s32 func_801A1458(UnkA1458Outer *arg0) {
    UnkA1458Inner *p = arg0->unk14;
    s32 tx = (u16) p->unk50 - (u16) p->unk48;
    s16 x = (s16) tx;
    s32 ty = (u16) p->unk52 - (u16) p->unk4A;
    s16 y = (s16) ty;
    s32 tz = (u16) p->unk54 - (u16) p->unk4C;
    s16 z = (s16) tz;
    s32 v;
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


    if (x > y) {
        if (x > z) {
            v = x + (s32) ((u32) (tx << 0x10) >> 0x1F);
        } else {
            v = z + (s32) ((u32) (tz << 0x10) >> 0x1F);
        }
    } else {
        if (z >= y) {
            v = z + (s32) ((u32) (tz << 0x10) >> 0x1F);
        } else {
            v = y + (s32) ((u32) (ty << 0x10) >> 0x1F);
        }
    }
    return v >> 1;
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


s16 func_801A14FC(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return diff / 2;
    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s32 func_801A152C(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A1584(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A15A8(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A15F0(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A1638(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A16F0(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1744(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A17B0(s32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0 = 0;
        arg0++;
    }
}

__asm__(".globl func_801A17E8\nfunc_801A17E8:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C20038\n\t.word 0x8FC30030\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24070001\n\t.word 0x97C20026\n\t.word 0x00003821\n\t.word 0x34420001\n\t.word 0x0806863C\n\t.word 0xA7C20026\n\t.L801A1860:\n\t.word 0x240200FE\n\t.word 0x14620015\n\t.word 0x00000000\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440001D\n\t.word 0x24020001\n\t.word 0x97C20038\n\t.word 0x8FC30030\n\t.word 0x24420001\n\t.word 0xA7C20038\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30037\n\t.word 0xBBC30034\n\t.word 0x0806863D\n\t.word 0x24020001\n\t.L801A18BC:\n\t.word 0x87C20038\n\t.word 0x8FC30030\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30037\n\t.word 0xBBC30034\n\t.word 0x97C20038\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C20038\n\t.L801A18F0:\n\t.word 0x24020001\n\t.L801A18F4:\n\t.word 0x14E20057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C080078\n\t.word 0x35080140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA80020\n\t.word 0x3C08801F\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D10BC00\n\t.word 0x8FC20034\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30034\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA80020\n\t.word 0x02002821\n\t.word 0xAE080014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30034\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20034\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA80020\n\t.word 0x02002821\n\t.word 0xAE08000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C08801F\n\t.word 0xAD10BC00\n\t.L801A1A54:\n\t.word 0x97C20024\n\t.word 0x97C30026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA7C20024\n\t.word 0x93C20028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x03C02021\n\t.word 0x080686A4\n\t.word 0x24020002\n\t.L801A1A8C:\n\t.word 0x00001021\n\t.L801A1A90:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2DC */

__asm__(".globl func_801A1AC4\nfunc_801A1AC4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C10801F\n\t.word 0x8E22004C\n\t.word 0x8E07BC00\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02BC00\n\t.L801A1B48:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

s32 func_801A1B60(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


__asm__(".globl func_801A1BA8\nfunc_801A1BA8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x08068746\n\t.word 0xA7A30014\n\t.L801A1C0C:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L801A1C4C:\n\t.word 0x00101040\n\t.L801A1C50:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801F\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08068724\n\t.word 0xA462B104\n\t.L801A1C88:\n\t.word 0x3C02801F\n\t.word 0xA440B104\n\t.L801A1C90:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801F\n\t.word 0x2484B100\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L801A1D18:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

void func_801A1D3C(u8 *arg0) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    u16 u78;
    u16 u7A;
    u16 angle;

    u78 = *(u16 *)(arg0 + 0x78);
    u7A = *(u16 *)(arg0 + 0x7A);
    a = *(s16 *)(arg0 + 0x78) * 0x300;
    angle = u7A + 0x80;
    *(u16 *)(arg0 + 0x7A) = angle;
    if (a < 0) {
        a += 0xFFF;
    }
    *(u16 *)(arg0 + 0x78) = u78 - (a >> 0xC);

    b = *(s16 *)(arg0 + 0x7A) * 0x300;
    if (b < 0) {
        b += 0xFFF;
    }
    *(u16 *)(arg0 + 0x7A) = *(u16 *)(arg0 + 0x7A) - (b >> 0xC);

    c = *(s16 *)(arg0 + 0x7C) * 0x300;
    if (c < 0) {
        c += 0xFFF;
    }
    *(u16 *)(arg0 + 0x7C) = *(u16 *)(arg0 + 0x7C) - (c >> 0xC);

    d = *(s16 *)(arg0 + 0x78);
    if (d < 0) {
        d += 0xF;
    }
    *(u16 *)(arg0 + 0x1C) = *(u16 *)(arg0 + 0x1C) + (d >> 4);

    e = *(s16 *)(arg0 + 0x7A);
    if (e < 0) {
        e += 0xF;
    }
    *(u16 *)(arg0 + 0x1E) = *(u16 *)(arg0 + 0x1E) + (e >> 4);

    f = *(s16 *)(arg0 + 0x7C);
    if (f < 0) {
        f += 0xF;
    }
    *(u16 *)(arg0 + 0x20) = *(u16 *)(arg0 + 0x20) + (f >> 4);

    if (func_801A1B60(arg0) != 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A1E68(void) {
}

__asm__(".globl func_801A1E70\nfunc_801A1E70:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x3C02801A\n\t.word 0x24421D3C\n\t.word 0xAFA20010\n\t.word 0x3C02801A\n\t.word 0x24421E68\n\t.word 0xAFA20014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C0686B1\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x02002021\n\t.word 0x080687BF\n\t.word 0x24020002\n\t.L801A1EF8:\n\t.word 0x00001021\n\t.L801A1EFC:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A1F10\nfunc_801A1F10:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0x3C04801F\n\t.word 0x2484F750\n\t.word 0x3C05801A\n\t.word 0x24A51E70\n\t.word 0x24060080\n\t.word 0x02803821\n\t.word 0xAFBF0024\n\t.word 0x0C068328\n\t.word 0xAFB3001C\n\t.word 0x00409821\n\t.word 0x8A82001F\n\t.word 0x9A82001C\n\t.word 0x8A830023\n\t.word 0x9A830020\n\t.word 0xAA62001F\n\t.word 0xBA62001C\n\t.word 0xAA630023\n\t.word 0xBA630020\n\t.word 0xAE70004C\n\t.word 0x0C011F3D\n\t.word 0xA6710052\n\t.word 0x30510FFF\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00129400\n\t.word 0x00128403\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1FB0:\n\t.word 0x00021303\n\t.word 0xA6620078\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1FD4:\n\t.word 0x00021303\n\t.word 0xA662007A\n\t.word 0x001217C2\n\t.word 0x02021021\n\t.word 0x00021043\n\t.word 0x0C011F3D\n\t.word 0xA662007C\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x26840058\n\t.word 0x8662007C\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA662007C\n\t.L801A200C:\n\t.word 0x26650078\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C */

__asm__(".globl func_801A203C\nfunc_801A203C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0xAFBF0048\n\t.word 0xAFB30044\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8E42000C\n\t.word 0x2647001C\n\t.word 0x90420000\n\t.word 0x00C08821\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x0C02CE58\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x02203021\n\t.word 0x27B00018\n\t.word 0x0C0686EA\n\t.word 0x02003821\n\t.word 0x02002021\n\t.word 0x0C0681A6\n\t.word 0x24050400\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x24030020\n\t.word 0x2402FFE0\n\t.word 0xA7A30010\n\t.word 0xA7A20012\n\t.word 0x0C010135\n\t.word 0xA7A30014\n\t.word 0x9642001C\n\t.word 0x97A30010\n\t.word 0x3C102AAA\n\t.word 0x00431021\n\t.word 0xA642001C\n\t.word 0x9642001E\n\t.word 0x97A30012\n\t.word 0x3610AAAB\n\t.word 0x00431021\n\t.word 0xA642001E\n\t.word 0x96420020\n\t.word 0x97A30014\n\t.word 0x3C13801B\n\t.word 0x00431021\n\t.word 0xA6420020\n\t.L801A211C:\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x2665DC40\n\t.word 0x24060007\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083A43\n\t.word 0x00E33823\n\t.word 0x00071840\n\t.word 0x00671821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x00021400\n\t.word 0x0C0687C4\n\t.word 0x00023C03\n\t.word 0x2A220004\n\t.word 0x1440FFEC\n\t.word 0x00000000\n\t.word 0x00008821\n\t.word 0x3C102AAA\n\t.word 0x3610AAAB\n\t.word 0x3C13801B\n\t.L801A2180:\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x2665DD1C\n\t.word 0x24060008\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083A83\n\t.word 0x00E33823\n\t.word 0x00071840\n\t.word 0x00671821\n\t.word 0x00031AC0\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0x00021400\n\t.word 0x0C0687C4\n\t.word 0x00023C03\n\t.word 0x2A220010\n\t.word 0x1440FFEC\n\t.word 0x00000000\n\t.word 0x00008821\n\t.word 0x3C10801B\n\t.L801A21DC:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00403821\n\t.word 0x24470FFF\n\t.L801A21F0:\n\t.word 0x02402021\n\t.word 0x2605DC40\n\t.word 0x24060007\n\t.word 0x00073B03\n\t.word 0x00073B00\n\t.word 0x00473823\n\t.word 0x24E70800\n\t.word 0x00073C00\n\t.word 0x0C0687C4\n\t.word 0x00073C03\n\t.word 0x26310001\n\t.word 0x2A220006\n\t.word 0x1440FFEE\n\t.word 0x00000000\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

__asm__(".globl func_801A2258\nfunc_801A2258:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0xAFBF0048\n\t.word 0xAFB30044\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8E42000C\n\t.word 0x2647001C\n\t.word 0x90420000\n\t.word 0x00C08821\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x0C02CE58\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x02203021\n\t.word 0x27B00018\n\t.word 0x0C0686EA\n\t.word 0x02003821\n\t.word 0x02002021\n\t.word 0x0C0681A6\n\t.word 0x24050400\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x24030020\n\t.word 0x2402FFE0\n\t.word 0xA7A30010\n\t.word 0xA7A20012\n\t.word 0x0C010135\n\t.word 0xA7A30014\n\t.word 0x9642001C\n\t.word 0x97A30010\n\t.word 0x3C102AAA\n\t.word 0x00431021\n\t.word 0xA642001C\n\t.word 0x9642001E\n\t.word 0x97A30012\n\t.word 0x3610AAAB\n\t.word 0x00431021\n\t.word 0xA642001E\n\t.word 0x96420020\n\t.word 0x97A30014\n\t.word 0x3C13801B\n\t.word 0x00431021\n\t.word 0xA6420020\n\t.L801A2338:\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x2665DC40\n\t.word 0x24060007\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083A43\n\t.word 0x00E33823\n\t.word 0x00071840\n\t.word 0x00671821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x00021400\n\t.word 0x0C0687C4\n\t.word 0x00023C03\n\t.word 0x2A220002\n\t.word 0x1440FFEC\n\t.word 0x00000000\n\t.word 0x00008821\n\t.word 0x3C102AAA\n\t.word 0x3610AAAB\n\t.word 0x3C13801B\n\t.L801A239C:\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x2665DD1C\n\t.word 0x24060008\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083A83\n\t.word 0x00E33823\n\t.word 0x00071840\n\t.word 0x00671821\n\t.word 0x00031AC0\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0x00021400\n\t.word 0x0C0687C4\n\t.word 0x00023C03\n\t.word 0x2A220008\n\t.word 0x1440FFEC\n\t.word 0x00000000\n\t.word 0x00008821\n\t.word 0x3C10801B\n\t.L801A23F8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00403821\n\t.word 0x24470FFF\n\t.L801A240C:\n\t.word 0x02402021\n\t.word 0x2605DC40\n\t.word 0x24060007\n\t.word 0x00073B03\n\t.word 0x00073B00\n\t.word 0x00473823\n\t.word 0x24E70800\n\t.word 0x00073C00\n\t.word 0x0C0687C4\n\t.word 0x00073C03\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFEE\n\t.word 0x00000000\n\t.word 0x96420026\n\t.word 0x92430029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6420026\n\t.word 0xA2430029\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

void func_801A247C(void) {
}

__asm__(".section .rodata\n\tD_801AD150:\n\t.word func_801A203C\n\t.word func_801A2258\n\t.word func_801A247C\n\t.section .text\n\t.globl func_801A2484\n\tfunc_801A2484:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446D150\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x02002021\n\t.word 0x08068944\n\t.word 0x24020002\n\t.L801A250C:\n\t.word 0x00001021\n\t.L801A2510:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_801A2524\nfunc_801A2524:\n\t.word 0x3C02801B\n\t.word 0x2442D8B0\n\t.word 0xAC82004C\n\t.word 0x90820029\n\t.word 0x24030012\n\t.word 0xA4830052\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x24 */

void func_801A2548(u8 *a) {
    if (((s32 (*)(void))func_801A1B60)()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A2590(void) {
}

__asm__(".section .rodata\n\tD_801AD15C:\n\t.word func_801A2524\n\t.word func_801A2548\n\t.word func_801A2590\n\t.section .text\n");

typedef void (*FnA2598)(u8 *);
typedef struct { FnA2598 f0, f1, f2; } FTA2598;
extern FTA2598 D_801AD15C;
extern void func_801A1AC4(u8 *arg0);
extern void func_801A0C78(u8 *arg0);

s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A2598(u8 *arg0) {
    FTA2598 t = D_801AD15C;

    ((FnA2598 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801ADAAC[];
extern s32 rand(void);
void func_801A2640(u8 *a) {
    *(s32 *)(a + 0x4C) = (s32)&D_801ADAAC;
    *(u16 *)(a + 0x52) = 0xE;
    *(s16 *)(a + 0x7A) = -(rand() & 0x1FF);
    a[0x29]++;
}
; /* 0x54 */

void func_801A2694(u8 *arg0) {
    s16 a = *(u16 *) (arg0 + 0x7A) + 0x80;
    s32 v = a * 0x300;
    u16 t;
    s32 b;

    *(u16 *) (arg0 + 0x7A) = a;
    if (v < 0) v += 0xFFF;
    t = a - (v >> 0xC);
    *(u16 *) (arg0 + 0x7A) = t;
    b = (s16) t;
    if (b < 0) b += 0xF;
    *(u16 *) (arg0 + 0x1E) += b >> 4;
    if (func_801A1B60(arg0) != 0) {
        *(u16 *) (arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A273C(void) {
}

__asm__(".section .rodata\n\tD_801AD168:\n\t.word func_801A2640\n\t.word func_801A2694\n\t.word func_801A273C\n\t.section .text\n");

typedef void (*FnA2744)(u8 *);
typedef struct { FnA2744 f0, f1, f2; } FTA2744;
extern FTA2744 D_801AD168;

s32 func_801A2744(u8 *arg0) {
    FTA2744 t = D_801AD168;

    ((FnA2744 *) &t)[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801A27EC(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A2808(void) {
}

__asm__(".globl func_801A2810\nfunc_801A2810:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0x3C02801A\n\t.word 0x244227EC\n\t.word 0xAFA20010\n\t.word 0x3C02801A\n\t.word 0x24422808\n\t.word 0xAFA20014\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x02002021\n\t.word 0x08068A25\n\t.word 0x24020002\n\t.L801A2890:\n\t.word 0x00001021\n\t.L801A2894:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A28A8\nfunc_801A28A8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x08068A45\n\t.word 0x02201021\n\t.L801A28C8:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A28E0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A28F8:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x08068A44\n\t.word 0x00711821\n\t.L801A290C:\n\t.word 0x02231823\n\t.L801A2910:\n\t.word 0x00601021\n\t.L801A2914:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

s32 func_801A292C(s32 arg0, s32 arg1) {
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

__asm__(".globl func_801A29D0\nfunc_801A29D0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C068A4B\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C068A4B\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C068A4B\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A2A48(s32 *arg0, MATRIX *m) {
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
    func_801A0660((u16 *)m);
    if (rot[2]) {
        func_801A09B4(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0698(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0828(m, rot[1]);
    }
}

__asm__(".globl func_801A2B14\nfunc_801A2B14:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C068A4B\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L801A2B64:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x08068AE5\n\t.word 0x00601021\n\t.L801A2B7C:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L801A2B84:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L801A2B90:\n\t.word 0x00601021\n\t.L801A2B94:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A2BA8\nfunc_801A2BA8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C068AC5\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C068AC5\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C068AC5\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A2C20\nfunc_801A2C20:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00051400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0xAFBF0014\n\t.word 0x0C068A2A\n\t.word 0x00052023\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00501821\n\t.word 0x0460000C\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x28621000\n\t.word 0x1440000C\n\t.word 0x00601021\n\t.word 0x2463F000\n\t.L801A2C74:\n\t.word 0x28621000\n\t.word 0x1040FFFE\n\t.word 0x2463F000\n\t.word 0x24631000\n\t.word 0x08068B27\n\t.word 0x00601021\n\t.L801A2C8C:\n\t.word 0x1860FFFF\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x00601021\n\t.L801A2C9C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A2CB0\nfunc_801A2CB0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x86240000\n\t.word 0x86450000\n\t.word 0x0C068B08\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x86240002\n\t.word 0x86450002\n\t.word 0x0C068B08\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x86240004\n\t.word 0x86450004\n\t.word 0x0C068B08\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A2D28(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A2D58(s32 arg0, s32 *arg1) {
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

void func_801A2DB4(s32 arg0, s32 *arg1) {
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

__asm__(".globl func_801A2E80\nfunc_801A2E80:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x868201CA\n\t.word 0x8E63012C\n\t.word 0x8E650130\n\t.word 0x8E660134\n\t.word 0x00621821\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x3C02801F\n\t.word 0x90640000\n\t.word 0x8C47B3E8\n\t.word 0x90A30000\n\t.word 0x00042080\n\t.word 0x00031880\n\t.word 0x8CE2022C\n\t.word 0x8CE50230\n\t.word 0x00822021\n\t.word 0x00651821\n\t.word 0x90C20000\n\t.word 0x8C920000\n\t.word 0x8C700000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C510000\n\t.word 0x1200003B\n\t.word 0x00000000\n\t.word 0x12200039\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x26490008\n\t.word 0x26080008\n\t.word 0x26270008\n\t.word 0x00002821\n\t.word 0x00403021\n\t.word 0x24021000\n\t.word 0x868301CA\n\t.word 0x8E640138\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x84630000\n\t.word 0x8E440004\n\t.word 0x00431023\n\t.word 0xACC30004\n\t.word 0x18800025\n\t.word 0xACC20000\n\t.L801A2F58:\n\t.word 0x8CCA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25080008\n\t.word 0x8CCA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFDD\n\t.word 0x25290008\n\t.L801A2FE8:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.L801A2FF0:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

#include "effect/lib/emit_flat.h"

DEFINE_FLAT_TRI(func_801A3014)

DEFINE_FLAT_QUAD(func_801A32E0)

__asm__(".globl func_801A3604\nfunc_801A3604:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000CC\n\t.word 0xAD4E0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801A3658:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A36CC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A36F0:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400083\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08068DE4\n\t.word 0x00431021\n\t.L801A3780:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A3790:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A3798:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08068DF3\n\t.word 0x00431021\n\t.L801A37BC:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A37CC:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A37D8:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400056\n\t.word 0x00000000\n\t.L801A3804:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A383C:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3854:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A386C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3884:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A389C:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A38B8:\n\t.word 0x10460027\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A3904:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3958:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF3C\n\t.word 0x25CE0014\n\t.L801A396C:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_801A398C\nfunc_801A398C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000E6\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L801A39D4:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A3A4C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A3A70:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x00021402\n\t.word 0xAD220020\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08068EC7\n\t.word 0x00431021\n\t.L801A3B0C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A3B1C:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A3B24:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08068ED6\n\t.word 0x00431021\n\t.L801A3B48:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A3B58:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A3B64:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A3B90:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3BE0:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3BF8:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3C10:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3C28:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3C40:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A3C58:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3C80:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3C9C:\n\t.word 0x2402000F\n\t.word 0x10620027\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A3CEC:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3D40:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF21\n\t.word 0x25CE0018\n\t.L801A3D54:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

__asm__(".globl func_801A3D70\nfunc_801A3D70:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000AF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E90014\n\t.L801A3DB8:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A3E30:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A3E54:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400075\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L801A3EB4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3EEC:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3F04:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3F1C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3F34:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3F4C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3F68:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08068FFE\n\t.word 0x2529001C\n\t.L801A3FDC:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x2529001C\n\t.L801A3FF8:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4048:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF58\n\t.word 0x25AD0014\n\t.L801A405C:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_801A4078\nfunc_801A4078:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000CF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E9001C\n\t.L801A40C0:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A4138:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A415C:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400095\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L801A41BC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A420C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A4224:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A423C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A4254:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A426C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A4284:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A42AC:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A42C8:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080690E0\n\t.word 0x25290024\n\t.L801A4358:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290024\n\t.L801A4380:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A43D0:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF38\n\t.word 0x25AD0018\n\t.L801A43E4:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_801A4400\nfunc_801A4400:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000DC\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E9001C\n\t.L801A4448:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A44C0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A44E4:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400093\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95430010\n\t.word 0x08069161\n\t.word 0x00431021\n\t.L801A4574:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A4584:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L801A458C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430014\n\t.word 0x08069170\n\t.word 0x00431021\n\t.L801A45B0:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A45C0:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00004021\n\t.L801A45CC:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L801A45F8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4630:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A4648:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A4660:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A4678:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4690:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A46AC:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x080691CF\n\t.word 0x25290028\n\t.L801A4720:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290028\n\t.L801A473C:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A478C:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF2B\n\t.word 0x25AD001C\n\t.L801A47A0:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_801A47BC\nfunc_801A47BC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000FF\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90028\n\t.L801A4804:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A487C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A48A0:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B3\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08069253\n\t.word 0x00431021\n\t.L801A493C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A494C:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A4954:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08069262\n\t.word 0x00431021\n\t.L801A4978:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A4988:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A4994:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L801A49C0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4A10:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A4A28:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A4A40:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A4A58:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4A70:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A4A88:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A4AB0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A4ACC:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080692E1\n\t.word 0x25290034\n\t.L801A4B5C:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290034\n\t.L801A4B84:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4BD4:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF08\n\t.word 0x25AD0024\n\t.L801A4BE8:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

__asm__(".globl func_801A4C04\nfunc_801A4C04:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A4C44:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A4C64:\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068C05\n\t.word 0x02403021\n\t.word 0x0806932F\n\t.word 0x00403821\n\t.L801A4CB4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A4CBC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068CB8\n\t.word 0x02403021\n\t.word 0x0806933C\n\t.word 0x00403821\n\t.L801A4CE8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A4CF0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068D81\n\t.word 0x02403021\n\t.word 0x08069349\n\t.word 0x00403821\n\t.L801A4D1C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A4D24:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068E63\n\t.word 0x02403021\n\t.word 0x08069356\n\t.word 0x00403821\n\t.L801A4D50:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A4D58:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068F5C\n\t.word 0x02403021\n\t.word 0x08069363\n\t.word 0x00403821\n\t.L801A4D84:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A4D8C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06901E\n\t.word 0x02403021\n\t.word 0x08069370\n\t.word 0x00403821\n\t.L801A4DB8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A4DC0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069100\n\t.word 0x02403021\n\t.word 0x0806937D\n\t.word 0x00403821\n\t.L801A4DEC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A4DF4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0691EF\n\t.word 0x02403021\n\t.word 0x0806938A\n\t.word 0x00403821\n\t.L801A4E20:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A4E28:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_801A4E48\nfunc_801A4E48:\n\t.word 0x3C03801F\n\t.word 0x8C66B13C\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420170\n\t.word 0x00000000\n\t.word 0xACC2FFA8\n\t.word 0x24C2FFA8\n\t.word 0x00409821\n\t.word 0xAE60001C\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC73B13C\n\t.word 0x24020030\n\t.word 0xAE62001C\n\t.L801A4EA4:\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8A42016F\n\t.word 0x9A42016C\n\t.word 0x00000000\n\t.word 0xA8C2FFB3\n\t.word 0xB8C2FFB0\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.L801A4EE4:\n\t.word 0x924301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x264200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07BC00\n\t.word 0x0C069301\n\t.word 0x24A50044\n\t.word 0x08069405\n\t.word 0xAE02BC00\n\t.L801A4F5C:\n\t.word 0x924201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00008821\n\t.word 0x265400AC\n\t.word 0x3C15801F\n\t.word 0x02408021\n\t.L801A4F78:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE4200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE4200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE4200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7BC00\n\t.word 0x0C069301\n\t.word 0x24A50044\n\t.word 0xAEA2BC00\n\t.word 0x924201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L801A5014:\n\t.word 0x3C03801F\n\t.word 0x8C62B13C\n\t.word 0x00000000\n\t.word 0x24420058\n\t.word 0xAC62B13C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801A5050\nfunc_801A5050:\n\t.word 0x3C03801F\n\t.word 0x8C62B3E8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x1200001D\n\t.word 0x24120001\n\t.word 0x00608821\n\t.L801A5080:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x14520014\n\t.word 0x00000000\n\t.word 0x8E23B3E8\n\t.word 0x920201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E020170\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C069392\n\t.word 0x02002021\n\t.L801A50DC:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFE6\n\t.word 0x00000000\n\t.L801A50EC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A5108\nfunc_801A5108:\n\t.word 0x27BDFF50\n\t.word 0xAFB3009C\n\t.word 0x00809821\n\t.word 0xAFB500A4\n\t.word 0x00A0A821\n\t.word 0xAFBF00A8\n\t.word 0xAFB400A0\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8A620197\n\t.word 0x9A620194\n\t.word 0x8A63019B\n\t.word 0x9A630198\n\t.word 0xAA6200CF\n\t.word 0xBA6200CC\n\t.word 0xAA6300D3\n\t.word 0xBA6300D0\n\t.word 0x866301CA\n\t.word 0x8EA200D8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CC\n\t.word 0x8EA200DC\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CE\n\t.word 0x94630000\n\t.word 0x966400D0\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CE\n\t.word 0x8EA200E0\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x30420FFF\n\t.word 0x00832021\n\t.word 0xA66400D0\n\t.word 0x00801821\n\t.word 0xA66200CC\n\t.word 0x966200CE\n\t.word 0x30630FFF\n\t.word 0xA66300D0\n\t.word 0x30420FFF\n\t.word 0xA66200CE\n\t.word 0x8E6200DC\n\t.word 0x8E6300E0\n\t.word 0x8E6400E4\n\t.word 0x8E6500E8\n\t.word 0xAE62011C\n\t.word 0xAE630120\n\t.word 0xAE640124\n\t.word 0xAE650128\n\t.word 0x92A30027\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062006D\n\t.word 0x00000000\n\t.word 0x0806952F\n\t.word 0x00000000\n\t.L801A5218:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00008821\n\t.word 0x02608021\n\t.word 0x0220A021\n\t.word 0x02609021\n\t.L801A5234:\n\t.word 0x26620184\n\t.word 0x14400003\n\t.word 0x26620174\n\t.word 0x10400027\n\t.word 0x00000000\n\t.L801A5248:\n\t.word 0x8E420174\n\t.word 0x8E430184\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420174\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00112880\n\t.word 0x24A50174\n\t.word 0x0C068B56\n\t.word 0x02652821\n\t.L801A5278:\n\t.word 0x00112140\n\t.word 0x2484000C\n\t.word 0x02642021\n\t.word 0x27A50050\n\t.word 0xAFA00050\n\t.word 0x8E420174\n\t.word 0x27A60060\n\t.word 0xAFA00058\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xAFA20054\n\t.word 0x8E02012C\n\t.word 0x8FA30060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8FA30064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020130\n\t.word 0x8E020134\n\t.word 0x8FA30068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020134\n\t.L801A52E0:\n\t.word 0x8E020220\n\t.word 0x8E040260\n\t.word 0x8E030224\n\t.word 0x8E050264\n\t.word 0x00441021\n\t.word 0xAE020220\n\t.word 0x8E020228\n\t.word 0x8E040268\n\t.word 0x00651821\n\t.word 0xAE030224\n\t.word 0x8E0301E0\n\t.word 0x8E050220\n\t.word 0x00441021\n\t.word 0xAE020228\n\t.word 0x8E0201E4\n\t.word 0x8E040224\n\t.word 0x00651821\n\t.word 0xAE0301E0\n\t.word 0x8E0301E8\n\t.word 0x8E050228\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE0201E4\n\t.word 0xAE0301E8\n\t.word 0x8E6301DC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0201E4\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x268501E0\n\t.word 0x0C068B6D\n\t.word 0x02652821\n\t.L801A5368:\n\t.word 0x26940010\n\t.word 0x26520004\n\t.word 0x26310001\n\t.word 0x8E02012C\n\t.word 0x8E0301E0\n\t.word 0x8E0401E4\n\t.word 0x8E0501E8\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8E030134\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE020130\n\t.word 0xAE030134\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFA0\n\t.word 0x26100010\n\t.word 0x0806952F\n\t.word 0x00000000\n\t.L801A53C0:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040003C\n\t.word 0x00008821\n\t.word 0x27B40070\n\t.word 0x2412012C\n\t.word 0x02608021\n\t.L801A53DC:\n\t.word 0x866201CA\n\t.word 0x8EA3013C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE02012C\n\t.word 0x866201CA\n\t.word 0x8EA30140\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020130\n\t.word 0x866201CA\n\t.word 0x8EA30144\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020134\n\t.word 0x8E6601BC\n\t.word 0x00000000\n\t.word 0x10C00011\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A548C:\n\t.word 0x0C068198\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x02722821\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFC9\n\t.word 0x26100010\n\t.L801A54BC:\n\t.word 0x92A40026\n\t.word 0x24020001\n\t.word 0x148200A1\n\t.word 0x00000000\n\t.word 0x92A3001D\n\t.word 0x8E7001BC\n\t.word 0x10640035\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x27B10070\n\t.word 0x080695C1\n\t.word 0x00000000\n\t.L801A54F4:\n\t.word 0x10620054\n\t.word 0x24020003\n\t.word 0x1062006B\n\t.word 0x3C02801F\n\t.word 0x080695C1\n\t.word 0x00000000\n\t.L801A550C:\n\t.word 0x0C068198\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A555C:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06826D\n\t.word 0x02202021\n\t.L801A5574:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x02202021\n\t.L801A558C:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0005B\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x02202021\n\t.word 0x080695C1\n\t.word 0x00000000\n\t.L801A55AC:\n\t.word 0x27B10070\n\t.word 0x0C068198\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A5600:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x02202021\n\t.L801A5618:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x02202021\n\t.L801A5630:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x02202021\n\t.word 0x080695BF\n\t.word 0x00000000\n\t.L801A5648:\n\t.word 0x3C02801F\n\t.word 0x27B00070\n\t.word 0x8C44B138\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06826D\n\t.word 0x02002021\n\t.L801A5674:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x02002021\n\t.L801A568C:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x02002021\n\t.word 0x080695C1\n\t.word 0x00000000\n\t.L801A56AC:\n\t.word 0x27B00070\n\t.word 0x8C44B138\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x02002021\n\t.L801A56D4:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x02002021\n\t.L801A56EC:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A56FC:\n\t.word 0x0C06826D\n\t.word 0x00000000\n\t.L801A5704:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008821\n\t.word 0x27B20010\n\t.word 0x2410012C\n\t.L801A571C:\n\t.word 0x27A40070\n\t.word 0x02702821\n\t.word 0x0C00FF61\n\t.word 0x02403021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x26100010\n\t.word 0x080695E7\n\t.word 0x00000000\n\t.L801A574C:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A5764:\n\t.word 0x8CC2012C\n\t.word 0x8CC30130\n\t.word 0x8CC40134\n\t.word 0x8CC50138\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.L801A579C:\n\t.word 0x92A30022\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x0806962B\n\t.word 0x00000000\n\t.L801A57BC:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A57D4:\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.word 0x0806962B\n\t.word 0x00000000\n\t.L801A5814:\n\t.word 0x8E6801BC\n\t.word 0x00000000\n\t.word 0x11000023\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A583C:\n\t.word 0x8D02004C\n\t.word 0x8D030050\n\t.word 0x8D040054\n\t.word 0x8D050058\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x8CC200DC\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC200DC\n\t.word 0x8CC200E0\n\t.word 0x8CE30004\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xACC200E0\n\t.word 0x8CC200E4\n\t.word 0x8CE30008\n\t.word 0x24E70010\n\t.word 0x00431021\n\t.word 0xACC200E4\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x24C60010\n\t.L801A58AC:\n\t.word 0x92A3001B\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00008821\n\t.word 0x02601821\n\t.L801A58D0:\n\t.word 0xAC6000E0\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFFB\n\t.word 0x24630010\n\t.L801A58E8:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x808 */

__asm__(".globl func_801A5910\nfunc_801A5910:\n\t.word 0x90A30016\n\t.word 0x24050001\n\t.word 0x1065002F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x0806967F\n\t.word 0x00000000\n\t.L801A5938:\n\t.word 0x24020002\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x0806967F\n\t.word 0x00000000\n\t.L801A594C:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.word 0x0806967F\n\t.word 0xA08501D2\n\t.L801A5978:\n\t.word 0x908201D0\n\t.word 0x908301D4\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x908201D5\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2442FFFF\n\t.word 0x908301D3\n\t.word 0xA08201D5\n\t.word 0xA08301D0\n\t.L801A59B4:\n\t.word 0x908301D0\n\t.word 0x908201D1\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1040000D\n\t.word 0x24020001\n\t.word 0xA08001D0\n\t.word 0x0806967F\n\t.word 0xA08201D2\n\t.L801A59D8:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.L801A59FC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".globl func_801A5A04\nfunc_801A5A04:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400014\n\t.word 0x00808821\n\t.word 0x862301CA\n\t.word 0x8E62012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801F\n\t.word 0x8C63B3E8\n\t.word 0x90420000\n\t.word 0x8C63022C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE220170\n\t.word 0x92630016\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C068BA0\n\t.word 0x00000000\n\t.L801A5A84:\n\t.word 0x9263001B\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x104000EE\n\t.word 0x3C02801B\n\t.word 0x2442D178\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x2630008C\n\t.word 0x8C44B138\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x0806978D\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x146000D7\n\t.word 0x00000000\n\t.word 0x10C00068\n\t.word 0x00000000\n\t.word 0x08069714\n\t.word 0x00000000\n\t.L801A5B04:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x080696D7\n\t.word 0x00000000\n\t.L801A5B54:\n\t.word 0x0C068198\n\t.word 0x2624008C\n\t.L801A5B5C:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x2624008C\n\t.L801A5B74:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x2624008C\n\t.L801A5B8C:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A000AD\n\t.word 0x2624008C\n\t.word 0x08069791\n\t.word 0x00000000\n\t.word 0x2630008C\n\t.word 0x0C068198\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C0681A6\n\t.word 0x24050400\n\t.word 0x08069793\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C44B138\n\t.word 0x0C0682D0\n\t.word 0x2632008C\n\t.word 0x02402021\n\t.word 0x0C068198\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x10A00098\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x02402021\n\t.word 0x08069793\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620038\n\t.word 0x28620002\n\t.word 0x10400006\n\t.word 0x24020002\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08069793\n\t.word 0x00000000\n\t.L801A5C2C:\n\t.word 0x24020002\n\t.L801A5C30:\n\t.word 0x10620057\n\t.word 0x24020003\n\t.word 0x1062006E\n\t.word 0x3C02801F\n\t.word 0x08069793\n\t.word 0x00000000\n\t.L801A5C48:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.L801A5C50:\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08069728\n\t.word 0x00000000\n\t.L801A5C98:\n\t.word 0x0C068198\n\t.word 0x2624008C\n\t.L801A5CA0:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06826D\n\t.word 0x2624008C\n\t.L801A5CB8:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x2624008C\n\t.L801A5CD0:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0005C\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x2624008C\n\t.word 0x08069793\n\t.word 0x00000000\n\t.L801A5CF0:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08069752\n\t.word 0x00000000\n\t.L801A5D40:\n\t.word 0x0C068198\n\t.word 0x2624008C\n\t.L801A5D48:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x2624008C\n\t.L801A5D60:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x2624008C\n\t.L801A5D78:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x2624008C\n\t.word 0x08069791\n\t.word 0x00000000\n\t.L801A5D90:\n\t.word 0x3C02801F\n\t.word 0x2630008C\n\t.word 0x8C44B138\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06826D\n\t.word 0x02002021\n\t.L801A5DBC:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x02002021\n\t.L801A5DD4:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x02002021\n\t.word 0x08069793\n\t.word 0x00000000\n\t.L801A5DF4:\n\t.word 0x2630008C\n\t.word 0x8C44B138\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x02002021\n\t.L801A5E1C:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x02002021\n\t.L801A5E34:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A5E44:\n\t.word 0x0C06826D\n\t.word 0x00000000\n\t.L801A5E4C:\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400038\n\t.word 0x2624008C\n\t.word 0x862301CA\n\t.word 0x8E6200F0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016C\n\t.word 0x8E6200F4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016D\n\t.word 0x8E6200F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016E\n\t.word 0x00601021\n\t.word 0x8E6300FC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62201CE\n\t.word 0x862201CA\n\t.word 0x8E6300E4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D4\n\t.word 0x862201CA\n\t.word 0x8E6300E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D6\n\t.word 0x862201CA\n\t.word 0x8E6300EC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x862300D4\n\t.word 0xA62200D8\n\t.word 0xAFA30010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x862200D8\n\t.word 0x27A50010\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.L801A5F40:\n\t.word 0x922301D8\n\t.word 0x24020001\n\t.word 0x14620071\n\t.word 0x00000000\n\t.word 0x8E2300DC\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A5F64:\n\t.word 0x8E2400E0\n\t.word 0x00031403\n\t.word 0x04810003\n\t.word 0xAE2200A0\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801A5F7C:\n\t.word 0x8E2300E4\n\t.word 0x00041403\n\t.word 0x04610003\n\t.word 0xAE2200A4\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A5F94:\n\t.word 0x00031403\n\t.word 0x3C03801F\n\t.word 0x2463B138\n\t.word 0xAE2200A8\n\t.word 0x8C690000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x86630038\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080698C9\n\t.word 0xAE2200C8\n\t.L801A6110:\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x00003021\n\t.word 0x3407FFFF\n\t.word 0x3C02801F\n\t.word 0x2448B138\n\t.word 0x02202021\n\t.word 0x02202821\n\t.L801A6134:\n\t.word 0x8CA200DC\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A6148:\n\t.word 0x00021403\n\t.word 0xAE2200A0\n\t.word 0x8CA200E0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A6164:\n\t.word 0x00021403\n\t.word 0xAE2200A4\n\t.word 0x8CA200E4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A6180:\n\t.word 0x00021403\n\t.word 0xAE2200A8\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x962200C0\n\t.word 0x00000000\n\t.word 0xA482019C\n\t.word 0x962200C4\n\t.word 0x00000000\n\t.word 0xA482019E\n\t.word 0x962200C8\n\t.word 0x24A50010\n\t.word 0xA48201A0\n\t.word 0x96630038\n\t.word 0x24C60001\n\t.word 0x00431021\n\t.word 0xA48201A0\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FF85\n\t.word 0x24840008\n\t.L801A6324:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x940 */

__asm__(".globl func_801A6344\nfunc_801A6344:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02801F\n\t.word 0xAFB00010\n\t.word 0x8450B3EE\n\t.word 0x02202821\n\t.word 0xAFBF0020\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x00022140\n\t.word 0x3C02801F\n\t.L801A638C:\n\t.word 0x8C42B3E4\n\t.word 0x00000000\n\t.word 0x00821821\n\t.word 0x906201D7\n\t.word 0x00000000\n\t.word 0x14400016\n\t.word 0x00000000\n\t.word 0x00608821\n\t.word 0x00602021\n\t.word 0x0C0685EC\n\t.word 0x240502A0\n\t.word 0x24020001\n\t.word 0xA22201D7\n\t.word 0xA23301D6\n\t.word 0xAE3201BC\n\t.word 0x9242006B\n\t.word 0x00000000\n\t.word 0xA22201D9\n\t.word 0x3C02801F\n\t.word 0x8C43B3E8\n\t.word 0x02202021\n\t.word 0x94620016\n\t.word 0x24050001\n\t.word 0x24420001\n\t.word 0x0C06A3E4\n\t.word 0xA4620016\n\t.word 0x0806990A\n\t.word 0x26100001\n\t.L801A63FC:\n\t.word 0x26100001\n\t.word 0x2A020031\n\t.word 0x14400003\n\t.word 0x248402A0\n\t.word 0x00002021\n\t.word 0x00808021\n\t.L801A6414:\n\t.word 0x24A50001\n\t.word 0x28A20032\n\t.word 0x1440FFDB\n\t.word 0x3C02801F\n\t.word 0x26100001\n\t.L801A6428:\n\t.word 0x2A020031\n\t.word 0x14400002\n\t.word 0x3C02801F\n\t.word 0x00008021\n\t.L801A6438:\n\t.word 0xA450B3EE\n\t.word 0x02201021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

extern void *func_801A70BC(s32, s32, s32);
void func_801A6460(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A70BC((s32)arg0, arg1[0x31], arg0[0x1D9]);
    }
}

extern void func_801A6460(u8 *, u8 *);

s32 func_801A6498(u8 *particle, u8 *step) {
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
        func_801A6460(particle, step);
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
    func_801A6460(particle, step);
    return 1;
}


void func_801A6544(u8 *arg0) {
    extern void *D_801EB3E8;
    extern void func_801A5910(u8 *, u8 *);
    extern s32 func_801A6498(u8 *, u8 *);
    extern void func_801A5108(u8 *, u8 *);
    extern void func_801A5A04(u8 *, u8 *);
    extern void func_801A8FCC(u8 *);
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)(*(u8 **)((u8 *)D_801EB3E8 + 0x224) + *(u8 *)(arg0 + 0x1D6) * 4);
    switch (mode) {
    case 0:
        func_801A5910(arg0, step);
        if (func_801A6498(arg0, step) == 0) {
            func_801A5108(arg0, step);
            func_801A5A04(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A8FCC(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)((u8 *)D_801EB3E8 + 0x16) = *(u16 *)((u8 *)D_801EB3E8 + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A6630(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

__asm__(".globl func_801A6648\nfunc_801A6648:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200169\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A66BC:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x080699D1\n\t.word 0xAE4000AC\n\t.L801A670C:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A6744:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x080699EE\n\t.word 0xA642006C\n\t.L801A67B0:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A67B8:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A6A7C:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400057\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A6B18:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x0441002D\n\t.word 0x00172080\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x08069B07\n\t.word 0xACA20000\n\t.L801A6BE0:\n\t.word 0x00172080\n\t.L801A6BE4:\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A6C1C:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FEA1\n\t.word 0xAFA90014\n\t.L801A6C3C:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x62C */

__asm__(".globl func_801A6C74\nfunc_801A6C74:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A6D14:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x08069B69\n\t.word 0x00822023\n\t.L801A6D8C:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A6DA4:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A6DAC:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A6DD0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A6DEC:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A6E0C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A6E2C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A6E4C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A6E6C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08069BA3\n\t.word 0xAE0200B0\n\t.L801A6E88:\n\t.word 0xAE0000B0\n\t.L801A6E8C:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C069992\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

typedef struct { s32 unk0; u16 unk4; u8 pad[0x1E]; u16 unk24; u8 pad2[0x8E]; } func_801A6EDC_slot;

s32 func_801A6C74(void *, void *, s32, s32);

void func_801A6EDC(u8 *arg0) {
    extern func_801A6EDC_slot *D_801EB13C;
    func_801A6EDC_slot *temp_a1;
    func_801A6EDC_slot *temp_v1;

    temp_a1 = D_801EB13C;
    temp_v1 = temp_a1 - 1;
    D_801EB13C = temp_v1;
    gte_SetRotMatrix((MATRIX *)(arg0 + 0xAC));
    gte_SetTransMatrix((MATRIX *)(arg0 + 0xAC));
    temp_a1[-1].unk0 = *(s32 *)(arg0 + 0x170);
    temp_v1->unk4 = *(u8 *)(arg0 + 0x1D0);
    temp_v1->unk24 = 0;
    D_801EBC00 = func_801A6C74(temp_v1, D_800FA5E8->ot, 2, D_801EBC00);
    D_801EB13C = D_801EB13C + 1;
}

__asm__(".globl func_801A6F9C\nfunc_801A6F9C:\n\t.word 0x3C02801F\n\t.word 0x8C42B3E8\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C53002C\n\t.word 0x00000000\n\t.word 0x12600033\n\t.word 0x00000000\n\t.L801A6FD0:\n\t.word 0x86640008\n\t.word 0x24020001\n\t.word 0x1482002B\n\t.word 0x3C02801F\n\t.word 0x8C43B3E8\n\t.word 0x926201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C540000\n\t.word 0x00000000\n\t.word 0x92820016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040001F\n\t.word 0x02608821\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x14440005\n\t.word 0x02602021\n\t.word 0x0C069BB7\n\t.word 0x02802821\n\t.word 0x08069C22\n\t.word 0x00000000\n\t.L801A7040:\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x02608021\n\t.L801A704C:\n\t.word 0x8602019C\n\t.word 0x02202021\n\t.word 0xAE2200C0\n\t.word 0x8602019E\n\t.word 0x02802821\n\t.word 0xAE2200C4\n\t.word 0x860201A0\n\t.word 0x26520001\n\t.word 0x0C069BB7\n\t.word 0xAE2200C8\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.L801A7088:\n\t.word 0x8E730004\n\t.word 0x00000000\n\t.word 0x1660FFCF\n\t.word 0x00000000\n\t.L801A7098:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

typedef struct {
    u8 unk00[0x5C];
    s32 unk5C;
    u8 unk60[9];
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
} func_801A70BC_slot;

extern s16 D_801EB3EC__70bc __asm__("D_801EB3EC");
extern s32 D_801EB3E0__70bc __asm__("D_801EB3E0");
extern void *D_801EB3E8__70bc __asm__("D_801EB3E8");
extern void func_801A17B0__70bc(s32 *, s32) __asm__("func_801A17B0");
extern void func_801A8F90__70bc(u8 *, u16) __asm__("func_801A8F90");

void *func_801A70BC(s32 arg0, s32 arg1, s32 arg2) {
    func_801A70BC_slot *result;
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    func_801A70BC_slot *temp_v1;

    result = 0;
    var_s0 = D_801EB3EC__70bc;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0xA) {
        temp_v1 = (func_801A70BC_slot *)(var_a0 + D_801EB3E0__70bc);
        if (temp_v1->unk69 == 0) {
            result = temp_v1;
            func_801A17B0__70bc((s32 *)temp_v1, 0x6C);
            result->unk69 = 1;
            result->unk6A = arg1;
            result->unk6B = arg2;
            result->unk5C = arg0;
            *(u16 *)((u8 *)D_801EB3E8__70bc + 0x14) = *(u16 *)((u8 *)D_801EB3E8__70bc + 0x14) + 1;
            func_801A8F90__70bc((u8 *)result, 0);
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
    D_801EB3EC__70bc = var_s0;
    return result;
}

__asm__(".globl func_801A71DC\nfunc_801A71DC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020064\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020064\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x0C06A3F3\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0xA2000069\n\t.word 0x8C43B3E8\n\t.word 0x00000000\n\t.word 0x94620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620014\n\t.L801A7230:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A7244\nfunc_801A7244:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801F\n\t.word 0x8C62B13C\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62B13C\n\t.word 0x92C5006A\n\t.word 0x0C0698D1\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801F\n\t.word 0x8C43B3E8\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C06998C\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C068A2A\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801A7320:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801A7338:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L801A7388:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C068198\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06826D\n\t.word 0x02202021\n\t.L801A73E0:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x02202021\n\t.L801A73F8:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x02202021\n\t.L801A7410:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A749C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A74B4:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A74C0:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A74F0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7508:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A7514:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7544:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A755C:\n\t.word 0x00001810\n\t.word 0x08069D6F\n\t.word 0xA623004C\n\t.L801A7568:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A75BC:\n\t.word 0x2402F000\n\t.L801A75C0:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x08069E6A\n\t.word 0xAE22003C\n\t.L801A7670:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C068198\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06826D\n\t.word 0x02202021\n\t.L801A76B4:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x02202021\n\t.L801A76CC:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x02202021\n\t.L801A76E4:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801A76FC:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7778:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7790:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A779C:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A77CC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A77E4:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A77F0:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7820:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7838:\n\t.word 0x00001810\n\t.word 0x08069E38\n\t.word 0xA623004C\n\t.L801A7844:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A78A0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A78B8:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A78C4:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A78E0:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L801A7908:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L801A79A8:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L801A79F0:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x08069E93\n\t.word 0x2442000C\n\t.L801A7A10:\n\t.word 0x2665003C\n\t.word 0x0C068B2C\n\t.word 0x26660044\n\t.word 0x08069E92\n\t.word 0x00151140\n\t.L801A7A24:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L801A7A48:\n\t.word 0x2442000C\n\t.L801A7A4C:\n\t.word 0x02828021\n\t.word 0x0C068198\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06826D\n\t.word 0x02002021\n\t.L801A7A70:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x02002021\n\t.L801A7A88:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C06820A\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L801A7AA4:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C068A4B\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C068A4B\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L801A7BC4:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L801A7BD4:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C068B2C\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C068A2A\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L801A7C10:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C068A4B\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L801A7C44:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C068A74\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C068A74\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C068A74\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L801A7C8C:\n\t.word 0x02802021\n\t.L801A7C90:\n\t.word 0x0C06A4B8\n\t.word 0x02602821\n\t.word 0x3C03801F\n\t.word 0x8C62B13C\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62B13C\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

typedef struct {
    u8 pad00[0x60];
    s16 unk60;
    u8 pad62[8];
    u8 unk6A;
} func_801A7CE0_arg0;

typedef struct {
    u8 pad00[0x36];
    u8 unk36;
    u8 pad37[0xC8 - 0x37];
    u8 *unkC8;
} func_801A7CE0_step;

typedef struct {
    u8 pad00[0x224];
    func_801A7CE0_step **unk224;
} func_801A7CE0_bank;

void func_801A7CE0(func_801A7CE0_arg0 *arg0) {
    extern void *D_801EB3E8;
    extern void func_801A7244(func_801A7CE0_arg0 *, func_801A7CE0_step *, u8);
    s16 temp_a0;
    s32 temp_hi;
    s32 temp_lo;
    s32 var_s0;
    s32 temp_v0;
    s32 temp_v1;
    func_801A7CE0_step *step;

    temp_a0 = arg0->unk60;
    step = ((func_801A7CE0_bank *)D_801EB3E8)->unk224[arg0->unk6A];
    if (temp_a0 < 0x28) {
        temp_v1 = step->unkC8[temp_a0];
        if (temp_v1 != 0) {
            temp_v0 = step->unk36;
            temp_hi = temp_v1 % temp_v0;
            temp_lo = temp_v1 / temp_v0;
            for (var_s0 = 0; var_s0 < temp_lo; var_s0++) {
                func_801A7244(arg0, step, step->unk36);
            }
            if (temp_hi > 0) {
                func_801A7244(arg0, step, temp_hi);
            }
        }
    }
}

__asm__(".globl func_801A7DE0\nfunc_801A7DE0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C06A42B\n\t.word 0x00000000\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020062\n\t.L801A7E18:\n\t.word 0x92030068\n\t.word 0x24020003\n\t.word 0x10620005\n\t.word 0x24020004\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x08069F94\n\t.word 0x00000000\n\t.L801A7E38:\n\t.word 0x0C06A0C4\n\t.word 0x02002021\n\t.word 0x08069F94\n\t.word 0x00000000\n\t.L801A7E48:\n\t.word 0x0C06A148\n\t.word 0x02002021\n\t.L801A7E50:\n\t.word 0x0C069F38\n\t.word 0x02002021\n\t.word 0x96020060\n\t.word 0x02002021\n\t.word 0x24420001\n\t.word 0x0C069C77\n\t.word 0xA4820060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A7E80\nfunc_801A7E80:\n\t.word 0x00803821\n\t.word 0x3C02801F\n\t.word 0x8C44B3E8\n\t.word 0x90E2006A\n\t.word 0x8C830224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x00000000\n\t.word 0x91030025\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x27BDFFD0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08069FF1\n\t.word 0x00000000\n\t.L801A7ED0:\n\t.word 0x24020002\n\t.word 0x10620021\n\t.word 0x24020003\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x08069FF1\n\t.word 0x00000000\n\t.L801A7EEC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430094\n\t.word 0x8C440098\n\t.word 0x8C45009C\n\t.word 0x8C4600A0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x08069FF1\n\t.word 0x00000000\n\t.L801A7F24:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x08069FF1\n\t.word 0x00000000\n\t.L801A7F5C:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x08069FF1\n\t.word 0x00000000\n\t.L801A7F94:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.L801A7FC4:\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7FE0:\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8000:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8020:\n\t.word 0xA7A20004\n\t.word 0x8CE2002C\n\t.word 0x8CE30030\n\t.word 0x8CE40034\n\t.word 0x8CE50038\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CE2003C\n\t.word 0x8CE30040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A8108\nfunc_801A8108:\n\t.word 0x00804021\n\t.word 0x3C02801F\n\t.word 0x8C46B3E8\n\t.word 0x9102006A\n\t.word 0x8CC30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x90E30025\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x27BDFFF0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x0806A083\n\t.word 0x00000000\n\t.L801A8158:\n\t.word 0x24020002\n\t.word 0x10620019\n\t.word 0x24020003\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x0806A083\n\t.word 0x00000000\n\t.L801A8174:\n\t.word 0x8CC201D4\n\t.word 0x8CC301D8\n\t.word 0x8CC401DC\n\t.word 0x8CC501E0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A083\n\t.word 0x00000000\n\t.L801A819C:\n\t.word 0x8CC201E4\n\t.word 0x8CC301E8\n\t.word 0x8CC401EC\n\t.word 0x8CC501F0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A083\n\t.word 0x00000000\n\t.L801A81C4:\n\t.word 0x8CC201F4\n\t.word 0x8CC301F8\n\t.word 0x8CC401FC\n\t.word 0x8CC50200\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x0806A083\n\t.word 0x00000000\n\t.L801A81EC:\n\t.word 0x8CC20204\n\t.word 0x8CC30208\n\t.word 0x8CC4020C\n\t.word 0x8CC50210\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.L801A820C:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8228:\n\t.word 0xA7A20000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8248:\n\t.word 0xA7A20002\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8268:\n\t.word 0xA7A20004\n\t.word 0x2502002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8D03004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD03004C\n\t.word 0x87A2000A\n\t.word 0x8D030050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030050\n\t.word 0x87A2000C\n\t.word 0x8D030054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030054\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801A8310\nfunc_801A8310:\n\t.word 0x00803821\n\t.word 0x3C02801F\n\t.word 0x8C43B3E8\n\t.word 0x90E2006A\n\t.word 0x8CE6005C\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x10C00077\n\t.word 0x27BDFFF0\n\t.word 0x91030035\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x8CC200DC\n\t.word 0x8CC3011C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE2004C\n\t.word 0x8CC200E0\n\t.word 0x8CC30120\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE20050\n\t.word 0x8CC200E4\n\t.word 0x8CC30124\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0806A0F4\n\t.word 0xACE20054\n\t.L801A83B0:\n\t.word 0x8CC200DC\n\t.word 0x8CC300E0\n\t.word 0x8CC400E4\n\t.word 0x8CC500E8\n\t.word 0xACE2004C\n\t.word 0xACE30050\n\t.word 0xACE40054\n\t.word 0xACE50058\n\t.L801A83D0:\n\t.word 0x9103001C\n\t.word 0x24020003\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xACE2002C\n\t.word 0xACE30030\n\t.word 0xACE40034\n\t.word 0xACE50038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xACE2003C\n\t.word 0xACE30040\n\t.word 0xACE40044\n\t.word 0xACE50048\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x24E4002C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A8438:\n\t.word 0x00031403\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A845C:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A847C:\n\t.word 0xA7A20004\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.L801A8514:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A8520\nfunc_801A8520:\n\t.word 0x00803821\n\t.word 0x3C02801F\n\t.word 0x8C45B3E8\n\t.word 0x90E2006A\n\t.word 0x8CA30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x84E40060\n\t.word 0x8D020100\n\t.word 0x8D030108\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800006\n\t.word 0x27BDFFE0\n\t.word 0x24020001\n\t.word 0x1082008E\n\t.word 0x00000000\n\t.word 0x0806A248\n\t.word 0x00000000\n\t.L801A8578:\n\t.word 0x24020001\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x0806A248\n\t.word 0x00000000\n\t.L801A859C:\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x10620060\n\t.word 0x00000000\n\t.word 0x0806A248\n\t.word 0x00000000\n\t.L801A85B4:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A85E0:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8610:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43009C\n\t.word 0x0806A241\n\t.word 0x00000000\n\t.L801A8630:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A865C:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A868C:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300DC\n\t.word 0x0806A241\n\t.word 0x00000000\n\t.L801A86AC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A86D8:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8708:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43011C\n\t.word 0x0806A241\n\t.word 0x00000000\n\t.L801A8728:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8754:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8784:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43015C\n\t.word 0x0806A241\n\t.word 0x00000000\n\t.L801A87A4:\n\t.word 0x10640020\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x0806A248\n\t.word 0x00000000\n\t.L801A87C4:\n\t.word 0x1062002B\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x00000000\n\t.word 0x0806A248\n\t.word 0x00000000\n\t.L801A87DC:\n\t.word 0x8CA301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A87F8:\n\t.word 0xA7A20000\n\t.word 0x8CA301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8818:\n\t.word 0xA7A20002\n\t.word 0x8CA301DC\n\t.word 0x0806A241\n\t.word 0x00000000\n\t.L801A8828:\n\t.word 0x8CA301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8844:\n\t.word 0xA7A20000\n\t.word 0x8CA301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8864:\n\t.word 0xA7A20002\n\t.word 0x8CA301EC\n\t.word 0x0806A241\n\t.word 0x00000000\n\t.L801A8874:\n\t.word 0x8CA301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8890:\n\t.word 0xA7A20000\n\t.word 0x8CA301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A88B0:\n\t.word 0xA7A20002\n\t.word 0x8CA301FC\n\t.word 0x0806A241\n\t.word 0x00000000\n\t.L801A88C0:\n\t.word 0x8CA30204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A88DC:\n\t.word 0xA7A20000\n\t.word 0x8CA30208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A88FC:\n\t.word 0xA7A20002\n\t.word 0x8CA3020C\n\t.L801A8904:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A891C:\n\t.word 0xA7A20004\n\t.L801A8920:\n\t.word 0x84E20060\n\t.word 0x8D030110\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030114\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030118\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20000\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20000\n\t.word 0x97A20002\n\t.word 0x97A30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20002\n\t.word 0xA7A30004\n\t.word 0x84E40060\n\t.word 0x8D020104\n\t.word 0x8D03010C\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082008F\n\t.word 0x00000000\n\t.word 0x0806A383\n\t.word 0x00000000\n\t.L801A8A38:\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C03801F\n\t.word 0x0806A383\n\t.word 0x00000000\n\t.L801A8A58:\n\t.word 0x10620044\n\t.word 0x24020003\n\t.word 0x10620062\n\t.word 0x3C03801F\n\t.word 0x0806A383\n\t.word 0x00000000\n\t.L801A8A70:\n\t.word 0x90E2006B\n\t.word 0x8C64B3E8\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8A9C:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8ACC:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43009C\n\t.word 0x0806A37C\n\t.word 0x00000000\n\t.L801A8AEC:\n\t.word 0x3C03801F\n\t.word 0x90E2006B\n\t.word 0x8C64B3E8\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8B1C:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8B4C:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300DC\n\t.word 0x0806A37C\n\t.word 0x00000000\n\t.L801A8B6C:\n\t.word 0x3C03801F\n\t.word 0x90E2006B\n\t.word 0x8C64B3E8\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8B9C:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8BCC:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43011C\n\t.word 0x0806A37C\n\t.word 0x00000000\n\t.L801A8BEC:\n\t.word 0x90E2006B\n\t.word 0x8C64B3E8\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8C18:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8C48:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43015C\n\t.word 0x0806A37C\n\t.word 0x00000000\n\t.L801A8C68:\n\t.word 0x10640022\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02801F\n\t.word 0x0806A383\n\t.word 0x00000000\n\t.L801A8C88:\n\t.word 0x10620030\n\t.word 0x24020003\n\t.word 0x10620044\n\t.word 0x3C02801F\n\t.word 0x0806A383\n\t.word 0x00000000\n\t.L801A8CA0:\n\t.word 0x8C44B3E8\n\t.word 0x00000000\n\t.word 0x8C8301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8CC4:\n\t.word 0xA7A20008\n\t.word 0x8C8301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8CE4:\n\t.word 0xA7A2000A\n\t.word 0x8C8301DC\n\t.word 0x0806A37C\n\t.word 0x00000000\n\t.L801A8CF4:\n\t.word 0x3C02801F\n\t.word 0x8C44B3E8\n\t.word 0x00000000\n\t.word 0x8C8301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8D1C:\n\t.word 0xA7A20008\n\t.word 0x8C8301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8D3C:\n\t.word 0xA7A2000A\n\t.word 0x8C8301EC\n\t.word 0x0806A37C\n\t.word 0x00000000\n\t.L801A8D4C:\n\t.word 0x3C02801F\n\t.word 0x8C44B3E8\n\t.word 0x00000000\n\t.word 0x8C8301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8D74:\n\t.word 0xA7A20008\n\t.word 0x8C8301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8D94:\n\t.word 0xA7A2000A\n\t.word 0x8C8301FC\n\t.word 0x0806A37C\n\t.word 0x00000000\n\t.L801A8DA4:\n\t.word 0x8C44B3E8\n\t.word 0x00000000\n\t.word 0x8C830204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8DC8:\n\t.word 0xA7A20008\n\t.word 0x8C830208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8DE8:\n\t.word 0xA7A2000A\n\t.word 0x8C83020C\n\t.L801A8DF0:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8E08:\n\t.word 0xA7A2000C\n\t.L801A8E0C:\n\t.word 0x84E20060\n\t.word 0x8D03011C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030120\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030124\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A40008\n\t.word 0x97A20018\n\t.word 0x97A5001A\n\t.word 0x97A3000C\n\t.word 0x97A6001C\n\t.word 0x00822021\n\t.word 0x00661821\n\t.word 0xA7A40008\n\t.word 0x00042400\n\t.word 0x97A2000A\n\t.word 0x00042403\n\t.word 0xA7A3000C\n\t.word 0x00451021\n\t.word 0xA7A2000A\n\t.word 0x84E30060\n\t.word 0x8D020128\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x87A20000\n\t.word 0x84650000\n\t.word 0x00822023\n\t.word 0x00850018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE2004C\n\t.word 0x97A20002\n\t.word 0x87A3000A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20050\n\t.word 0x97A20004\n\t.word 0x87A3000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20054\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA70 */

void func_801A8F90(u8 *arg0, u16 arg1) {
    extern void *D_801EB3E8;
    u8 *g = D_801EB3E8;

    *(u16 *)(arg0 + 0x8) = arg1;
    if (*(u8 **)(g + 0x2C) == 0) {
        *(u8 **)(g + 0x2C) = arg0;
    } else {
        u8 *p = *(u8 **)(g + 0x30);
        *(u8 **)(p + 0x4) = arg0;
        *(u8 **)arg0 = p;
    }
    *(u8 **)(g + 0x30) = arg0;
}

void func_801A8FCC(u8 *arg0) {
    extern void *D_801EB3E8;
    u8 *prev = *(u8 **)((u8 *)arg0 + 0);
    u8 *next = *(u8 **)((u8 *)arg0 + 4);

    if (prev == 0) {
        *(u8 **)((u8 *)D_801EB3E8 + 0x2C) = next;
    } else {
        *(u8 **)((u8 *)prev + 4) = next;
    }
    if (next == 0) {
        *(u8 **)((u8 *)D_801EB3E8 + 0x30) = prev;
    } else {
        *(u8 **)((u8 *)next + 0) = prev;
    }
}

extern void *D_801EB3E8;

void func_801A900C(void) {
    (*(s32 *)((s8 *)(D_801EB3E8) + (0x2C))) = 0;
    (*(s32 *)((s8 *)(D_801EB3E8) + (0x30))) = 0;
}

__asm__(".globl func_801A9024\nfunc_801A9024:\n\t.word 0x3C02801F\n\t.word 0x8C42B3E8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x12000013\n\t.word 0x24110001\n\t.L801A904C:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x00000000\n\t.word 0x0806A421\n\t.word 0x00000000\n\t.L801A906C:\n\t.word 0x0C069F78\n\t.word 0x02002021\n\t.word 0x0806A421\n\t.word 0x00000000\n\t.L801A907C:\n\t.word 0x0C069951\n\t.word 0x02002021\n\t.L801A9084:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFEF\n\t.word 0x00000000\n\t.L801A9094:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A90AC\nfunc_801A90AC:\n\t.word 0x3C02801F\n\t.word 0x8C43B3E8\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801B\n\t.word 0x2442D190\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C068198\n\t.word 0x2604002C\n\t.word 0x0806A494\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C068198\n\t.word 0x02202021\n\t.word 0x3C03801F\n\t.word 0x9202006B\n\t.word 0x8C63B3E8\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x0806A48F\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C068198\n\t.word 0x02202021\n\t.word 0x3C03801F\n\t.word 0x9202006B\n\t.word 0x8C63B3E8\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x0806A48F\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x0806A494\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C068198\n\t.word 0x02202021\n\t.word 0x3C02801F\n\t.word 0x8C42B3E8\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L801A923C:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C06820A\n\t.word 0x00402821\n\t.L801A9250:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801B\n\t.word 0x2442D1A8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C069FA0\n\t.word 0x02002021\n\t.word 0x0806A4AE\n\t.word 0x00000000\n\t.word 0x0C06A042\n\t.word 0x02002021\n\t.word 0x0806A4AE\n\t.word 0x00000000\n\t.word 0x0C06A0C4\n\t.word 0x02002021\n\t.word 0x0806A4AE\n\t.word 0x00000000\n\t.word 0x0C06A148\n\t.word 0x02002021\n\t.L801A92B8:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_801A92E0(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801A70BC((s32)arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_801A70BC((s32)arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_801A70BC((s32)arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_801A70BC((s32)arg0, arg1[0x2F], arg0[0x1D9]);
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
} func_801A9394_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801A9394_step;

extern func_801A9394_bank *D_801A9394_bankptr __asm__("D_801EB3E8");
extern s32 func_801A70BC__alloc(void *, s16, s16) __asm__("func_801A70BC");

void func_801A9394(void *arg0) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801A9394_step *step = D_801A9394_bankptr->unk224[source];

        if (step != NULL && !((D_801A9394_bankptr->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801A9394_bankptr->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801A9394_bankptr->unk1C; i++) {
                            func_801A70BC__alloc(NULL, source, i);
                        }
                    } else {
                        func_801A70BC__alloc(NULL, source, 0);
                    }
                }
            }
        }
    }
}

__asm__(".globl func_801A94D0\nfunc_801A94D0:\n\t.word 0x3C03801F\n\t.word 0x84820290\n\t.word 0x8C63B3E8\n\t.word 0x00021400\n\t.word 0xAC6201B4\n\t.word 0x84820292\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201B8\n\t.word 0x84820294\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201BC\n\t.word 0x8C6201B4\n\t.word 0x8C6401B8\n\t.word 0x8C6501BC\n\t.word 0x8C6601C0\n\t.word 0xAC620204\n\t.word 0xAC640208\n\t.word 0xAC65020C\n\t.word 0xAC660210\n\t.word 0x8C620204\n\t.word 0x8C640208\n\t.word 0x8C65020C\n\t.word 0x8C660210\n\t.word 0xAC6201F4\n\t.word 0xAC6401F8\n\t.word 0xAC6501FC\n\t.word 0xAC660200\n\t.word 0x8C6201F4\n\t.word 0x8C6401F8\n\t.word 0x8C6501FC\n\t.word 0x8C660200\n\t.word 0xAC6201E4\n\t.word 0xAC6401E8\n\t.word 0xAC6501EC\n\t.word 0xAC6601F0\n\t.word 0x8C6201E4\n\t.word 0x8C6401E8\n\t.word 0x8C6501EC\n\t.word 0x8C6601F0\n\t.word 0xAC6201D4\n\t.word 0xAC6401D8\n\t.word 0xAC6501DC\n\t.word 0xAC6601E0\n\t.word 0x8C6201D4\n\t.word 0x8C6401D8\n\t.word 0x8C6501DC\n\t.word 0x8C6601E0\n\t.word 0xAC6201C4\n\t.word 0xAC6401C8\n\t.word 0xAC6501CC\n\t.word 0xAC6601D0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801A95AC\nfunc_801A95AC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x3C12801F\n\t.word 0x8E44B3E8\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84820024\n\t.word 0x24110002\n\t.word 0x10510005\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A9610:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8E43B3E8\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x84650024\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0x10B10006\n\t.word 0xAC6401DC\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A9678:\n\t.word 0x87A20010\n\t.word 0x8E43B3E8\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x84640024\n\t.word 0x00021400\n\t.word 0x10910006\n\t.word 0xAC6201EC\n\t.word 0x02002021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A96C0:\n\t.word 0x87A20010\n\t.word 0x8E43B3E8\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A9720\nfunc_801A9720:\n\t.word 0x3C03801F\n\t.word 0x8C62B3E8\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x00005021\n\t.word 0x00605821\n\t.L801A9740:\n\t.word 0x8D64B3E8\n\t.word 0x000A1100\n\t.word 0x00441821\n\t.word 0x00802821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC660054\n\t.word 0xAC670058\n\t.word 0xAC68005C\n\t.word 0xAC690060\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660094\n\t.word 0xAC670098\n\t.word 0xAC68009C\n\t.word 0xAC6900A0\n\t.word 0x8D64B3E8\n\t.word 0x8D65B3E8\n\t.word 0x00441821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC6600D4\n\t.word 0xAC6700D8\n\t.word 0xAC6800DC\n\t.word 0xAC6900E0\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660114\n\t.word 0xAC670118\n\t.word 0xAC68011C\n\t.word 0xAC690120\n\t.word 0x8D64B3E8\n\t.word 0x8D63B3E8\n\t.word 0x00441021\n\t.word 0x8C850194\n\t.word 0x8C860198\n\t.word 0x8C87019C\n\t.word 0x8C8801A0\n\t.word 0xAC450154\n\t.word 0xAC460158\n\t.word 0xAC47015C\n\t.word 0xAC480160\n\t.word 0x8462001C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L801A9824:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A982C\nfunc_801A982C:\n\t.word 0x3C03801F\n\t.word 0x8C62B3E8\n\t.word 0x00804821\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00004021\n\t.word 0x00605021\n\t.L801A984C:\n\t.word 0x85220288\n\t.word 0x8D43B3E8\n\t.word 0x00021400\n\t.word 0xAC6201A4\n\t.word 0x8522028A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201A8\n\t.word 0x8522028C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201AC\n\t.word 0x00081100\n\t.word 0x00431021\n\t.word 0x8C6401A4\n\t.word 0x8C6501A8\n\t.word 0x8C6601AC\n\t.word 0x8C6701B0\n\t.word 0xAC440154\n\t.word 0xAC450158\n\t.word 0xAC46015C\n\t.word 0xAC470160\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xAC430114\n\t.word 0xAC440118\n\t.word 0xAC45011C\n\t.word 0xAC460120\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xAC4300D4\n\t.word 0xAC4400D8\n\t.word 0xAC4500DC\n\t.word 0xAC4600E0\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xAC430094\n\t.word 0xAC440098\n\t.word 0xAC45009C\n\t.word 0xAC4600A0\n\t.word 0x8D43B3E8\n\t.word 0x8C440094\n\t.word 0x8C450098\n\t.word 0x8C46009C\n\t.word 0x8C4700A0\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0xAC470060\n\t.word 0x8462001C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L801A993C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_801A9944\nfunc_801A9944:\n\t.word 0x3C03801F\n\t.word 0x8C62B3E8\n\t.word 0x27BDFFD0\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840005F\n\t.word 0x00008021\n\t.word 0x00609821\n\t.word 0x24140002\n\t.L801A9980:\n\t.word 0x8E64B3E8\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x10940006\n\t.word 0x00438821\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A99CC:\n\t.word 0x96220024\n\t.word 0x8E65B3E8\n\t.word 0x00109100\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x10540005\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A9A40:\n\t.word 0x8E64B3E8\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x10540005\n\t.word 0x02202021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A9A94:\n\t.word 0x8E65B3E8\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFA5\n\t.word 0x00000000\n\t.L801A9AF0:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801F\n\t.word 0x8C43B3E8\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L801A9B20:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x0806A6E4\n\t.word 0x00A04021\n\t.L801A9B40:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x0806A6DA\n\t.word 0x00603821\n\t.L801A9B5C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L801A9B68:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x0806A6E4\n\t.word 0x00604021\n\t.L801A9B84:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801A9B90:\n\t.word 0x25290001\n\t.word 0x3C02801F\n\t.word 0x8C42B3E8\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L801A9BB4:\n\t.word 0x3C04801F\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C84B3E8\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C8 */

__asm__(".globl func_801A9C0C\nfunc_801A9C0C:\n\t.word 0x3C02801F\n\t.word 0x8C42B3E8\n\t.word 0x00003021\n\t.word 0x8C430224\n\t.L801A9C1C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801A9C34:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801F\n\t.word 0x8C42B3E8\n\t.word 0x00003021\n\t.word 0x8C430228\n\t.L801A9C54:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801A9C6C:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801F\n\t.word 0x8C42B3E8\n\t.word 0x00003021\n\t.word 0x8C43022C\n\t.L801A9C8C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801A9CA4:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801F\n\t.word 0x8C42B3E8\n\t.word 0x00003021\n\t.word 0x8C430230\n\t.L801A9CC4:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801A9CDC:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x00003021\n\t.L801A9CF0:\n\t.word 0x3C02801F\n\t.word 0x8C42B3E8\n\t.word 0x00000000\n\t.word 0x8C430224\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x10A00061\n\t.word 0x00000000\n\t.word 0x8CA200C8\n\t.word 0x8CA300D0\n\t.word 0x00441021\n\t.word 0xACA200C8\n\t.word 0x8CA200CC\n\t.word 0x00641821\n\t.word 0xACA300D0\n\t.word 0x8CA300D8\n\t.word 0x00441021\n\t.word 0xACA200CC\n\t.word 0x8CA200D4\n\t.word 0x00641821\n\t.word 0xACA300D8\n\t.word 0x8CA300E0\n\t.word 0x00441021\n\t.word 0xACA200D4\n\t.word 0x8CA200DC\n\t.word 0x00641821\n\t.word 0xACA300E0\n\t.word 0x8CA300E8\n\t.word 0x00441021\n\t.word 0xACA200DC\n\t.word 0x8CA200E4\n\t.word 0x00641821\n\t.word 0xACA300E8\n\t.word 0x8CA300F0\n\t.word 0x00441021\n\t.word 0xACA200E4\n\t.word 0x8CA200EC\n\t.word 0x00641821\n\t.word 0xACA300F0\n\t.word 0x8CA300F8\n\t.word 0x00441021\n\t.word 0xACA200EC\n\t.word 0x8CA200F4\n\t.word 0x00641821\n\t.word 0xACA300F8\n\t.word 0x8CA30100\n\t.word 0x00441021\n\t.word 0xACA200F4\n\t.word 0x8CA200FC\n\t.word 0x00641821\n\t.word 0xACA30100\n\t.word 0x8CA30108\n\t.word 0x00441021\n\t.word 0xACA200FC\n\t.word 0x8CA20104\n\t.word 0x00641821\n\t.word 0x00441021\n\t.word 0xACA20104\n\t.word 0xACA30108\n\t.word 0x8CA2010C\n\t.word 0x8CA30114\n\t.word 0x00441021\n\t.word 0xACA2010C\n\t.word 0x8CA20110\n\t.word 0x00641821\n\t.word 0xACA30114\n\t.word 0x8CA3011C\n\t.word 0x00441021\n\t.word 0xACA20110\n\t.word 0x8CA20118\n\t.word 0x00641821\n\t.word 0xACA3011C\n\t.word 0x8CA30124\n\t.word 0x00441021\n\t.word 0xACA20118\n\t.word 0x8CA20120\n\t.word 0x00641821\n\t.word 0xACA30124\n\t.word 0x8CA3012C\n\t.word 0x00441021\n\t.word 0xACA20120\n\t.word 0x8CA20128\n\t.word 0x00641821\n\t.word 0xACA3012C\n\t.word 0x8CA30134\n\t.word 0x00441021\n\t.word 0xACA20128\n\t.word 0x8CA20130\n\t.word 0x00641821\n\t.word 0xACA30134\n\t.word 0x8CA3013C\n\t.word 0x00441021\n\t.word 0xACA20130\n\t.word 0x8CA20138\n\t.word 0x00641821\n\t.word 0xACA3013C\n\t.word 0x8CA30144\n\t.word 0x00441021\n\t.word 0xACA20138\n\t.word 0x8CA20140\n\t.word 0x00641821\n\t.word 0xACA30144\n\t.word 0x00441021\n\t.word 0xACA20140\n\t.L801A9E98:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_801A9EB0\nfunc_801A9EB0:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0x3C04801F\n\t.word 0x2484BBF0\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240602A4\n\t.word 0xAFB00010\n\t.word 0x8FB0003C\n\t.word 0xAFBF0020\n\t.word 0x0C068328\n\t.word 0x00403821\n\t.word 0xAC520030\n\t.word 0xA4530298\n\t.word 0xA450029C\n\t.word 0xA451029E\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */


extern s32 D_801EB3E0;
extern s32 D_801EB3E4;
extern s16 D_801EB3EC;
extern s16 D_801EB3EE;
extern s16 D_801EB3F4;
extern s16 D_801EB3F6;

void func_801A9F20(void) {
    func_801A17B0(D_801EB3E0, 0x438);
    func_801A17B0(D_801EB3E4, 0x8340);
    D_801EB3EC = 0;
    D_801EB3EE = 0;
    D_801EB3F4 = 0;
    D_801EB3F6 = 0;
}

__asm__(".globl func_801A9F74\nfunc_801A9F74:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801F\n\t.word 0x14400005\n\t.word 0xAE43B3E8\n\t.word 0x0C06A703\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L801A9FF4:\n\t.word 0x8E43B3E8\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L801AA024:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L801AA06C:\n\t.word 0x3C10801F\n\t.word 0x8E03B3E8\n\t.word 0x9622029E\n\t.word 0x0C06A56B\n\t.word 0xA462001A\n\t.word 0x8E02B3E8\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A534\n\t.word 0x02202021\n\t.L801AA0A0:\n\t.word 0x0C06A651\n\t.word 0x02202021\n\t.word 0x8E02B3E8\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A5C8\n\t.word 0x02202021\n\t.L801AA0C8:\n\t.word 0x8E02B3E8\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A60B\n\t.word 0x02202021\n\t.L801AA0E8:\n\t.word 0x8E02B3E8\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E03B3E8\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E03B3E8\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_801AA21C\nfunc_801AA21C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x24840034\n\t.word 0xAFBF0018\n\t.word 0x84830020\n\t.word 0x94850020\n\t.word 0x24020001\n\t.word 0x1062000F\n\t.word 0xAE04B3E8\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x3C06801F\n\t.word 0x0806A8C0\n\t.word 0x3C02801F\n\t.L801AA268:\n\t.word 0x10620022\n\t.word 0x3C06801F\n\t.word 0x0806A8C0\n\t.word 0x3C02801F\n\t.L801AA278:\n\t.word 0x24A20001\n\t.word 0x0806A8BE\n\t.word 0xA4820020\n\t.L801AA284:\n\t.word 0x0C06A4E5\n\t.word 0x00000000\n\t.word 0x0C06A409\n\t.word 0x00000000\n\t.word 0x0C069BE7\n\t.word 0x00000000\n\t.word 0x0C069414\n\t.word 0x00000000\n\t.word 0x8E04B3E8\n\t.word 0x00000000\n\t.word 0x94820018\n\t.word 0x8483001A\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x1440000C\n\t.word 0x3C06801F\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x3C02801F\n\t.word 0x94820020\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806A8BF\n\t.word 0xA4820020\n\t.L801AA2F4:\n\t.word 0x24110001\n\t.L801AA2F8:\n\t.word 0x3C06801F\n\t.L801AA2FC:\n\t.word 0x3C02801F\n\t.L801AA300:\n\t.word 0x3C07801F\n\t.word 0x8C44B3E8\n\t.word 0x94C2B3F0\n\t.word 0x94E3B3F2\n\t.word 0x94850014\n\t.word 0x94840016\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xA4C2B3F0\n\t.word 0x02201021\n\t.word 0xA4E3B3F2\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x128 */

__asm__(".globl func_801AA344\nfunc_801AA344:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x0806A8EE\n\t.word 0x24044000\n\t.L801AA3AC:\n\t.word 0x10400003\n\t.word 0x3C02801F\n\t.word 0x24040400\n\t.L801AA3B8:\n\t.word 0x3C02801F\n\t.L801AA3BC:\n\t.word 0x00041C00\n\t.word 0x8C42B3E8\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

/** @brief Opcode handler: clear the screen tint. */
void func_801AA3D8(EffectEntity *entity) {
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

/** @brief Raise pos.vx by 0x100, clamp at 0x400, and copy it to four tints. */
void func_801AA424(EffectEntity *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;

    arg0->pos.vx += 0x100;
    if (arg0->pos.vx >= 0x400) {
        arg0->pos.vx = 0x400;
        arg0->flags |= 1;
        arg0->pc++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = arg0->pos.vx;
        tint++;
    }
}

void func_801AA48C(void) {
}

__asm__(".globl func_801AA494\nfunc_801AA494:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446D1BC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x02002021\n\t.word 0x0806A948\n\t.word 0x24020002\n\t.L801AA51C:\n\t.word 0x00001021\n\t.L801AA520:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801AA534(u8 *arg0) {
    *(u16 *)(arg0 + 0x1C) = 0x400;
    arg0[0x29]++;
}

/** @brief Lower pos.vx by 0x100, stop at zero, and copy it to four tints. */
void func_801AA54C(EffectEntity *arg0) {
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

void func_801AA5A8(void) {
}

__asm__(".globl func_801AA5B0\nfunc_801AA5B0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446D1C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x02002021\n\t.word 0x0806A98F\n\t.word 0x24020002\n\t.L801AA638:\n\t.word 0x00001021\n\t.L801AA63C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801AA650(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801A9F74(arg0);
        func_801AA21C(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801AA6AC(u8 *a) {
    extern s32 func_801AA21C(void);
    if (func_801AA21C()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801AA6F4(void) {
}

__asm__(".globl func_801AA6FC\nfunc_801AA6FC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446D1D4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x02002021\n\t.word 0x0806A9E2\n\t.word 0x24020002\n\t.L801AA784:\n\t.word 0x00001021\n\t.L801AA788:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801AA79C(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801AA7C0(s16 angle, RotMatDecomp *m) {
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

void func_801AA83C(s16 angle, RotMatDecomp *m) {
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

void func_801AA8BC(s16 angle, RotMatDecomp *m) {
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

void func_801AA938(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801AA8BC(angles->vz, (RotMatDecomp *)&a);
    func_801AA7C0(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801AA83C(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801AA9C8\nfunc_801AA9C8:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x0806AA7E\n\t.word 0x2485000C\n\t.L801AA9DC:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801AA9F8:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801AAA1C:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801AAA34:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801AAAC4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801AAACC\nfunc_801AAACC:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000AF\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00000000\n\t.L801AAB24:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806AAEB\n\t.word 0x00000000\n\t.L801AAB70:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806AAEE\n\t.word 0x00A20018\n\t.L801AAB94:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801AABA4:\n\t.word 0x0806AAF2\n\t.word 0x2484000C\n\t.L801AABAC:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801AABB8:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801AABC8:\n\t.word 0x0806AAFD\n\t.word 0xAE040004\n\t.L801AABD0:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C06AA72\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801AABF4:\n\t.word 0x26240010\n\t.word 0x0C06AA4E\n\t.word 0x27A50018\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x0806AB31\n\t.word 0xAFA20034\n\t.L801AAC5C:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801AACC4:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801AAD20:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801AAD48:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801AAD8C:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07BC00\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02BC00\n\t.L801AADB8:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_801AADD4\nfunc_801AADD4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C06A9E7\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801AAE24:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x0806AB9B\n\t.word 0x24630024\n\t.L801AAE4C:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x0806AB9B\n\t.word 0x24630018\n\t.L801AAE60:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801AAE6C:\n\t.word 0x30820020\n\t.L801AAE70:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x0806ABA7\n\t.word 0x24630024\n\t.L801AAE80:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x0806ABA7\n\t.word 0x24630018\n\t.L801AAE90:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801AAE9C:\n\t.word 0x308201C0\n\t.L801AAEA0:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801AAEB4:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x0806ABB8\n\t.word 0x24630024\n\t.L801AAEC4:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x0806ABB8\n\t.word 0x24630018\n\t.L801AAED4:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801AAEE0:\n\t.word 0x30820800\n\t.L801AAEE4:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x0806ABC4\n\t.word 0x24630018\n\t.L801AAEF4:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x0806ABC4\n\t.word 0x24630010\n\t.L801AAF04:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801AAF10:\n\t.word 0x30821000\n\t.L801AAF14:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801AAF20:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801AAF2C:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801AAF3C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801AAF54(s32 key, s32 *table, s16 *out) {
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

void func_801AAFBC(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801AB024\nfunc_801AB024:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AC2F\n\t.word 0xACA20008\n\t.L801AB0B0:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801AB0BC:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x0806AC42\n\t.word 0xAE020008\n\t.L801AB0FC:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801AB108:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06ABEF\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x0806AC61\n\t.word 0xA6620004\n\t.L801AB174:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801AB184:\n\t.word 0x32420002\n\t.L801AB188:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06ABEF\n\t.word 0x02A52821\n\t.word 0x0806AC6F\n\t.word 0x2610000C\n\t.L801AB1AC:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801AB1BC:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C06ABEF\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801AB1E0:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801AB214\nfunc_801AB214:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x0806ADE7\n\t.word 0x00001021\n\t.L801AB288:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801AB2A4:\n\t.word 0x00002821\n\t.word 0x0C06A9E7\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C06AC09\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C06AC09\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C06AC09\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806ACF0\n\t.word 0xA4A20004\n\t.L801AB3B4:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801AB3C0:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x0806ACFD\n\t.word 0x00001821\n\t.L801AB3E0:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801AB3F4:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806AD0A\n\t.word 0x00001821\n\t.L801AB418:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801AB428:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806AD17\n\t.word 0x00001821\n\t.L801AB44C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801AB45C:\n\t.word 0x0806AD1B\n\t.word 0xA4830004\n\t.L801AB464:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801AB46C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06ABD5\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x0806AD43\n\t.word 0xA3A2003A\n\t.L801AB4FC:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801AB50C:\n\t.word 0x32220400\n\t.L801AB510:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06ABD5\n\t.word 0x02452821\n\t.word 0x0806AD54\n\t.word 0x32220800\n\t.L801AB540:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801AB550:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C06ABD5\n\t.word 0x02452821\n\t.L801AB578:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x0806AD70\n\t.word 0xAE000000\n\t.L801AB5AC:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801AB5C0:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x0806AD7A\n\t.word 0x02431821\n\t.L801AB5E0:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801AB5E8:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806AD93\n\t.word 0x26100004\n\t.L801AB640:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801AB64C:\n\t.word 0x32222000\n\t.L801AB650:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x0806ADA5\n\t.word 0xAE000004\n\t.L801AB680:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801AB694:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x0806ADAF\n\t.word 0x02432821\n\t.L801AB6B4:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801AB6BC:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806ADD8\n\t.word 0x26100004\n\t.L801AB73C:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801AB760:\n\t.word 0x02602021\n\t.L801AB764:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801AB788:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801AB79C:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801AB7D0\nfunc_801AB7D0:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801F\n\t.word 0x24840840\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240601B0\n\t.word 0xAFB20018\n\t.word 0x8FB2003C\n\t.word 0xAFBF0020\n\t.word 0x0C068328\n\t.word 0x00403821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAC530074\n\t.word 0xAC500078\n\t.word 0xA4510080\n\t.word 0xA4520082\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801AB848\nfunc_801AB848:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C068198\n\t.word 0x27A40010\n\t.word 0x86050062\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06820A\n\t.word 0x27A40010\n\t.L801AB878:\n\t.word 0x86050060\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681A6\n\t.word 0x27A40010\n\t.L801AB890:\n\t.word 0x86050064\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x27A40010\n\t.word 0x0C06826D\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.L801AB8AC:\n\t.word 0x0C010159\n\t.word 0x26050050\n\t.word 0x3C04800F\n\t.word 0x8602001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801F\n\t.word 0x2442BF40\n\t.word 0xAFA20058\n\t.word 0x96020086\n\t.word 0x00000000\n\t.word 0xA7A20064\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xAFA20054\n\t.word 0x8A020073\n\t.word 0x9A020070\n\t.word 0x00000000\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0x9602008C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.word 0x9602008E\n\t.word 0x27A60010\n\t.word 0xA7A2005E\n\t.word 0x96020090\n\t.word 0x26040094\n\t.word 0xA7A20060\n\t.word 0x96020092\n\t.word 0x3C05801B\n\t.word 0xA7A20062\n\t.word 0x96020080\n\t.word 0x24A5AACC\n\t.word 0x0C06AC85\n\t.word 0xA7A20066\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

extern void *memcpy(void *, const void *, unsigned int);

typedef struct {
    u8 pad000[0x1C];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 pad022[0x30 - 0x22];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s16 unk50;
    u8 pad052[0x70 - 0x52];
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
} P5B2_Entity;

typedef struct { u8 b[4]; } P5B2_B4;

typedef struct {
    s32 f00, f04, f08, f0C;
    s32 f10, f14, f18, f1C;
    u8 pad020[0x38 - 0x20];
    u8 f38[4];
    u8 pad03C[0x40 - 0x3C];
    s32 f40;
    s32 f44;
    u8 *f48;
    u16 f4C, f4E, f50, f52, f54, f56, f58;
    u8 pad05A[6];
} P5B2_Draw;

extern s32 D_801EBF40;
extern s32 func_801AAACC;

void func_801AB96C(P5B2_Entity *a) {
    P5B2_Draw s;
    P5B2_Draw *d = &s;

    memcpy((u8 *)d, (u8 *)a + 0x30, 32);
    ScaleMatrix((MATRIX *)&s.f00, (VECTOR *)&a->unk50);
    s.f14 = (s32)a->unk1C;
    s.f18 = (s32)a->unk1E;
    s.f1C = (s32)a->unk20;
    CompMatrix(&D_800F02C8, (MATRIX *)&s.f00, (MATRIX *)&s.f00);
    s.f48 = (u8 *)&D_801EBF40;
    s.f54 = a->unk86;
    s.f44 = ((u32 *)&a->unk7C)[0];
    *(P5B2_B4 *)s.f38 = *(P5B2_B4 *)((u8 *)a + 0x70);
    s.f4C = a->unk8C;
    s.f4E = a->unk8E;
    s.f50 = a->unk90;
    s.f52 = a->unk92;
    s.f56 = a->unk80;
    func_801AB214((void *)&a->unk94, (void *)&func_801AAACC, (void *)d);
}

__asm__(".globl func_801ABA8C\nfunc_801ABA8C:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C068198\n\t.word 0x27A40010\n\t.word 0x26040094\n\t.word 0x3C05801B\n\t.word 0x8602001C\n\t.word 0x24A5AACC\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x3C02801F\n\t.word 0x86030020\n\t.word 0x2442BF40\n\t.word 0xAFA20058\n\t.word 0x0C06AC85\n\t.word 0xAFA3002C\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801ABAF0\nfunc_801ABAF0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x04400017\n\t.word 0x26250094\n\t.word 0x8E22000C\n\t.word 0x8E240074\n\t.word 0x90420000\n\t.word 0x8E260078\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C06AB75\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2627001C\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801ABB6C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801ABB84\nfunc_801ABB84:\n\t.word 0x27BDFF58\n\t.word 0xAFB1009C\n\t.word 0x00808821\n\t.word 0x240500F1\n\t.word 0xAFBF00A0\n\t.word 0xAFB00098\n\t.word 0x8E22000C\n\t.word 0x00003021\n\t.word 0x90420000\n\t.word 0x2627001C\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x0C02CE58\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C0686EA\n\t.word 0x27A70010\n\t.word 0x27A40010\n\t.word 0x0C0681A6\n\t.word 0x24050400\n\t.word 0x27A40010\n\t.word 0x27A50090\n\t.word 0x00A03021\n\t.word 0x24030020\n\t.word 0x2402FFE0\n\t.word 0xA7A30090\n\t.word 0xA7A20092\n\t.word 0x0C010135\n\t.word 0xA7A30094\n\t.word 0x3C04800F\n\t.word 0x9622001C\n\t.word 0x97A30090\n\t.word 0x248402C8\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x97A30092\n\t.word 0x27B00010\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x97A30094\n\t.word 0x8625001C\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.word 0xAFA50024\n\t.word 0x8622001E\n\t.word 0x02003021\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x8FA70018\n\t.word 0x8FA8001C\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA70078\n\t.word 0xAFA8007C\n\t.word 0x8FA20020\n\t.word 0x8FA30024\n\t.word 0x8FA70028\n\t.word 0x8FA8002C\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA70088\n\t.word 0xAFA8008C\n\t.word 0x0C00FF09\n\t.word 0x02002821\n\t.word 0x26240094\n\t.word 0x3C05801B\n\t.word 0x24A5AACC\n\t.word 0x02003021\n\t.word 0x3C02801F\n\t.word 0x2442BF40\n\t.word 0x0C06AC85\n\t.word 0xAFA20058\n\t.word 0x1440001D\n\t.word 0x3C04801F\n\t.word 0x2484F750\n\t.word 0x3C05801A\n\t.word 0x24A52484\n\t.word 0x24060080\n\t.word 0x0C068328\n\t.word 0x02203821\n\t.word 0x8FA30070\n\t.word 0x8FA40074\n\t.word 0x8FA50078\n\t.word 0x8FA6007C\n\t.word 0xAC430058\n\t.word 0xAC44005C\n\t.word 0xAC450060\n\t.word 0xAC460064\n\t.word 0x8FA30080\n\t.word 0x8FA40084\n\t.word 0x8FA50088\n\t.word 0x8FA6008C\n\t.word 0xAC430068\n\t.word 0xAC44006C\n\t.word 0xAC450070\n\t.word 0xAC460074\n\t.word 0x96220026\n\t.word 0x92230029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6220026\n\t.word 0xA2230029\n\t.L801ABD54:\n\t.word 0x8FBF00A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

void func_801ABD6C(void) {
}

__asm__(".globl func_801ABD74\nfunc_801ABD74:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446D1E0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x02002021\n\t.word 0x0806AF80\n\t.word 0x24020002\n\t.L801ABDFC:\n\t.word 0x00001021\n\t.L801ABE00:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_801ABE14(void *arg0) {
    if ((*(s16 *)((u8 *)(arg0) + 0x24)) >= 0x10) {
        (*(u8 *)((u8 *)(arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)(arg0) + 0x29)) + 1);
    }
}

__asm__(".globl func_801ABE40\nfunc_801ABE40:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x26250094\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8E22000C\n\t.word 0x8E240074\n\t.word 0x90420000\n\t.word 0x8E260078\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C06AB75\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2627001C\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801ABEC8\nfunc_801ABEC8:\n\t.word 0x27BDFF78\n\t.word 0xAFB1007C\n\t.word 0x00808821\n\t.word 0x240500F1\n\t.word 0xAFBF0080\n\t.word 0xAFB00078\n\t.word 0x8E22000C\n\t.word 0x00003021\n\t.word 0x90420000\n\t.word 0x2627001C\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x0C02CE58\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C0686EA\n\t.word 0x27A70010\n\t.word 0x27A40010\n\t.word 0x0C0681A6\n\t.word 0x24050400\n\t.word 0x27A40010\n\t.word 0x27A50070\n\t.word 0x00A03021\n\t.word 0x24030020\n\t.word 0x2402FFE0\n\t.word 0xA7A30070\n\t.word 0xA7A20072\n\t.word 0x0C010135\n\t.word 0xA7A30074\n\t.word 0x9622001C\n\t.word 0x97A30070\n\t.word 0x3C04800F\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x97A30072\n\t.word 0x248402C8\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x97A30074\n\t.word 0x8625001C\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.word 0xAFA50024\n\t.word 0x8622001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26240094\n\t.word 0x3C05801B\n\t.word 0x24A5AACC\n\t.word 0x27A60010\n\t.word 0x3C02801F\n\t.word 0x2442BF40\n\t.word 0x0C06AC85\n\t.word 0xAFA20058\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96220026\n\t.word 0x92230029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6220026\n\t.word 0xA2230029\n\t.L801ABFF8:\n\t.word 0x8FBF0080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_801AC010(void) {
}

typedef void (*OpFn)(u8 *);
typedef struct { OpFn f0, f1, f2, f3; } OT4;
extern OT4 D_801AD1EC;


s32 func_801AC018(u8 *arg0) {
    OT4 t = D_801AD1EC;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


void func_801AC0C4(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0xF) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801AC0F0\nfunc_801AC0F0:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0x26450094\n\t.word 0xAFB30044\n\t.word 0x3C13800F\n\t.word 0x2673F2D0\n\t.word 0xAFBF0048\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8E42000C\n\t.word 0x8E440074\n\t.word 0x90420000\n\t.word 0x8E460078\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x0C06AB75\n\t.word 0x02138021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x9242002D\n\t.word 0x2647019C\n\t.word 0x00028880\n\t.word 0x02228821\n\t.word 0x001188C0\n\t.word 0x02228823\n\t.word 0x00118880\n\t.word 0x0C02CE58\n\t.word 0x02338821\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x27B00018\n\t.word 0x0C0686EA\n\t.word 0x02003821\n\t.word 0x02002021\n\t.word 0x0C0681A6\n\t.word 0x24050400\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x24030020\n\t.word 0x2402FFE0\n\t.word 0xA7A30010\n\t.word 0xA7A20012\n\t.word 0x0C010135\n\t.word 0xA7A30014\n\t.word 0x9642019C\n\t.word 0x97A30010\n\t.word 0x02202021\n\t.word 0x00431021\n\t.word 0xA642019C\n\t.word 0x9642019E\n\t.word 0x97A30012\n\t.word 0x240500F1\n\t.word 0x00431021\n\t.word 0xA642019E\n\t.word 0x964201A0\n\t.word 0x97A30014\n\t.word 0x8646019C\n\t.word 0x00431021\n\t.word 0xA64201A0\n\t.word 0xAFA6002C\n\t.word 0x8642019E\n\t.word 0x264701A4\n\t.word 0xAFA20030\n\t.word 0x864201A0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0xAFA20034\n\t.word 0x8A42019F\n\t.word 0x9A42019C\n\t.word 0x8A4301A3\n\t.word 0x9A4301A0\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

__asm__(".globl func_801AC268\nfunc_801AC268:\n\t.word 0x27BDFF78\n\t.word 0xAFB20078\n\t.word 0x00809021\n\t.word 0xAFBF0084\n\t.word 0xAFB40080\n\t.word 0xAFB3007C\n\t.word 0xAFB10074\n\t.word 0xAFB00070\n\t.word 0x8A42001F\n\t.word 0x9A42001C\n\t.word 0x8A430023\n\t.word 0x9A430020\n\t.word 0xAA420197\n\t.word 0xBA420194\n\t.word 0xAA43019B\n\t.word 0xBA430198\n\t.word 0x3C03801F\n\t.word 0x864201AE\n\t.word 0x2463B108\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA64201AC\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96420026\n\t.word 0x92430029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6420026\n\t.word 0xA2430029\n\t.L801AC2F4:\n\t.word 0x864301A4\n\t.word 0x8642019C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x864201AC\n\t.word 0x8E44000C\n\t.word 0x00620018\n\t.word 0x90830000\n\t.word 0x9647019C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00438021\n\t.word 0x24C60FFF\n\t.L801AC344:\n\t.word 0x864201A6\n\t.word 0x8643019E\n\t.word 0x864401AC\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x9646019E\n\t.word 0x00E21021\n\t.word 0x00002812\n\t.word 0x04A10002\n\t.word 0xA642001C\n\t.word 0x24A50FFF\n\t.L801AC374:\n\t.word 0x864201A8\n\t.word 0x864301A0\n\t.word 0x864401AC\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00051303\n\t.word 0x964501A0\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA642001E\n\t.word 0x24630FFF\n\t.L801AC3A4:\n\t.word 0x27A40010\n\t.word 0x00031303\n\t.word 0x00A21021\n\t.word 0xA6420020\n\t.word 0x3C02801F\n\t.word 0x2442B11C\n\t.word 0x864301AE\n\t.word 0x9645001E\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x964201AE\n\t.word 0x94630000\n\t.word 0x24420001\n\t.word 0x00A32823\n\t.word 0xA64201AE\n\t.word 0x0C068198\n\t.word 0xA645001E\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8642001E\n\t.word 0x00000000\n\t.word 0xAFA20028\n\t.word 0x86420020\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x8605000E\n\t.word 0x0C06820A\n\t.word 0x27A40010\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x3C02801F\n\t.word 0x2442BF40\n\t.word 0xAFA20058\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400007\n\t.word 0x3C11801F\n\t.word 0x26440094\n\t.word 0x3C05801B\n\t.word 0x24A5AACC\n\t.word 0x0C06AC85\n\t.word 0x27A60010\n\t.word 0x3C11801F\n\t.L801AC464:\n\t.word 0x2631F750\n\t.word 0x02202021\n\t.word 0x3C10801A\n\t.word 0x26102598\n\t.word 0x02002821\n\t.word 0x24060080\n\t.word 0x0C068328\n\t.word 0x02403821\n\t.word 0x00409821\n\t.word 0x8A42001F\n\t.word 0x9A42001C\n\t.word 0x8A430023\n\t.word 0x9A430020\n\t.word 0xAA62001F\n\t.word 0xBA62001C\n\t.word 0xAA630023\n\t.word 0xBA630020\n\t.word 0x0C011F3D\n\t.word 0x0220A021\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x24060080\n\t.word 0x02403821\n\t.word 0x9663001E\n\t.word 0x304200FF\n\t.word 0x2463FF80\n\t.word 0x00621821\n\t.word 0x0C068328\n\t.word 0xA663001E\n\t.word 0x8643001C\n\t.word 0x86440194\n\t.word 0x00409821\n\t.word 0x00641821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0xA663001C\n\t.word 0x8642001E\n\t.word 0x86430196\n\t.word 0x00008021\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA662001E\n\t.word 0x86420020\n\t.word 0x86430198\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0C011F3D\n\t.word 0xA6620020\n\t.word 0x3C04801A\n\t.word 0x24912744\n\t.word 0x9663001E\n\t.word 0x304200FF\n\t.word 0x2463FF80\n\t.word 0x00621821\n\t.word 0xA663001E\n\t.word 0x02802021\n\t.L801AC55C:\n\t.word 0x02202821\n\t.word 0x24060080\n\t.word 0x0C068328\n\t.word 0x02403821\n\t.word 0x00403021\n\t.word 0x8A42001F\n\t.word 0x9A42001C\n\t.word 0x8A430023\n\t.word 0x9A430020\n\t.word 0xA8C2001F\n\t.word 0xB8C2001C\n\t.word 0xA8C30023\n\t.word 0xB8C30020\n\t.word 0x00C02021\n\t.word 0x0C0682DC\n\t.word 0x24050080\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x24060080\n\t.word 0x0C068328\n\t.word 0x02403821\n\t.word 0x00403021\n\t.word 0x8642001C\n\t.word 0x86430194\n\t.word 0x00C02021\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA482001C\n\t.word 0x8642001E\n\t.word 0x86430196\n\t.word 0x24050080\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA482001E\n\t.word 0x86420020\n\t.word 0x86430198\n\t.word 0x26100001\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0C0682DC\n\t.word 0xA4820020\n\t.word 0x1A00FFD0\n\t.word 0x02802021\n\t.word 0x8FBF0084\n\t.word 0x8FB40080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3DC */

void func_801AC644(void) {
}

extern OT4 D_801AD1FC;


s32 func_801AC64C(u8 *arg0) {
    OT4 t = D_801AD1FC;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


void func_801AC6F8(void *arg0) {
    if ((*(s16 *)((u8 *)(arg0) + 0x24)) >= 0x10) {
        (*(u8 *)((u8 *)(arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)(arg0) + 0x29)) + 1);
    }
}

__asm__(".globl func_801AC724\nfunc_801AC724:\n\t.word 0x27BDFF78\n\t.word 0xAFB1007C\n\t.word 0x00808821\n\t.word 0xAFB20080\n\t.word 0x26320094\n\t.word 0x02402821\n\t.word 0xAFBF0084\n\t.word 0xAFB00078\n\t.word 0x8E22000C\n\t.word 0x8E240074\n\t.word 0x90420000\n\t.word 0x8E260078\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C06AB75\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2627001C\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x26300030\n\t.word 0x0C0686EA\n\t.word 0x02003821\n\t.word 0x02002021\n\t.word 0x0C0681A6\n\t.word 0x24050400\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x24020020\n\t.word 0xA7A20010\n\t.word 0x2402FFE0\n\t.word 0xA7A20012\n\t.word 0x2402FF20\n\t.word 0x0C010135\n\t.word 0xA7A20014\n\t.word 0x3C04800F\n\t.word 0x9622001C\n\t.word 0x97A30010\n\t.word 0x248402C8\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x97A30012\n\t.word 0x02002821\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x97A30014\n\t.word 0x27B00018\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.word 0x8622001C\n\t.word 0x8623001E\n\t.word 0x86270020\n\t.word 0x02003021\n\t.word 0xAE220044\n\t.word 0xAE230048\n\t.word 0x0C00FF09\n\t.word 0xAE27004C\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x24A5AACC\n\t.word 0x02003021\n\t.word 0x3C02801F\n\t.word 0x2442BF40\n\t.word 0x0C06AC85\n\t.word 0xAFA20060\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801AC884\nfunc_801AC884:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26050030\n\t.word 0xAFBF0074\n\t.word 0x0C00FF09\n\t.word 0x27A60010\n\t.word 0x3C02801F\n\t.word 0x2442BF40\n\t.word 0x26040094\n\t.word 0x3C05801B\n\t.word 0x24A5AACC\n\t.word 0x27A60010\n\t.word 0x0C06AC85\n\t.word 0xAFA20058\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801AC8E8:\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801AC8FC(void) {
}

extern OT4 D_801AD20C;


s32 func_801AC904(u8 *arg0) {
    OT4 t = D_801AD20C;
    func_801AB7D0(arg0, &func_801ABD74, D_801ADF58, 0x100, 0, 0);
    func_801AB7D0(arg0, &func_801AC018, D_801B6CB8, 0x2C, 1, 0);
    func_801AB7D0(arg0, &func_801AC64C, D_801BC684, 0x7C, 2, 0);
    func_801AB7D0(arg0, &func_801AC904, D_801BF584, 0x6C, 3, 0);
    func_801A9EB0(arg0, &func_801AA6FC, (s32)D_801C08C8, 0, 0x2D, 0);
    func_801A0CA0(D_801EF750, &func_801A2810, 0x80, arg0);
    arg0[0x29] = (u8)(arg0[0x29] + 1);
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


    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}


void func_801AC9B0(u8 *arg0) {
    extern u8 D_801ADF58[];
    extern u8 D_801B6CB8[];
    extern u8 D_801BC684[];
    extern u8 D_801BF584[];
    extern u8 D_801C08C8[];
    extern u8 D_801EF750[];
    extern void func_801ABD74(void);
    extern s32 func_801AC018(u8 *);
    extern s32 func_801AC64C(u8 *);
    extern s32 func_801AC904(u8 *);
    extern void func_801AA6FC(void);
    extern void func_801A2810(void);
    extern void func_801AB7D0(u8 *, void *, void *, s32, s32, s32);
    extern void func_801A0CA0(void *, void *, s32, u8 *);

    func_801AB7D0(arg0, &func_801ABD74, D_801ADF58, 0x100, 0, 0);
    func_801AB7D0(arg0, &func_801AC018, D_801B6CB8, 0x2C, 1, 0);
    func_801AB7D0(arg0, &func_801AC64C, D_801BC684, 0x7C, 2, 0);
    func_801AB7D0(arg0, &func_801AC904, D_801BF584, 0x6C, 3, 0);
    func_801A9EB0(arg0, &func_801AA6FC, (s32)D_801C08C8, 0, 0x2D, 0);
    func_801A0CA0(D_801EF750, &func_801A2810, 0x80, arg0);
    arg0[0x29] = (u8)(arg0[0x29] + 1);
}

void func_801ACAC0(u8* arg0) {
    if (*(s16*)(arg0 + 0x24) == 0x1E) {
        *(u8*)(*(u8**)(arg0 + 0x10) + 0x63) = 0;
        arg0[0x29] = (u8)(arg0[0x29] + 1);
    }
}

/** @brief Hand the current animation part to battle, then stop and advance. */
void func_801ACAF4(EffectEntity *entity) {
    if (entity->unk024 >= 30) {
        func_800BFE1C(&entity->animSet->anims[entity->unk02A].parts[entity->unk02B]);
        entity->flags |= EFFECT_FLAG_STOP;
        entity->pc++;
    }
}

void func_801ACB7C(void) {
}

__asm__(".globl func_801ACB84\nfunc_801ACB84:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446D21C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x0C06838B\n\t.word 0x02002021\n\t.word 0x0C06846F\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x27A30010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C04801B\n\t.word 0x2484D280\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801ACC10:\n\t.word 0x86030024\n\t.word 0x24020011\n\t.word 0x1462000D\n\t.word 0x2402001A\n\t.word 0x3C04801F\n\t.word 0x2484BF30\n\t.word 0x3C05801A\n\t.word 0x24A517E8\n\t.word 0x2406003C\n\t.word 0x0C068328\n\t.word 0x02003821\n\t.word 0x3C03801B\n\t.word 0x2463D258\n\t.word 0xAC430030\n\t.word 0x86030024\n\t.word 0x2402001A\n\t.L801ACC50:\n\t.word 0x1462000A\n\t.word 0x3C04801F\n\t.word 0x2484BF30\n\t.word 0x3C05801A\n\t.word 0x24A517E8\n\t.word 0x2406003C\n\t.word 0x0C068328\n\t.word 0x02003821\n\t.word 0x3C03801B\n\t.word 0x2463D268\n\t.word 0xAC430030\n\t.L801ACC7C:\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x02002021\n\t.word 0x0806B32E\n\t.word 0x24020002\n\t.L801ACCB4:\n\t.word 0x00001021\n\t.L801ACCB8:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801ACCCC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801ACCE0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801ACCF4\nfunc_801ACCF4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400017\n\t.word 0x3C04801F\n\t.word 0x8C82B140\n\t.word 0x3C03801F\n\t.word 0xAC62B3E0\n\t.word 0x24420438\n\t.word 0x3C03801F\n\t.word 0xAC62B3E4\n\t.word 0x34038340\n\t.word 0xAC82B140\n\t.word 0x00431021\n\t.word 0x0C06A7C8\n\t.word 0xAC82B140\n\t.word 0x3C04801F\n\t.word 0x3C05801B\n\t.word 0x2484B3D0\n\t.word 0x24A5A494\n\t.word 0x24060040\n\t.word 0x0C068328\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801ACD6C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern u8 D_801EBE60__b3alias[] __asm__("D_801EBE60");
extern void func_801ACB84__b3alias(void) __asm__("func_801ACB84");
extern s32 func_801A0CA0__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A0CA0");

void func_801ACD80(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A0CA0__b3alias(D_801EBE60__b3alias, func_801ACB84__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


__asm__(".globl func_801ACDD8\nfunc_801ACDD8:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806B38D\n\t.word 0xA0830029\n\t.L801ACE20:\n\t.word 0x90820029\n\t.word 0x2403000A\n\t.word 0xA4830060\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801ACE34:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801ACE3C\nfunc_801ACE3C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020060\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020060\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x3C04801F\n\t.word 0x3C05801B\n\t.word 0x2484B3D0\n\t.word 0x24A5A5B0\n\t.word 0x24060040\n\t.word 0x0C068328\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801ACE90:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801ACEA4(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801ACECC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801ACEE0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}
void func_801ACEF4(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801ACF10(void) {
}

__asm__(".globl func_801ACF18\nfunc_801ACF18:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446D22C\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801ACF38:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801F\n\t.word 0xAC44B13C\n\t.word 0x9602005C\n\t.word 0x3C03801F\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64B138\n\t.word 0x3C02801F\n\t.word 0x8C43BC08\n\t.word 0x3C02801F\n\t.word 0xAC43BC00\n\t.word 0x3C02801F\n\t.word 0x8C43BC10\n\t.word 0x0806B409\n\t.word 0x3C02801F\n\t.L801AD008:\n\t.word 0x3C02801F\n\t.word 0x8C43BC0C\n\t.word 0x3C02801F\n\t.word 0xAC43BC00\n\t.word 0x3C02801F\n\t.word 0x8C43BC14\n\t.word 0x3C02801F\n\t.L801AD024:\n\t.word 0xAC43BC04\n\t.word 0x0C0683FC\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801F\n\t.word 0x2484BE60\n\t.word 0x3C02801F\n\t.word 0xA440B3F0\n\t.word 0x3C02801F\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440B3F2\n\t.word 0x3C04801F\n\t.word 0x9603005E\n\t.word 0x2484BF30\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801F\n\t.word 0x9603005E\n\t.word 0x2484BBF0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801F\n\t.word 0x9603005E\n\t.word 0x24840840\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801F\n\t.word 0x9603005E\n\t.word 0x2484F750\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801F\n\t.word 0x9603005E\n\t.word 0x2484B3D0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06831E\n\t.word 0x02002021\n\t.word 0x0806B44F\n\t.word 0x24020002\n\t.L801AD138:\n\t.word 0x00001021\n\t.L801AD13C:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */
