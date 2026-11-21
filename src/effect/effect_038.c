/**
 * @file effect_038.c
 * @brief Quake
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x2652B4A4\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x24A5B3D4\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x8E020004\n\t.word 0x24060064\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90510000\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x24A59D50\n\t.word 0x24060064\n\t.word 0x0C068248\n\t.word 0x00003821\n\t.word 0xAC50000C\n\t.word 0xA051002D\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630010\n\t.word 0x00000000\n\t.word 0xA443005A\n\t.word 0x8E030004\n\t.word 0x3C04801B\n\t.word 0x90630011\n\t.word 0x2484AA7C\n\t.word 0x0C030EF8\n\t.word 0xA4430058\n\t.word 0x3C10801B\n\t.word 0x26101940\n\t.word 0x0C02EC21\n\t.word 0x02002021\n\t.word 0x3C080001\n\t.word 0x35084000\n\t.word 0x3C04801B\n\t.word 0x2484B614\n\t.word 0x3C05801B\n\t.word 0x24A5B4B4\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0xAC70B3B4\n\t.word 0xAC50B3BC\n\t.word 0x02088021\n\t.word 0x3C02801B\n\t.word 0xAC70B3B4\n\t.word 0xAC50B3C0\n\t.word 0x02088021\n\t.word 0x3C02801B\n\t.word 0xAC70B3B4\n\t.word 0x3C03801B\n\t.word 0xAC50177C\n\t.word 0x3402B600\n\t.word 0x02028021\n\t.word 0x3C02801B\n\t.word 0xAC701780\n\t.word 0x26100CC0\n\t.word 0x0C02CA80\n\t.word 0xAC50B3C4\n\t.word 0x3C04801B\n\t.word 0x2484B834\n\t.word 0x3C05801B\n\t.word 0x24A5B624\n\t.word 0x24060034\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801B\n\t.word 0x2484FB74\n\t.word 0x3C05801B\n\t.word 0x24A5B844\n\t.word 0x240600AC\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x3C04801B\n\t.word 0x24841704\n\t.word 0x3C05801B\n\t.word 0x24A5FB84\n\t.word 0x240600B0\n\t.word 0x0C02CA80\n\t.word 0x24070028\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

__asm__(".globl func_801A0188\nfunc_801A0188:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801B\n\t.word 0xA2021844\n\t.word 0x0C0083E1\n\t.word 0x26101844\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801B\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC621858\n\t.word 0x3C03801B\n\t.word 0x24020014\n\t.word 0xAC62185C\n\t.word 0x3C03801B\n\t.word 0x24020003\n\t.word 0xAC621860\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

#include "ui/font.h"

extern u8 D_801B1844[];
extern s32 D_801B1858;
extern s32 D_801B185C;
extern s32 D_801B1860;
extern s32 D_801AB3B8;

void func_801A02D8(u32 arg0) {
    u8 sp18[0x10];
    void *ot = D_800FA5E8->frontOT;
    s32 var_a1;

    var_a1 = 7;
    do {
        sp18[var_a1] = D_801B1844[arg0 & 0xF];
        arg0 >>= 4;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    sp18[8] = 0;
    D_801AB3B8 = (s32)func_8002C56C(ot, (void *)D_801AB3B8, D_801B1858, D_801B185C, sp18, D_801B1860);
    D_801B1858 += 0x48;
}

void func_801A0384(void) {
    D_801B1858 = 0xA;
    D_801B185C += 0xA;
}

void func_801A03A4(void) {
}

void func_801A03AC(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801AB3B8;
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
    D_801AB3B8 = (s32)p;
}

void func_801A04A8(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (POLY_FT4 *)D_801AB3B8;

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
    D_801AB3B8 = (s32)poly;
}

void func_801A05A4(u16 *arg0) {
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

void func_801A05DC(MATRIX *m, s32 angle) {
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

void func_801A076C(MATRIX *m, s32 angle) {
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

void func_801A08F8(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A0920\nfunc_801A0920:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080682A5\n\t.word 0x00001021\n\t.L801A0950:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A095C:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A0968:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A097C:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080682A4\n\t.word 0xACE70010\n\t.L801A0994:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806826C\n\t.word 0xACE70014\n\t.L801A09AC:\n\t.word 0xACE20014\n\t.L801A09B0:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A0A90:\n\t.word 0x00E01021\n\t.L801A0A94:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A0AAC(EffectEntity *entity) {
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

void func_801A0BE0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0C10(u8 *arg0, u8 *arg1) {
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

void func_801A0C40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0C70(EffectEntity *entity) {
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

void func_801A0DAC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0DDC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E0C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A0E3C\nfunc_801A0E3C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A0EE8:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x080683E0\n\t.word 0xA6220018\n\t.L801A0F60:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A0F80:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x080683F1\n\t.word 0xA622001A\n\t.L801A0FA4:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A0FC4:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068402\n\t.word 0xA622001C\n\t.L801A0FE8:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A1008:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A101C:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1088(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A10D8(u8 *arg0) {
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

s16 func_801A117C(u8 *arg0) {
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


s32 func_801A11AC(u8 *a0) {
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


s16 func_801A1204(u8 *arg0) {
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


s16 func_801A1228(EffectEntity *entity) {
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


s16 func_801A1270(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A12B8(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1370(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A13C4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A1430(s32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

__asm__(".globl func_801A1468\nfunc_801A1468:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000A5\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90014\n\t.L801A14B0:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA122FFEF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A1528:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A154C:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A15B4:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A15EC:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1604:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A161C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1634:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A164C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1668:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A16B8:\n\t.word 0x3C02801B\n\t.word 0x8C421864\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290018\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70018\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1718:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF62\n\t.word 0x25CE000C\n\t.L801A172C:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E0 */

__asm__(".globl func_801A1748\nfunc_801A1748:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000BB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90018\n\t.L801A1790:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFEC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFEC\n\t.L801A1808:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFEC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFEC\n\t.L801A182C:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400081\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A1894:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A18E4:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A18FC:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1914:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A192C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1944:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x35080040\n\t.L801A195C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1984:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A19A0:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A19F0:\n\t.word 0x3C02801B\n\t.word 0x8C421864\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529001C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1A50:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF4C\n\t.word 0x25CE000C\n\t.L801A1A64:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

__asm__(".globl func_801A1A80\nfunc_801A1A80:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000D2\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90020\n\t.L801A1AC8:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFE4\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE4\n\t.L801A1B40:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE4\n\t.L801A1B64:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400089\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF6\n\t.word 0x95430010\n\t.word 0x08068701\n\t.word 0x00431021\n\t.L801A1BF4:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1C04:\n\t.word 0x00000000\n\t.word 0xA522FFF6\n\t.L801A1C0C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430014\n\t.word 0x08068710\n\t.word 0x00431021\n\t.L801A1C30:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A1C40:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.word 0x00004021\n\t.L801A1C4C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A1C80:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1CB8:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1CD0:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1CE8:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1D00:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1D18:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1D34:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1D84:\n\t.word 0x3C02801B\n\t.word 0x8C421864\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1DE4:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF35\n\t.word 0x25CE0014\n\t.L801A1DF8:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

__asm__(".globl func_801A1E14\nfunc_801A1E14:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000EB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90028\n\t.L801A1E5C:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A1ED4:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A1EF8:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430010\n\t.word 0x080687E9\n\t.word 0x00431021\n\t.L801A1F94:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1FA4:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.L801A1FAC:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x080687F8\n\t.word 0x00431021\n\t.L801A1FD0:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A1FE0:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A1FEC:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A2020:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2070:\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2088:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A20A0:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A20B8:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A20D0:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A20E8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2110:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A212C:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A217C:\n\t.word 0x3C02801B\n\t.word 0x8C421864\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A21DC:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF1C\n\t.word 0x25CE0018\n\t.L801A21F0:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F8 */

__asm__(".globl func_801A220C\nfunc_801A220C:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B4\n\t.word 0xAD6D0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E9001C\n\t.L801A2260:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A22D4:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A22F8:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400069\n\t.word 0x00000000\n\t.L801A2360:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2398:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A23B0:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A23C8:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A23E0:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A23F8:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A2414:\n\t.word 0x1046003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068929\n\t.word 0x3C02801B\n\t.L801A2488:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801B\n\t.L801A24A4:\n\t.word 0x8C421864\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290020\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2500:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF54\n\t.word 0x25AD0014\n\t.L801A2514:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A2534\nfunc_801A2534:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D5\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E90024\n\t.L801A257C:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFDF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE0\n\t.L801A25F4:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE0\n\t.L801A2618:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A2680:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A26D0:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A26E8:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2700:\n\t.word 0x9522FFE6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2718:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2730:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A2748:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2770:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A278C:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068A12\n\t.word 0x3C02801B\n\t.L801A2820:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801B\n\t.L801A2848:\n\t.word 0x8C421864\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290028\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A28A4:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF32\n\t.word 0x25AD0018\n\t.L801A28B8:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

__asm__(".globl func_801A28D4\nfunc_801A28D4:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000E2\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E90028\n\t.L801A291C:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A2994:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A29B8:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400099\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068A96\n\t.word 0x00431021\n\t.L801A2A48:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2A58:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A2A60:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068AA5\n\t.word 0x00431021\n\t.L801A2A84:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2A94:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A2AA0:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.L801A2AD4:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2B0C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2B24:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2B3C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2B54:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2B6C:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2B88:\n\t.word 0x24020007\n\t.word 0x1062003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A20014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068B07\n\t.word 0x3C02801B\n\t.L801A2C00:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801B\n\t.L801A2C1C:\n\t.word 0x8C421864\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2C78:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF25\n\t.word 0x25AD001C\n\t.L801A2C8C:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D4 */

__asm__(".globl func_801A2CA8\nfunc_801A2CA8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B200105\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90034\n\t.L801A2CF0:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000D\n\t.word 0xA122FFCF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFD0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFD0\n\t.L801A2D68:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFD0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFD0\n\t.L801A2D8C:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFD8\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430010\n\t.word 0x08068B8E\n\t.word 0x00431021\n\t.L801A2E28:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2E38:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.L801A2E40:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFDA\n\t.word 0x95430014\n\t.word 0x08068B9D\n\t.word 0x00431021\n\t.L801A2E64:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2E74:\n\t.word 0x00000000\n\t.word 0xA522FFDA\n\t.word 0x00004021\n\t.L801A2E80:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A2EB4:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2F04:\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2F1C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2F34:\n\t.word 0x9522FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2F4C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2F64:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A2F7C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2FA4:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2FC0:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068C1F\n\t.word 0x3C02801B\n\t.L801A3054:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801B\n\t.L801A307C:\n\t.word 0x8C421864\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290038\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70038\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A30D8:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF02\n\t.word 0x25AD0024\n\t.L801A30EC:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x460 */

__asm__(".globl func_801A3108\nfunc_801A3108:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A3148:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A3168:\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C03801B\n\t.word 0xAC621864\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06851A\n\t.word 0x02403021\n\t.word 0x08068C74\n\t.word 0x00403821\n\t.L801A31C8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A31D0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0685D2\n\t.word 0x02403021\n\t.word 0x08068C81\n\t.word 0x00403821\n\t.L801A31FC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3204:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0686A0\n\t.word 0x02403021\n\t.word 0x08068C8E\n\t.word 0x00403821\n\t.L801A3230:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3238:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068785\n\t.word 0x02403021\n\t.word 0x08068C9B\n\t.word 0x00403821\n\t.L801A3264:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A326C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068883\n\t.word 0x02403021\n\t.word 0x08068CA8\n\t.word 0x00403821\n\t.L801A3298:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A32A0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06894D\n\t.word 0x02403021\n\t.word 0x08068CB5\n\t.word 0x00403821\n\t.L801A32CC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A32D4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A35\n\t.word 0x02403021\n\t.word 0x08068CC2\n\t.word 0x00403821\n\t.L801A3300:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3308:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B2A\n\t.word 0x02403021\n\t.word 0x08068CCF\n\t.word 0x00403821\n\t.L801A3334:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A333C:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

__asm__(".globl func_801A335C\nfunc_801A335C:\n\t.word 0x27BDFFD0\n\t.word 0x3C028010\n\t.word 0xAFB20018\n\t.word 0x8C52A5E8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB50024\n\t.word 0x24150003\n\t.word 0xAFB40020\n\t.word 0x24140040\n\t.word 0xAFB3001C\n\t.word 0x241300FF\n\t.word 0xAFB00010\n\t.word 0x2630FFD8\n\t.word 0xAFBF0028\n\t.word 0xA2350003\n\t.word 0xA2340007\n\t.word 0xA2330004\n\t.word 0xA2200005\n\t.word 0xA2200006\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA6220008\n\t.word 0x9602000A\n\t.word 0x02202821\n\t.word 0xA622000A\n\t.word 0x96020010\n\t.word 0x26520044\n\t.word 0xA622000C\n\t.word 0x96020012\n\t.word 0x02402021\n\t.word 0x0C013561\n\t.word 0xA622000E\n\t.word 0x26250010\n\t.word 0xA0B50003\n\t.word 0xA0B40007\n\t.word 0xA0B30004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0xA4A2000A\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA4A2000C\n\t.word 0x96020022\n\t.word 0x02402021\n\t.word 0x0C013561\n\t.word 0xA4A2000E\n\t.word 0x26250020\n\t.word 0xA0B50003\n\t.word 0xA0B40007\n\t.word 0xA0B30004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x96020022\n\t.word 0x00000000\n\t.word 0xA4A2000A\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA4A2000C\n\t.word 0x9602001A\n\t.word 0x02402021\n\t.word 0x0C013561\n\t.word 0xA4A2000E\n\t.word 0x26250030\n\t.word 0xA0B50003\n\t.word 0xA0B40007\n\t.word 0xA0B30004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x9602001A\n\t.word 0x00000000\n\t.word 0xA4A2000A\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA4A2000C\n\t.word 0x9602000A\n\t.word 0x02402021\n\t.word 0x0C013561\n\t.word 0xA4A2000E\n\t.word 0x26220040\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A34F0\nfunc_801A34F0:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00042023\n\t.word 0x00803821\n\t.word 0x00042400\n\t.word 0x3C03801B\n\t.word 0x00042403\n\t.word 0x84661832\n\t.word 0x94631832\n\t.word 0x00061023\n\t.word 0x0044102A\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068D50\n\t.word 0x00033823\n\t.L801A352C:\n\t.word 0x24C2FFFF\n\t.word 0x0082102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2467FFFF\n\t.L801A3540:\n\t.word 0x3C02801B\n\t.word 0x94421832\n\t.word 0x00000000\n\t.word 0x00021C00\n\t.word 0x00031C03\n\t.word 0x00E21021\n\t.word 0x00021400\n\t.word 0x04610002\n\t.word 0x00021403\n\t.word 0x2463000F\n\t.L801A3568:\n\t.word 0x00031903\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A357C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3594:\n\t.word 0x00001812\n\t.word 0x3C02801B\n\t.word 0x94421830\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0x00402821\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00603821\n\t.word 0x3C03801B\n\t.word 0x84661834\n\t.word 0x94631834\n\t.word 0x00061023\n\t.word 0x0044102A\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068D7C\n\t.word 0x00032823\n\t.L801A35DC:\n\t.word 0x24C2FFFF\n\t.word 0x0082102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2465FFFF\n\t.L801A35F0:\n\t.word 0x3C02801B\n\t.word 0x94421834\n\t.word 0x00000000\n\t.word 0x00021C00\n\t.word 0x00031C03\n\t.word 0x00A21021\n\t.word 0x00021400\n\t.word 0x04610002\n\t.word 0x00021403\n\t.word 0x2463000F\n\t.L801A3618:\n\t.word 0x00031903\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A362C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3644:\n\t.word 0x00001812\n\t.word 0x3C02801B\n\t.word 0x24429FB4\n\t.word 0x00031C00\n\t.word 0x00031AC3\n\t.word 0x00621821\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0x00621821\n\t.word 0x90620000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_801A3674\nfunc_801A3674:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00042023\n\t.word 0x00803821\n\t.word 0x00042400\n\t.word 0x3C03801B\n\t.word 0x00042403\n\t.word 0x84661832\n\t.word 0x94631832\n\t.word 0x00061023\n\t.word 0x0044102A\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068DB1\n\t.word 0x00033823\n\t.L801A36B0:\n\t.word 0x24C2FFFF\n\t.word 0x0082102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2467FFFF\n\t.L801A36C4:\n\t.word 0x3C02801B\n\t.word 0x94421832\n\t.word 0x00000000\n\t.word 0x00021C00\n\t.word 0x00031C03\n\t.word 0x00E21021\n\t.word 0x00021400\n\t.word 0x04610002\n\t.word 0x00021403\n\t.word 0x2463000F\n\t.L801A36EC:\n\t.word 0x00031903\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3700:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3718:\n\t.word 0x00001812\n\t.word 0x3C02801B\n\t.word 0x94421830\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0x00402821\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00603821\n\t.word 0x3C03801B\n\t.word 0x84661834\n\t.word 0x94631834\n\t.word 0x00061023\n\t.word 0x0044102A\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068DDD\n\t.word 0x00032823\n\t.L801A3760:\n\t.word 0x24C2FFFF\n\t.word 0x0082102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2465FFFF\n\t.L801A3774:\n\t.word 0x3C02801B\n\t.word 0x94421834\n\t.word 0x00000000\n\t.word 0x00021C00\n\t.word 0x00031C03\n\t.word 0x00A21021\n\t.word 0x00021400\n\t.word 0x04610002\n\t.word 0x00021403\n\t.word 0x2463000F\n\t.L801A379C:\n\t.word 0x00031903\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A37B0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A37C8:\n\t.word 0x00001812\n\t.word 0x3C02801B\n\t.word 0x2442A3B4\n\t.word 0x00031C00\n\t.word 0x00031AC3\n\t.word 0x00621821\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0x00621821\n\t.word 0x90620000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_801A37F8\nfunc_801A37F8:\n\t.word 0x27BDFFD0\n\t.word 0x3C028010\n\t.word 0xAFB20018\n\t.word 0x8C52A5E8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB50024\n\t.word 0x24150003\n\t.word 0xAFB40020\n\t.word 0x24140040\n\t.word 0xAFB3001C\n\t.word 0x241300FF\n\t.word 0xAFB00010\n\t.word 0x2630FFE0\n\t.word 0xAFBF0028\n\t.word 0xA2350003\n\t.word 0xA2340007\n\t.word 0xA2330004\n\t.word 0xA2200005\n\t.word 0xA2200006\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA6220008\n\t.word 0x9602000A\n\t.word 0x02202821\n\t.word 0xA622000A\n\t.word 0x96020010\n\t.word 0x26520044\n\t.word 0xA622000C\n\t.word 0x96020012\n\t.word 0x02402021\n\t.word 0x0C013561\n\t.word 0xA622000E\n\t.word 0x26250010\n\t.word 0xA0B50003\n\t.word 0xA0B40007\n\t.word 0xA0B30004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0xA4A2000A\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA4A2000C\n\t.word 0x9602001A\n\t.word 0x02402021\n\t.word 0x0C013561\n\t.word 0xA4A2000E\n\t.word 0x26250020\n\t.word 0xA0B50003\n\t.word 0xA0B40007\n\t.word 0xA0B30004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x9602001A\n\t.word 0x00000000\n\t.word 0xA4A2000A\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA4A2000C\n\t.word 0x9602000A\n\t.word 0x02402021\n\t.word 0x0C013561\n\t.word 0xA4A2000E\n\t.word 0x26220030\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801A3940\nfunc_801A3940:\n\t.word 0x00C05021\n\t.word 0x3C06801B\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031900\n\t.word 0x8CC2177C\n\t.word 0x24840190\n\t.word 0x00434821\n\t.word 0x24020002\n\t.word 0xA122006E\n\t.word 0x95430000\n\t.word 0x95460002\n\t.word 0x95470004\n\t.word 0x95480006\n\t.word 0x3C02801B\n\t.word 0xA524003C\n\t.word 0x94441824\n\t.word 0x30630FFF\n\t.word 0x00831021\n\t.word 0x30C60FFF\n\t.word 0xA5220034\n\t.word 0x00861021\n\t.word 0x30E70FFF\n\t.word 0xA5220036\n\t.word 0x00871021\n\t.word 0x31080FFF\n\t.word 0x00882021\n\t.word 0x000318C0\n\t.word 0x00651821\n\t.word 0xA5220038\n\t.word 0xA524003A\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xA5220000\n\t.word 0x94620002\n\t.word 0x000630C0\n\t.word 0xA5220002\n\t.word 0x94620004\n\t.word 0x00C53021\n\t.word 0xA5220004\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA5220008\n\t.word 0x94C20002\n\t.word 0x000738C0\n\t.word 0xA522000A\n\t.word 0x94C20004\n\t.word 0x00E53821\n\t.word 0xA522000C\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA5220010\n\t.word 0x94E20002\n\t.word 0x000840C0\n\t.word 0xA5220012\n\t.word 0x94E20004\n\t.word 0x01054021\n\t.word 0xA5220014\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0xA5220018\n\t.word 0x95020002\n\t.word 0x27BDFFF0\n\t.word 0xA522001A\n\t.word 0x85220000\n\t.word 0x85230008\n\t.word 0x85240010\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x85230018\n\t.word 0x95040004\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xA524001C\n\t.word 0x24420003\n\t.L801A3A74:\n\t.word 0x85230002\n\t.word 0x8524000A\n\t.word 0x00021083\n\t.word 0xA5220020\n\t.word 0x85220012\n\t.word 0x00641821\n\t.word 0x8524001A\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A3AA4:\n\t.word 0x85230004\n\t.word 0x8524000C\n\t.word 0x00021083\n\t.word 0xA5220022\n\t.word 0x85220014\n\t.word 0x00641821\n\t.word 0x8524001C\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A3AD4:\n\t.word 0x00021083\n\t.word 0xA5220024\n\t.word 0x91420008\n\t.word 0x00000000\n\t.word 0xA1220064\n\t.word 0x91420009\n\t.word 0x00000000\n\t.word 0xA1220069\n\t.word 0x9142000C\n\t.word 0x00000000\n\t.word 0xA1220065\n\t.word 0x9142000D\n\t.word 0x91230065\n\t.word 0xA122006A\n\t.word 0x91420010\n\t.word 0x00000000\n\t.word 0xA1220066\n\t.word 0x91420011\n\t.word 0x00000000\n\t.word 0xA122006B\n\t.word 0x91420012\n\t.word 0x00000000\n\t.word 0xA1220067\n\t.word 0x91220064\n\t.word 0x91240066\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x91230067\n\t.word 0x91440013\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xA124006C\n\t.word 0x24420003\n\t.L801A3B58:\n\t.word 0x91230069\n\t.word 0x9124006A\n\t.word 0x00021083\n\t.word 0xA1220068\n\t.word 0x9122006B\n\t.word 0x00641821\n\t.word 0x9124006C\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A3B88:\n\t.word 0x00021083\n\t.word 0xA122006D\n\t.word 0x9542000A\n\t.word 0x00000000\n\t.word 0xA5220032\n\t.word 0x9542000E\n\t.word 0x00000000\n\t.word 0xA5220030\n\t.word 0x91420014\n\t.word 0x00000000\n\t.word 0xA1220028\n\t.word 0x91420015\n\t.word 0x3C046666\n\t.word 0xA1220029\n\t.word 0x91430016\n\t.word 0x24020024\n\t.word 0xA122002B\n\t.word 0xA123002A\n\t.word 0x91430014\n\t.word 0x34846667\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00440018\n\t.word 0x00005810\n\t.word 0x000B1043\n\t.word 0xA122002C\n\t.word 0x91430015\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00440018\n\t.word 0x00005810\n\t.word 0x000B1043\n\t.word 0xA122002D\n\t.word 0x91430016\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00440018\n\t.word 0x2402002C\n\t.word 0xA122002F\n\t.word 0x00005810\n\t.word 0x000B1043\n\t.word 0xA122002E\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x304 */

__asm__(".globl func_801A3C44\nfunc_801A3C44:\n\t.word 0x3C07801B\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031900\n\t.word 0x24020001\n\t.word 0x8CE7177C\n\t.word 0x24840190\n\t.word 0x00E33821\n\t.word 0xA0E2006E\n\t.word 0x94C30000\n\t.word 0x94C80002\n\t.word 0x94C90004\n\t.word 0x3C02801B\n\t.word 0xA4E4003A\n\t.word 0x94441824\n\t.word 0x30630FFF\n\t.word 0x00831021\n\t.word 0x31080FFF\n\t.word 0xA4E20034\n\t.word 0x00881021\n\t.word 0x31290FFF\n\t.word 0x00892021\n\t.word 0x000318C0\n\t.word 0x00651821\n\t.word 0xA4E20036\n\t.word 0xA4E40038\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x94620002\n\t.word 0x84E40000\n\t.word 0x000840C0\n\t.word 0xA4E20002\n\t.word 0x94620004\n\t.word 0x01054021\n\t.word 0xA4E20004\n\t.word 0x95020000\n\t.word 0x000948C0\n\t.word 0xA4E20008\n\t.word 0x95020002\n\t.word 0x01254821\n\t.word 0xA4E2000A\n\t.word 0x95020004\n\t.word 0x3C085555\n\t.word 0xA4E2000C\n\t.word 0x95220000\n\t.word 0x35085556\n\t.word 0xA4E20010\n\t.word 0x84E20008\n\t.word 0x84E30010\n\t.word 0x00822021\n\t.word 0x00832021\n\t.word 0x00880018\n\t.word 0x95220002\n\t.word 0x84E3000A\n\t.word 0xA4E20012\n\t.word 0x84E20002\n\t.word 0x84E50012\n\t.word 0x00005010\n\t.word 0x00431021\n\t.word 0x00451021\n\t.word 0x00480018\n\t.word 0x95230004\n\t.word 0x000427C3\n\t.word 0xA4E30014\n\t.word 0x01442023\n\t.word 0x000217C3\n\t.word 0xA4E40018\n\t.word 0x00006010\n\t.word 0x01821023\n\t.word 0xA4E2001A\n\t.word 0x84E20004\n\t.word 0x84E3000C\n\t.word 0x84E40014\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00480018\n\t.word 0x000217C3\n\t.word 0x00001810\n\t.word 0x00621023\n\t.word 0xA4E2001C\n\t.word 0x90C20008\n\t.word 0x00000000\n\t.word 0xA0E20064\n\t.word 0x90C20009\n\t.word 0x00000000\n\t.word 0xA0E20069\n\t.word 0x90C2000C\n\t.word 0x00000000\n\t.word 0xA0E20065\n\t.word 0x90C2000D\n\t.word 0x90E30065\n\t.word 0xA0E2006A\n\t.word 0x90C20006\n\t.word 0x00000000\n\t.word 0xA0E20066\n\t.word 0x90E20064\n\t.word 0x90E40066\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00480018\n\t.word 0x90C20007\n\t.word 0x90E3006A\n\t.word 0xA0E2006B\n\t.word 0x90E20069\n\t.word 0x90E4006B\n\t.word 0x00002810\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00480018\n\t.word 0xA0E50067\n\t.word 0x00001010\n\t.word 0xA0E2006C\n\t.word 0x94C2000A\n\t.word 0x00000000\n\t.word 0xA4E20032\n\t.word 0x94C2000E\n\t.word 0x00000000\n\t.word 0xA4E20030\n\t.word 0x90C20010\n\t.word 0x00000000\n\t.word 0xA0E20028\n\t.word 0x90C20011\n\t.word 0x00000000\n\t.word 0xA0E20029\n\t.word 0x90C20012\n\t.word 0x3C046666\n\t.word 0xA0E2002A\n\t.word 0x24020024\n\t.word 0xA0E2002B\n\t.word 0x90C30010\n\t.word 0x34846667\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00440018\n\t.word 0x00001010\n\t.word 0x00021043\n\t.word 0xA0E2002C\n\t.word 0x90C30011\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00440018\n\t.word 0x00001010\n\t.word 0x00021043\n\t.word 0xA0E2002D\n\t.word 0x90C30012\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00440018\n\t.word 0x27BDFFE8\n\t.word 0x2402002C\n\t.word 0xA0E2002F\n\t.word 0x00001810\n\t.word 0x00031043\n\t.word 0xA0E2002E\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A3ECC\nfunc_801A3ECC:\n\t.word 0x27BDFFF0\n\t.word 0x00006821\n\t.word 0x3C03801B\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x000410C0\n\t.word 0x00441023\n\t.word 0x00021100\n\t.word 0x00052C00\n\t.word 0x8C63177C\n\t.word 0x97A80024\n\t.word 0x00052C03\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x00625021\n\t.word 0x000510C0\n\t.word 0x00451023\n\t.word 0x00021100\n\t.word 0x00625821\n\t.word 0x24030001\n\t.word 0x87A20028\n\t.word 0x97A50020\n\t.word 0x9164006E\n\t.word 0x00000000\n\t.word 0x10830006\n\t.word 0x0043C004\n\t.word 0x24020002\n\t.word 0x10820005\n\t.word 0x0000C821\n\t.word 0x08068FD6\n\t.word 0x00000000\n\t.L801A3F4C:\n\t.word 0x08068FD6\n\t.word 0x24190003\n\t.L801A3F54:\n\t.word 0x24190004\n\t.L801A3F58:\n\t.word 0x13200091\n\t.word 0x00004821\n\t.word 0x00061400\n\t.word 0x00029403\n\t.word 0x24100001\n\t.word 0x24110002\n\t.word 0x00071400\n\t.word 0x00027C03\n\t.word 0x00051400\n\t.word 0x00027403\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x01426021\n\t.word 0x01605021\n\t.L801A3F90:\n\t.word 0x91420058\n\t.word 0x00000000\n\t.word 0x1242007D\n\t.word 0x00000000\n\t.word 0x9162006E\n\t.word 0x00000000\n\t.word 0x14500011\n\t.word 0x00000000\n\t.word 0x11300008\n\t.word 0x29220002\n\t.word 0x14400003\n\t.word 0x00004021\n\t.word 0x11310008\n\t.word 0x00003021\n\t.L801A3FC8:\n\t.word 0x24060001\n\t.word 0x0806900E\n\t.word 0x24070003\n\t.L801A3FD4:\n\t.word 0x24080001\n\t.word 0x24060002\n\t.word 0x0806900E\n\t.word 0x24070003\n\t.L801A3FE4:\n\t.word 0x24080002\n\t.word 0x0806900E\n\t.word 0x24070003\n\t.L801A3FF0:\n\t.word 0x11300009\n\t.word 0x29220002\n\t.word 0x14400005\n\t.word 0x00004021\n\t.word 0x11310008\n\t.word 0x24020003\n\t.word 0x11220009\n\t.word 0x00003021\n\t.L801A4010:\n\t.word 0x0806900D\n\t.word 0x24060001\n\t.L801A4018:\n\t.word 0x24080001\n\t.word 0x0806900D\n\t.word 0x24060003\n\t.L801A4024:\n\t.word 0x24080003\n\t.word 0x0806900D\n\t.word 0x24060002\n\t.L801A4030:\n\t.word 0x24080002\n\t.L801A4034:\n\t.word 0x24070004\n\t.L801A4038:\n\t.word 0x00081840\n\t.word 0x006B1821\n\t.word 0x00061040\n\t.word 0x004B1021\n\t.word 0x94650034\n\t.word 0x84420034\n\t.word 0x84630034\n\t.word 0x00402021\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0x00A01021\n\t.word 0x00802821\n\t.word 0x00402021\n\t.L801A406C:\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x15E2000E\n\t.word 0x00061840\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x15C2000B\n\t.word 0x006B1821\n\t.word 0x91820060\n\t.word 0x00000000\n\t.word 0x00581025\n\t.word 0xA1820060\n\t.word 0x91420060\n\t.word 0x240D0001\n\t.word 0x34420001\n\t.word 0xA1420060\n\t.word 0x00061840\n\t.L801A40B0:\n\t.word 0x006B1821\n\t.L801A40B4:\n\t.word 0x00071040\n\t.word 0x004B1021\n\t.word 0x94650034\n\t.word 0x84420034\n\t.word 0x84630034\n\t.word 0x00402021\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0x00A01021\n\t.word 0x00802821\n\t.word 0x00402021\n\t.L801A40E0:\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x15E2000E\n\t.word 0x00071840\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x15C2000B\n\t.word 0x006B1821\n\t.word 0x91820060\n\t.word 0x00000000\n\t.word 0x00581025\n\t.word 0xA1820060\n\t.word 0x91420060\n\t.word 0x240D0001\n\t.word 0x34420002\n\t.word 0xA1420060\n\t.word 0x00071840\n\t.L801A4124:\n\t.word 0x006B1821\n\t.L801A4128:\n\t.word 0x00081040\n\t.word 0x004B1021\n\t.word 0x94650034\n\t.word 0x84420034\n\t.word 0x84630034\n\t.word 0x00402021\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0x00A01021\n\t.word 0x00802821\n\t.word 0x00402021\n\t.L801A4154:\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x15E2000C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x15C20009\n\t.word 0x00000000\n\t.word 0x91820060\n\t.word 0x00000000\n\t.word 0x00581025\n\t.word 0xA1820060\n\t.word 0x91420060\n\t.word 0x240D0001\n\t.word 0x34420004\n\t.word 0xA1420060\n\t.L801A4190:\n\t.word 0x25290001\n\t.word 0x0139102A\n\t.word 0x1440FF7D\n\t.word 0x254A0001\n\t.L801A41A0:\n\t.word 0x01A01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F0 */

__asm__(".globl func_801A41BC\nfunc_801A41BC:\n\t.word 0x27BDFFC0\n\t.word 0x00E04021\n\t.word 0xAFB60038\n\t.word 0x0080B021\n\t.word 0x3C07801B\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x000410C0\n\t.word 0x00441023\n\t.word 0x00021100\n\t.word 0x240C0001\n\t.word 0x00052C00\n\t.word 0x00052BC3\n\t.word 0x00063400\n\t.word 0x8FA30050\n\t.word 0x8CE4177C\n\t.word 0x000633C3\n\t.word 0xAFBF003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x00607021\n\t.word 0x00823821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x006C5804\n\t.word 0x00A72821\n\t.word 0x3C02801B\n\t.word 0x00C73021\n\t.word 0x84AA0034\n\t.word 0x8C441780\n\t.word 0x84C90034\n\t.word 0x000A1880\n\t.word 0x00641821\n\t.word 0x00091080\n\t.word 0x00441021\n\t.word 0x84630002\n\t.word 0x94A40034\n\t.word 0x94C50034\n\t.word 0x94420002\n\t.word 0x28630002\n\t.word 0x14600056\n\t.word 0x01006821\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x14400051\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x00E23021\n\t.word 0x90C20060\n\t.word 0x00000000\n\t.word 0x004B1024\n\t.word 0x1440004A\n\t.word 0x00808821\n\t.word 0x90D40058\n\t.word 0x012A102A\n\t.word 0x10400003\n\t.word 0x00A04021\n\t.word 0x01008821\n\t.word 0x00804021\n\t.L801A42BC:\n\t.word 0x90E2006E\n\t.word 0x00000000\n\t.word 0x144C0005\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x24030003\n\t.word 0x1043000A\n\t.word 0x24040001\n\t.L801A42DC:\n\t.word 0x90E3006E\n\t.word 0x24020002\n\t.word 0x14620006\n\t.word 0x00002021\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x38420004\n\t.word 0x2C420001\n\t.word 0x00402021\n\t.L801A4300:\n\t.word 0x24020001\n\t.word 0x14820013\n\t.word 0x3C02801B\n\t.word 0x00162400\n\t.word 0x00042403\n\t.word 0x00802821\n\t.word 0x02803021\n\t.word 0x00113C00\n\t.word 0x00073C03\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x000D1400\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0x000E1400\n\t.word 0x00021403\n\t.word 0x0C068FB3\n\t.word 0xAFA20018\n\t.word 0x080690F2\n\t.word 0x00000000\n\t.L801A4354:\n\t.word 0x8442182E\n\t.word 0x00000000\n\t.word 0x1840001A\n\t.word 0x00008021\n\t.word 0x00081400\n\t.word 0x0002AC03\n\t.word 0x000D1400\n\t.word 0x00029C03\n\t.word 0x000E1400\n\t.word 0x00029403\n\t.word 0x00162400\n\t.L801A4380:\n\t.word 0x00042403\n\t.word 0x00102C00\n\t.word 0x00052C03\n\t.word 0x02803021\n\t.word 0x00113C00\n\t.word 0x00073C03\n\t.word 0xAFB50010\n\t.word 0xAFB30014\n\t.word 0x0C068FB3\n\t.word 0xAFB20018\n\t.word 0x24030001\n\t.word 0x10430006\n\t.word 0x3C02801B\n\t.word 0x8442182E\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFEF\n\t.word 0x00162400\n\t.L801A43C8:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

__asm__(".globl func_801A43F4\nfunc_801A43F4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0x00042400\n\t.word 0xAFB40028\n\t.word 0x0004A403\n\t.word 0xAFB00018\n\t.word 0x8FB00040\n\t.word 0x02801021\n\t.word 0xAFBF002C\n\t.word 0xAFB30024\n\t.word 0x06810002\n\t.word 0xAFB20020\n\t.word 0x2682000F\n\t.L801A442C:\n\t.word 0x00021103\n\t.word 0x00021100\n\t.word 0x02821023\n\t.word 0x00021400\n\t.word 0x3C03801B\n\t.word 0x8463183E\n\t.word 0x00021403\n\t.word 0x1462001C\n\t.word 0x02802021\n\t.word 0x00079400\n\t.word 0x00129403\n\t.word 0x02402821\n\t.word 0x00069C00\n\t.word 0x00139C03\n\t.word 0x02603021\n\t.word 0x00118C00\n\t.word 0x00118C03\n\t.word 0x02203821\n\t.word 0x0C06906F\n\t.word 0xAFA00010\n\t.word 0x02802021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002821\n\t.word 0x02403021\n\t.word 0x02203821\n\t.word 0x24020001\n\t.word 0x0C06906F\n\t.word 0xAFA20010\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x24020002\n\t.word 0x0C06906F\n\t.word 0xAFA20010\n\t.L801A44BC:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEC */

__asm__(".globl func_801A44E0\nfunc_801A44E0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C085555\n\t.word 0x35085556\n\t.word 0x3C03801B\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x000410C0\n\t.word 0x00441023\n\t.word 0x00021100\n\t.word 0xAFB40020\n\t.word 0x0006A400\n\t.word 0x0014A403\n\t.word 0x001430C0\n\t.word 0xAFB3001C\n\t.word 0x00079C00\n\t.word 0x00139C03\n\t.word 0x8C63177C\n\t.word 0x8FA70040\n\t.word 0x001328C0\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x0062A821\n\t.word 0x02A63021\n\t.word 0x02A52821\n\t.word 0x00071400\n\t.word 0x00021343\n\t.word 0x02A21021\n\t.word 0x84D10000\n\t.word 0x84A30000\n\t.word 0x84440000\n\t.word 0x02238821\n\t.word 0x02248821\n\t.word 0x02280018\n\t.word 0x84D00004\n\t.word 0x84420004\n\t.word 0x84A30004\n\t.word 0x00002010\n\t.word 0x02038021\n\t.word 0x02028021\n\t.word 0x02080018\n\t.word 0x00E0B021\n\t.word 0x00118FC3\n\t.word 0x00918823\n\t.word 0x00118C00\n\t.word 0x00118C03\n\t.word 0x02202021\n\t.word 0x001087C3\n\t.word 0x00001810\n\t.word 0x00708023\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x0C068D3C\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x00408021\n\t.word 0x00129400\n\t.word 0x00129403\n\t.word 0x02B29021\n\t.word 0xA2500058\n\t.word 0x0C068D9D\n\t.word 0x321000FF\n\t.word 0x00004021\n\t.word 0x24030001\n\t.word 0x02033004\n\t.word 0x0014A040\n\t.word 0x0295A021\n\t.word 0x00139840\n\t.word 0x02759821\n\t.word 0xA242005C\n\t.word 0x3C02801B\n\t.word 0x8C471780\n\t.L801A4614:\n\t.word 0x86820034\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00472021\n\t.word 0x94850000\n\t.word 0x00000000\n\t.word 0x00A61024\n\t.word 0x14400005\n\t.word 0x00A61025\n\t.word 0x94830002\n\t.word 0xA4820000\n\t.word 0x24630001\n\t.word 0xA4830002\n\t.L801A4648:\n\t.word 0x86620034\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00472021\n\t.word 0x94850000\n\t.word 0x00000000\n\t.word 0x00A61024\n\t.word 0x14400007\n\t.word 0x00161400\n\t.word 0x94830002\n\t.word 0x00A61025\n\t.word 0xA4820000\n\t.word 0x24630001\n\t.word 0xA4830002\n\t.word 0x00161400\n\t.L801A4684:\n\t.word 0x000213C3\n\t.word 0x00551021\n\t.word 0x84420034\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00472021\n\t.word 0x94850000\n\t.word 0x00000000\n\t.word 0x00A61024\n\t.word 0x14400005\n\t.word 0x00A61025\n\t.word 0x94830002\n\t.word 0xA4820000\n\t.word 0x24630001\n\t.word 0xA4830002\n\t.L801A46C0:\n\t.word 0x25080001\n\t.word 0x29020005\n\t.word 0x1440FFD2\n\t.word 0x00000000\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

__asm__(".globl func_801A46FC\nfunc_801A46FC:\n\t.word 0x27BDFF70\n\t.word 0xAFB70084\n\t.word 0x0080B821\n\t.word 0x3C038010\n\t.word 0x3C04801B\n\t.word 0x8FA200A8\n\t.word 0x8C63A5E8\n\t.word 0x84841828\n\t.word 0xAFB40078\n\t.word 0x97B400AC\n\t.word 0xAFB1006C\n\t.word 0x00A08821\n\t.word 0xAFB30074\n\t.word 0x00C09821\n\t.word 0xAFB20070\n\t.word 0x00E09021\n\t.word 0xAFBF0088\n\t.word 0xAFB60080\n\t.word 0xAFB5007C\n\t.word 0xAFB00068\n\t.word 0x0040A821\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x02E21021\n\t.word 0x9042005C\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x1040010C\n\t.word 0x24760044\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x8BA2001B\n\t.word 0x9BA20018\n\t.word 0x8BA3001F\n\t.word 0x9BA3001C\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xABA2002B\n\t.word 0xBBA20028\n\t.word 0xABA3002F\n\t.word 0xBBA3002C\n\t.word 0x8BA2002B\n\t.word 0x9BA20028\n\t.word 0x8BA3002F\n\t.word 0x9BA3002C\n\t.word 0xABA20023\n\t.word 0xBBA20020\n\t.word 0xABA30027\n\t.word 0xBBA30024\n\t.word 0x27B00030\n\t.word 0x0C068169\n\t.word 0x02002021\n\t.word 0x86630000\n\t.word 0x86440000\n\t.word 0x86620004\n\t.word 0x86450004\n\t.word 0x00642023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x02002021\n\t.word 0x0C0681DB\n\t.word 0x30450FFF\n\t.word 0x27A80018\n\t.word 0x27A70010\n\t.word 0x27B20028\n\t.word 0x27A60020\n\t.word 0x3C09800F\n\t.word 0x252902C8\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0A800F\n\t.word 0x254A02C8\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x2402FF40\n\t.word 0xA7A20050\n\t.word 0xA7A00052\n\t.word 0xA7A00054\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0B0014\n\t.word 0x8E090018\n\t.word 0x8E0A001C\n\t.word 0x48CB6800\n\t.word 0x48C97000\n\t.word 0x48CA7800\n\t.word 0x27A20050\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x27A20058\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20010\n\t.word 0x97A40058\n\t.word 0x97A30014\n\t.word 0x97A5005C\n\t.word 0x00441021\n\t.word 0xA7A20010\n\t.word 0x97A20018\n\t.word 0x00651821\n\t.word 0xA7A30014\n\t.word 0x97A3001C\n\t.word 0x00441023\n\t.word 0xA7A20018\n\t.word 0x97A20020\n\t.word 0x00651823\n\t.word 0xA7A3001C\n\t.word 0x97A30024\n\t.word 0x00441021\n\t.word 0xA7A20020\n\t.word 0x97A20028\n\t.word 0x00651821\n\t.word 0xA7A30024\n\t.word 0x97A3002C\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA7A20028\n\t.word 0xA7A3002C\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0xC9020000\n\t.word 0xC9030004\n\t.word 0xC8C40000\n\t.word 0xC8C50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A20060\n\t.word 0xE8580000\n\t.word 0x8FA20060\n\t.word 0x00000000\n\t.word 0x1840007A\n\t.word 0x3C02801B\n\t.word 0x24441754\n\t.word 0xEA2C0008\n\t.word 0xEA2D0010\n\t.word 0xEA2E0018\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26220020\n\t.word 0xE84E0000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x1440002B\n\t.word 0x24030001\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x14400025\n\t.word 0x00000000\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x1440001F\n\t.word 0x00000000\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x14400019\n\t.word 0x00000000\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x96220012\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x9622001A\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96220022\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x10400003\n\t.word 0x00601021\n\t.L801A4AA4:\n\t.word 0x00001821\n\t.word 0x00601021\n\t.L801A4AAC:\n\t.word 0x1440003C\n\t.word 0x02201021\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x27A20064\n\t.word 0xE8470000\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x8FA20064\n\t.word 0x90830007\n\t.word 0x00021082\n\t.word 0xAFA20064\n\t.word 0xA2230007\n\t.word 0x8C82000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8C820014\n\t.word 0x3C0500FF\n\t.word 0xAE220014\n\t.word 0x8C82001C\n\t.word 0x34A5FFFF\n\t.word 0xAE22001C\n\t.word 0x8C830024\n\t.word 0x24023C54\n\t.word 0xA622000E\n\t.word 0x00151400\n\t.word 0x00021403\n\t.word 0xAE230024\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00771821\n\t.word 0x00141400\n\t.word 0x00021403\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x90630040\n\t.word 0x24429FA4\n\t.word 0x00621821\n\t.word 0x90620000\n\t.word 0x3C06FF00\n\t.word 0xA2220006\n\t.word 0xA2220005\n\t.word 0xA2220004\n\t.word 0x8FA40064\n\t.word 0x8E230000\n\t.word 0x00042080\n\t.word 0x00962021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0x02252824\n\t.word 0xAE230000\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A4B9C:\n\t.word 0x02201021\n\t.L801A4BA0:\n\t.word 0x8FBF0088\n\t.word 0x8FB70084\n\t.word 0x8FB60080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4D4 */

__asm__(".globl func_801A4BD0\nfunc_801A4BD0:\n\t.word 0x27BDFFC0\n\t.word 0x00804821\n\t.word 0xAFB00038\n\t.word 0x00A08021\n\t.word 0x3C028010\n\t.word 0x3C03801B\n\t.word 0x8FA40058\n\t.word 0x8FA5005C\n\t.word 0x8C42A5E8\n\t.word 0x8463182A\n\t.word 0xAFBF003C\n\t.word 0x00805021\n\t.word 0x00A05821\n\t.word 0x106000DB\n\t.word 0x244C0044\n\t.word 0x00041C00\n\t.word 0x00031C03\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00491021\n\t.word 0x24420040\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00434021\n\t.word 0x91020000\n\t.word 0x00000000\n\t.word 0x2C42000D\n\t.word 0x104000CE\n\t.word 0x02001021\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x88C30007\n\t.word 0x98C30004\n\t.word 0xABA20023\n\t.word 0xBBA20020\n\t.word 0xABA30027\n\t.word 0xBBA30024\n\t.word 0x8BA20023\n\t.word 0x9BA20020\n\t.word 0x8BA30027\n\t.word 0x9BA30024\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xABA2002B\n\t.word 0xBBA20028\n\t.word 0xABA3002F\n\t.word 0xBBA3002C\n\t.word 0x8BA2002B\n\t.word 0x9BA20028\n\t.word 0x8BA3002F\n\t.word 0x9BA3002C\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x3C04801B\n\t.word 0x24849F88\n\t.word 0x91030000\n\t.word 0x97A20012\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x94630000\n\t.word 0x27A50028\n\t.word 0x00431021\n\t.word 0xA7A20012\n\t.word 0x91020000\n\t.word 0x97A3001A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x27A40018\n\t.word 0x00621821\n\t.word 0xA7A3001A\n\t.word 0x91020000\n\t.word 0x27A30020\n\t.word 0x24420001\n\t.word 0xA1020000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0xC8820000\n\t.word 0xC8830004\n\t.word 0xC8640000\n\t.word 0xC8650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A20030\n\t.word 0xE8580000\n\t.word 0x8FA20030\n\t.word 0x00000000\n\t.word 0x18400085\n\t.word 0x02001021\n\t.word 0xEA0C0008\n\t.word 0xEA0D0010\n\t.word 0xEA0E0018\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26020020\n\t.word 0xE84E0000\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x1440002B\n\t.word 0x24030001\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x14400025\n\t.word 0x00000000\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x1440001F\n\t.word 0x00000000\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x14400019\n\t.word 0x00000000\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x9602001A\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020022\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x10400003\n\t.word 0x00601021\n\t.L801A4E50:\n\t.word 0x00001821\n\t.word 0x00601021\n\t.L801A4E58:\n\t.word 0x14400047\n\t.word 0x02001021\n\t.word 0x3C04801B\n\t.word 0x24831724\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x27A20034\n\t.word 0xE8470000\n\t.word 0x8C821724\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8FA20034\n\t.word 0x90640007\n\t.word 0x00021082\n\t.word 0xAFA20034\n\t.word 0xA2040007\n\t.word 0x8C62000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8C620014\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C62001C\n\t.word 0x3C0500FF\n\t.word 0xAE02001C\n\t.word 0x8C620024\n\t.word 0x34A5FFFF\n\t.word 0xAE020024\n\t.word 0x000A1400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00623821\n\t.word 0x00E91821\n\t.word 0x000B1400\n\t.word 0x00024403\n\t.word 0x00681821\n\t.word 0x3C02801B\n\t.word 0x90630040\n\t.word 0x24429FA4\n\t.word 0x00621821\n\t.word 0x90620000\n\t.word 0x3C06FF00\n\t.word 0xA2020006\n\t.word 0xA2020005\n\t.word 0xA2020004\n\t.word 0x8FA40034\n\t.word 0x8E030000\n\t.word 0x00042080\n\t.word 0x008C2021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0x02052824\n\t.word 0xAE030000\n\t.word 0x26100028\n\t.word 0x3C03801B\n\t.word 0x8C820000\n\t.word 0x8463171E\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0x2863005A\n\t.word 0x10600007\n\t.word 0xAC820000\n\t.word 0x24E6004C\n\t.word 0x01263021\n\t.word 0x27A40010\n\t.word 0x27A50020\n\t.word 0x0C06A038\n\t.word 0x00C83021\n\t.L801A4F74:\n\t.word 0x02001021\n\t.L801A4F78:\n\t.word 0x8FBF003C\n\t.word 0x8FB00038\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_801A4F8C\nfunc_801A4F8C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x8FB10050\n\t.word 0xAFB20020\n\t.word 0x8FB2005C\n\t.word 0xAFB5002C\n\t.word 0x97B50054\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB60030\n\t.word 0x97B60058\n\t.word 0x24040020\n\t.word 0xAFB70034\n\t.word 0x00C0B821\n\t.word 0xAFB00018\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0x00E08021\n\t.word 0x8A030003\n\t.word 0x9A030000\n\t.word 0x8A040007\n\t.word 0x9A040004\n\t.word 0xA8430013\n\t.word 0xB8430010\n\t.word 0xA8440017\n\t.word 0xB8440014\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xA8430003\n\t.word 0xB8430000\n\t.word 0xA8440007\n\t.word 0xB8440004\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA843001B\n\t.word 0xB8430018\n\t.word 0xA844001F\n\t.word 0xB844001C\n\t.word 0x8843001B\n\t.word 0x98430018\n\t.word 0x8844001F\n\t.word 0x9844001C\n\t.word 0xA843000B\n\t.word 0xB8430008\n\t.word 0xA844000F\n\t.word 0xB844000C\n\t.word 0x24450018\n\t.word 0x94430012\n\t.word 0x9444001A\n\t.word 0x24630010\n\t.word 0x00721823\n\t.word 0x24840010\n\t.word 0x00922023\n\t.word 0xA444001A\n\t.word 0x24440008\n\t.word 0xA4430012\n\t.word 0x24430010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0xC8820000\n\t.word 0xC8830004\n\t.word 0xC8640000\n\t.word 0xC8650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A20010\n\t.word 0xE8580000\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x1840007A\n\t.word 0x00000000\n\t.word 0xEA6C0008\n\t.word 0xEA6D0010\n\t.word 0xEA6E0018\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26620020\n\t.word 0xE84E0000\n\t.word 0x96620008\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x1440002B\n\t.word 0x24030001\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x14400025\n\t.word 0x00000000\n\t.word 0x96620018\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x1440001F\n\t.word 0x00000000\n\t.word 0x96620020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x14400019\n\t.word 0x00000000\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x96620012\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x9662001A\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96620022\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x10400003\n\t.word 0x00601021\n\t.L801A51B8:\n\t.word 0x00001821\n\t.word 0x00601021\n\t.L801A51C0:\n\t.word 0x1440003C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x27A20014\n\t.word 0xE8470000\n\t.word 0x8FA20014\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xAFA20014\n\t.word 0x24020009\n\t.word 0xA2620003\n\t.word 0x2402002C\n\t.word 0xA2620007\n\t.word 0x00151400\n\t.word 0x00021403\n\t.word 0x02821021\n\t.word 0x90430064\n\t.word 0x00000000\n\t.word 0xA263001C\n\t.word 0xA263000C\n\t.word 0x90420069\n\t.word 0x00000000\n\t.word 0xA262001D\n\t.word 0xA262000D\n\t.word 0x00161400\n\t.word 0x00021403\n\t.word 0x02821021\n\t.word 0x90430064\n\t.word 0x00000000\n\t.word 0xA2630024\n\t.word 0xA2630014\n\t.word 0x90420069\n\t.word 0x00000000\n\t.word 0xA2620025\n\t.word 0xA2620015\n\t.word 0x96820032\n\t.word 0x3C0500FF\n\t.word 0xA662000E\n\t.word 0x96820030\n\t.word 0x34A5FFFF\n\t.word 0xA6620016\n\t.word 0x8E82002C\n\t.word 0x3C06FF00\n\t.word 0xAE620004\n\t.word 0x8FA40014\n\t.word 0x8E630000\n\t.word 0x00042080\n\t.word 0x00972021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0x02652824\n\t.word 0xAE630000\n\t.word 0x8C820000\n\t.word 0x26730028\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A52B4:\n\t.word 0x0C02CDAE\n\t.word 0x24040020\n\t.word 0x02601021\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

__asm__(".globl func_801A52F0\nfunc_801A52F0:\n\t.word 0x27BDFF90\n\t.word 0x00041400\n\t.word 0xAFA50030\n\t.word 0x3C05801B\n\t.word 0x00021403\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x3C028010\n\t.word 0x8CA5177C\n\t.word 0x8C42A5E8\n\t.word 0xAFB30054\n\t.word 0x8FB30080\n\t.word 0xAFB00048\n\t.word 0x00C08021\n\t.word 0xAFB60060\n\t.word 0x0000B021\n\t.word 0xAFB40058\n\t.word 0x8FB40084\n\t.word 0x24040018\n\t.word 0xAFB5005C\n\t.word 0x8FB50088\n\t.word 0x00031900\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x00A39021\n\t.word 0x24420044\n\t.word 0x0C02CDA6\n\t.word 0xAFA20040\n\t.word 0x0260F021\n\t.word 0x0280B821\n\t.word 0x3C07801B\n\t.word 0x97A80030\n\t.word 0x84E31826\n\t.word 0x00408821\n\t.word 0xA7B50038\n\t.word 0x28630003\n\t.word 0x14600035\n\t.word 0xA7A80028\n\t.word 0x00131400\n\t.word 0x00021343\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230003\n\t.word 0xBA230000\n\t.word 0xAA240007\n\t.word 0xBA240004\n\t.word 0x00141400\n\t.word 0x00021343\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0xAA24000F\n\t.word 0xBA24000C\n\t.word 0x00151400\n\t.word 0x00021343\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0xAA240017\n\t.word 0xBA240014\n\t.word 0x8FA80030\n\t.word 0x3C03801B\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x02421021\n\t.word 0x90420058\n\t.word 0x24631784\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x94560002\n\t.word 0x96220002\n\t.word 0x96230012\n\t.word 0x00561021\n\t.word 0xA6220002\n\t.word 0x9622000A\n\t.word 0x00761821\n\t.word 0xA6230012\n\t.word 0x00561021\n\t.word 0xA622000A\n\t.L801A5464:\n\t.word 0x84E21826\n\t.word 0x00000000\n\t.word 0x28420005\n\t.word 0x144000CE\n\t.word 0x3C02801B\n\t.word 0x26230008\n\t.word 0x26220010\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A20020\n\t.word 0xE8580000\n\t.word 0x8FA20020\n\t.word 0x00000000\n\t.word 0x1840006F\n\t.word 0x3C02801B\n\t.word 0xEA0C0008\n\t.word 0xEA0D0010\n\t.word 0xEA0E0018\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x1440001F\n\t.word 0x24030001\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x14400019\n\t.word 0x00000000\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42013F\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x9602001A\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C4200EF\n\t.word 0x10400003\n\t.word 0x00601021\n\t.L801A5564:\n\t.word 0x00001821\n\t.word 0x00601021\n\t.L801A556C:\n\t.word 0x14400044\n\t.word 0x3C02801B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x27A20024\n\t.word 0xE8470000\n\t.word 0x8FA20024\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xAFA20024\n\t.word 0x24020007\n\t.word 0xA2020003\n\t.word 0x24020024\n\t.word 0xA2020007\n\t.word 0x001E1400\n\t.word 0x00021403\n\t.word 0x02421021\n\t.word 0x90430064\n\t.word 0x00000000\n\t.word 0xA203000C\n\t.word 0x90420069\n\t.word 0x00000000\n\t.word 0xA202000D\n\t.word 0x00171400\n\t.word 0x00021403\n\t.word 0x02421021\n\t.word 0x90430064\n\t.word 0x00000000\n\t.word 0xA2030014\n\t.word 0x90420069\n\t.word 0x00000000\n\t.word 0xA2020015\n\t.word 0x97A80038\n\t.word 0x00000000\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x02421021\n\t.word 0x90430064\n\t.word 0x00000000\n\t.word 0xA203001C\n\t.word 0x90420069\n\t.word 0x8E030000\n\t.word 0xA202001D\n\t.word 0x96420032\n\t.word 0x3C0500FF\n\t.word 0xA602000E\n\t.word 0x96420030\n\t.word 0x34A5FFFF\n\t.word 0xA6020016\n\t.word 0x8E420028\n\t.word 0x3C06FF00\n\t.word 0xAE020004\n\t.word 0x8FA40024\n\t.word 0x8FA80040\n\t.word 0x00042080\n\t.word 0x00882021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0x02052824\n\t.word 0xAE030000\n\t.word 0x8C820000\n\t.word 0x26100020\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x3C02801B\n\t.L801A5680:\n\t.word 0x84421826\n\t.word 0x00000000\n\t.word 0x28420005\n\t.word 0x14400047\n\t.word 0x3C02801B\n\t.word 0x97A80028\n\t.word 0x00000000\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x02429821\n\t.word 0x92620060\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26270008\n\t.word 0x00171400\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0x001E1400\n\t.word 0x00021403\n\t.word 0xAFA20018\n\t.word 0x00161400\n\t.word 0x8FA60040\n\t.word 0x00021403\n\t.word 0xAFB10010\n\t.word 0x0C0693E3\n\t.word 0xAFA2001C\n\t.word 0x00408021\n\t.L801A56F8:\n\t.word 0x92620060\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400012\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26270010\n\t.word 0x8FA60040\n\t.word 0x97A80038\n\t.word 0x26220008\n\t.word 0xAFA20010\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0x00171400\n\t.word 0x00021403\n\t.word 0xAFA20018\n\t.word 0x00161400\n\t.word 0x00021403\n\t.word 0x0C0693E3\n\t.word 0xAFA2001C\n\t.word 0x00408021\n\t.L801A5750:\n\t.word 0x92620060\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400012\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x02203821\n\t.word 0x26220010\n\t.word 0xAFA20010\n\t.word 0x001E1400\n\t.word 0x8FA60040\n\t.word 0x97A80038\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0xAFA20018\n\t.word 0x00161400\n\t.word 0x00021403\n\t.word 0x0C0693E3\n\t.word 0xAFA2001C\n\t.word 0x00408021\n\t.L801A57A8:\n\t.word 0x3C02801B\n\t.L801A57AC:\n\t.word 0x94421826\n\t.word 0x00000000\n\t.word 0x2442FFFD\n\t.word 0x2C420002\n\t.word 0x10400041\n\t.word 0x3C02801B\n\t.word 0x97A80028\n\t.word 0x00000000\n\t.word 0x00081400\n\t.word 0x0002A403\n\t.word 0x02549821\n\t.word 0x92620060\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000E\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26260008\n\t.word 0x02203821\n\t.word 0x00171400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x001E1400\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0xAFB40018\n\t.word 0x0C0691BF\n\t.word 0xAFA0001C\n\t.word 0x00408021\n\t.L801A5820:\n\t.word 0x92620060\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26260010\n\t.word 0x97A80038\n\t.word 0x26270008\n\t.word 0xAFB40018\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x00171400\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0x24020001\n\t.word 0x0C0691BF\n\t.word 0xAFA2001C\n\t.word 0x00408021\n\t.L801A5870:\n\t.word 0x92620060\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x26270010\n\t.word 0x001E1400\n\t.word 0x97A80038\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0xAFB40018\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0x24020002\n\t.word 0x0C0691BF\n\t.word 0xAFA2001C\n\t.word 0x00408021\n\t.L801A58C0:\n\t.word 0x3C02801B\n\t.L801A58C4:\n\t.word 0x84431826\n\t.word 0x24020004\n\t.word 0x14620040\n\t.word 0x00000000\n\t.word 0x97A80028\n\t.word 0x00000000\n\t.word 0x00081400\n\t.word 0x0002A403\n\t.word 0x02549821\n\t.word 0x92620060\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000E\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26260008\n\t.word 0x02203821\n\t.word 0x00171400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x001E1400\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0xAFB40018\n\t.word 0x0C0692F4\n\t.word 0xAFA0001C\n\t.word 0x00408021\n\t.L801A5930:\n\t.word 0x92620060\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26260010\n\t.word 0x97A80038\n\t.word 0x26270008\n\t.word 0xAFB40018\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x00171400\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0x24020001\n\t.word 0x0C0692F4\n\t.word 0xAFA2001C\n\t.word 0x00408021\n\t.L801A5980:\n\t.word 0x92620060\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x24C70010\n\t.word 0x001E1400\n\t.word 0x97A80038\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0xAFB40018\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0xAFA20014\n\t.word 0x24020002\n\t.word 0x0C0692F4\n\t.word 0xAFA2001C\n\t.word 0x00408021\n\t.L801A59D0:\n\t.word 0x0C02CDAE\n\t.word 0x24040018\n\t.word 0x02001021\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x720 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A9E9C:\n\t.word .L801A5A5C\n\t.word .L801A5A8C\n\t.word .L801A5A8C\n\t.word .L801A5A8C\n\t.word .L801A5A8C\n\t.word .L801A5AAC\n\t.word .L801A5A68\n\t.word .L801A5A8C\n\t.word .L801A5A8C\n\t.word .L801A5A68\n\t.section .text\n\t.globl func_801A5A10\n\tfunc_801A5A10:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86030000\n\t.word 0xA600000A\n\t.word 0xA6000002\n\t.word 0xA6000004\n\t.word 0x2C62000A\n\t.word 0x10400026\n\t.word 0xA600000C\n\t.word 0x3C02801B\n\t.word 0x24429E9C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A5A5C:\n\t.word 0xA6000006\n\t.word 0x080696B4\n\t.word 0xA6000008\n\t.L801A5A68:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x24420100\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x304203FF\n\t.word 0x080696B3\n\t.word 0x24420400\n\t.L801A5A8C:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x24420100\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x080696B2\n\t.word 0x304203FF\n\t.L801A5AAC:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x24420100\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x304200FF\n\t.L801A5AC8:\n\t.word 0x24420100\n\t.L801A5ACC:\n\t.word 0xA6020008\n\t.L801A5AD0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 + table */

__asm__(".globl func_801A5AE4\nfunc_801A5AE4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x24511784\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFBF0018\n\t.L801A5B00:\n\t.word 0xA6300000\n\t.word 0x0C069684\n\t.word 0x02202021\n\t.word 0x26100001\n\t.word 0x2A02000A\n\t.word 0x1440FFFA\n\t.word 0x26310010\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

extern u8 D_801B1784[];
extern void func_801A5A10(u8 *);

void func_801A5B34(void) {
    u8 *base = D_801B1784;
    s32 i;

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

    for (i = 0; i < 10; i++, base += 0x10) {
        u16 *p = (u16 *)(D_801B1784 + i * 0x10 + 2);

        switch ((s16)p[4]) {
        case 0: {
            u16 sum = p[1] + p[2];

            p[1] = sum;
            if ((s16)sum >= 0x401) {
                p[1] = 0x400;
                p[4] = p[4] + 1;
            }
            p[0] = -(rsin((s16)p[1]) * (s16)p[3]) / 4096;
            break;
        }
        case 1: {
            u16 delta = p[5] + 0x60;

            p[5] = delta;
            p[0] += delta;
            if ((s16)p[0] >= 0) {
                func_801A5A10(base);
            }
            break;
        }
        }
    }
}

__asm__(".globl func_801A5C40\nfunc_801A5C40:\n\t.word 0x24060001\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24421784\n\t.word 0x24440002\n\t.L801A5C54:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x9482000A\n\t.word 0x94830000\n\t.word 0x24420060\n\t.word 0x00621821\n\t.word 0xA4830000\n\t.word 0x00031C00\n\t.word 0x04600003\n\t.word 0xA482000A\n\t.word 0x08069724\n\t.word 0xA4800000\n\t.L801A5C8C:\n\t.word 0x00003021\n\t.L801A5C90:\n\t.word 0x24A50001\n\t.word 0x28A2000A\n\t.word 0x1440FFEE\n\t.word 0x24840010\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x68 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A9EC4:\n\t.word .L801A62D4\n\t.word .L801A62F4\n\t.word .L801A632C\n\t.word .L801A6350\n\t.word .L801A6388\n\t.word .L801A63C8\n\t.word .L801A64CC\n\t.word .L801A6500\n\t.section .text\n\t.globl func_801A5CA8\n\tfunc_801A5CA8:\n\t.word 0x27BDFFA0\n\t.word 0xAFA40060\n\t.word 0x8FA80060\n\t.word 0xAFB5004C\n\t.word 0x00C0A821\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8D020000\n\t.word 0x8D090004\n\t.word 0x24420010\n\t.word 0xAFA90028\n\t.word 0xAFA20024\n\t.word 0x8CA50004\n\t.word 0x0000F021\n\t.word 0xAFA50020\n\t.word 0x8D2A0000\n\t.word 0x2404000C\n\t.word 0x0C02CDA6\n\t.word 0xAFAA002C\n\t.word 0x0040A021\n\t.word 0x2402FFFF\n\t.word 0x3C09800F\n\t.word 0x8FA80028\n\t.word 0x252902C8\n\t.word 0x25080004\n\t.word 0xAFA80028\n\t.word 0xAE820008\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0A800F\n\t.word 0x254A02C8\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FA8002C\n\t.word 0x00000000\n\t.word 0x19000145\n\t.word 0xAFA00030\n\t.word 0x24170003\n\t.L801A5D8C:\n\t.word 0x8FB20020\n\t.word 0x8FA90028\n\t.word 0x8FAA0060\n\t.word 0x8FA80030\n\t.word 0x8D240000\n\t.word 0x25290004\n\t.word 0xAFA90028\n\t.word 0x8D430004\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0x01021006\n\t.word 0x30420001\n\t.word 0x10400130\n\t.word 0x00642021\n\t.word 0x00003021\n\t.word 0x84870000\n\t.word 0x24840002\n\t.word 0x18E00050\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.L801A5DDC:\n\t.word 0x84421826\n\t.word 0x00000000\n\t.word 0x14400040\n\t.word 0x00000000\n\t.word 0x84830000\n\t.word 0x24840002\n\t.word 0x8FA90024\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01221021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4A0014\n\t.word 0x8C480018\n\t.word 0x8C49001C\n\t.word 0x48CA6800\n\t.word 0x48C87000\n\t.word 0x48C97800\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x18C0002B\n\t.word 0x00002821\n\t.word 0x26430004\n\t.L801A5E60:\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6820000\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6820002\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA6820004\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0002\n\t.word 0xA68E0004\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96820002\n\t.word 0x24A50001\n\t.word 0xA462FFFE\n\t.word 0x96820004\n\t.word 0x26520008\n\t.word 0xA4620000\n\t.word 0x00A6102A\n\t.word 0x1440FFE1\n\t.word 0x24630008\n\t.word 0x080697C2\n\t.word 0x26730001\n\t.L801A5EE8:\n\t.word 0x24840002\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x00021040\n\t.word 0x00822021\n\t.L801A5F04:\n\t.word 0x26730001\n\t.L801A5F08:\n\t.word 0x0267102A\n\t.word 0x1440FFB3\n\t.word 0x3C02801B\n\t.L801A5F14:\n\t.word 0x24820003\n\t.word 0x2403FFFC\n\t.word 0x00432024\n\t.word 0x24840004\n\t.word 0x3C02801B\n\t.word 0xA4461824\n\t.word 0x84960000\n\t.word 0x24840002\n\t.word 0x24910006\n\t.word 0x8FB20020\n\t.word 0x84840000\n\t.word 0x00009821\n\t.word 0x1AC0005A\n\t.word 0xAFA40034\n\t.L801A5F4C:\n\t.word 0x27D00001\n\t.word 0x3C02801B\n\t.word 0x84421826\n\t.word 0x00000000\n\t.word 0x1440001B\n\t.word 0x0200F021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C068F11\n\t.word 0x02203021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070001\n\t.word 0x0C069138\n\t.word 0xAFB70010\n\t.word 0x02002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x24070002\n\t.word 0x0C069138\n\t.word 0xAFB70010\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x00A03021\n\t.word 0x00003821\n\t.word 0x0C069138\n\t.word 0xAFB70010\n\t.word 0x0806980A\n\t.word 0x001E8400\n\t.L801A5FCC:\n\t.word 0x240A0001\n\t.word 0x144A0014\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x01403821\n\t.word 0x0C0690FD\n\t.word 0xAFB70010\n\t.word 0x02002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x24070002\n\t.word 0x0C0690FD\n\t.word 0xAFB70010\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x00A03021\n\t.word 0x00003821\n\t.word 0x0C0690FD\n\t.word 0xAFB70010\n\t.L801A6024:\n\t.word 0x001E8400\n\t.L801A6028:\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x02A03021\n\t.word 0x02403821\n\t.word 0x24080001\n\t.word 0xAFA00010\n\t.word 0xAFA80014\n\t.word 0x0C0694BC\n\t.word 0xAFB70018\n\t.word 0x02002021\n\t.word 0x24050001\n\t.word 0x00403021\n\t.word 0x02403821\n\t.word 0x00A04821\n\t.word 0x240A0002\n\t.word 0xAFA90010\n\t.word 0xAFAA0014\n\t.word 0x0C0694BC\n\t.word 0xAFB70018\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x00403021\n\t.word 0x02403821\n\t.word 0x00A04021\n\t.word 0xAFA80010\n\t.word 0xAFA00014\n\t.word 0x0C0694BC\n\t.word 0xAFB70018\n\t.word 0x0040A821\n\t.word 0x26730001\n\t.word 0x0276102A\n\t.word 0x1440FFA8\n\t.word 0x26310014\n\t.L801A60B0:\n\t.word 0x0220B021\n\t.word 0x8FA90034\n\t.word 0x00000000\n\t.word 0x19200070\n\t.word 0x00009821\n\t.word 0x24110004\n\t.L801A60C8:\n\t.word 0x27D00001\n\t.word 0x3C02801B\n\t.word 0x84421826\n\t.word 0x00000000\n\t.word 0x14400021\n\t.word 0x0200F021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C068E50\n\t.word 0x02C03021\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070001\n\t.word 0x0C069138\n\t.word 0xAFB10010\n\t.word 0x02002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x24070003\n\t.word 0x0C069138\n\t.word 0xAFB10010\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x24060003\n\t.word 0x00A03821\n\t.word 0x0C069138\n\t.word 0xAFB10010\n\t.word 0x02002021\n\t.word 0x24050003\n\t.word 0x24060002\n\t.word 0x00003821\n\t.word 0x0C069138\n\t.word 0xAFB10010\n\t.word 0x08069875\n\t.word 0x001E8400\n\t.L801A6160:\n\t.word 0x240A0001\n\t.word 0x144A001A\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x01403821\n\t.word 0x0C0690FD\n\t.word 0xAFB10010\n\t.word 0x02002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x24070003\n\t.word 0x0C0690FD\n\t.word 0xAFB10010\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x24060003\n\t.word 0x00A03821\n\t.word 0x0C0690FD\n\t.word 0xAFB10010\n\t.word 0x02002021\n\t.word 0x24050003\n\t.word 0x24060002\n\t.word 0x00003821\n\t.word 0x0C0690FD\n\t.word 0xAFB10010\n\t.L801A61D0:\n\t.word 0x001E8400\n\t.L801A61D4:\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x02A03021\n\t.word 0x02403821\n\t.word 0x24080001\n\t.word 0xAFA00010\n\t.word 0xAFA80014\n\t.word 0x0C0694BC\n\t.word 0xAFB10018\n\t.word 0x02002021\n\t.word 0x24050001\n\t.word 0x00403021\n\t.word 0x02403821\n\t.word 0x00A04821\n\t.word 0xAFA90010\n\t.word 0xAFB70014\n\t.word 0x0C0694BC\n\t.word 0xAFB10018\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x00403021\n\t.word 0x02403821\n\t.word 0x00A05021\n\t.word 0xAFB70010\n\t.word 0xAFAA0014\n\t.word 0x0C0694BC\n\t.word 0xAFB10018\n\t.word 0x02002021\n\t.word 0x24050003\n\t.word 0x00403021\n\t.word 0x02403821\n\t.word 0x24080002\n\t.word 0xAFA80010\n\t.word 0xAFA00014\n\t.word 0x0C0694BC\n\t.word 0xAFB10018\n\t.word 0x0040A821\n\t.word 0x8FA90034\n\t.word 0x26730001\n\t.word 0x0269102A\n\t.word 0x1440FF93\n\t.word 0x26D60018\n\t.L801A6280:\n\t.word 0x8FAA0030\n\t.word 0x8FA8002C\n\t.word 0x254A0001\n\t.word 0x0148102A\n\t.word 0x1440FEBE\n\t.word 0xAFAA0030\n\t.L801A6298:\n\t.word 0x0C02CDAE\n\t.word 0x2404000C\n\t.word 0x3C02801B\n\t.word 0x84431826\n\t.word 0x00000000\n\t.word 0x2C620008\n\t.word 0x10400093\n\t.word 0x3C02801B\n\t.word 0x24429EC4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A62D4:\n\t.word 0x3C02801B\n\t.word 0xA45E182E\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA440183E\n\t.word 0x24020001\n\t.word 0x08069940\n\t.word 0xA4621826\n\t.L801A62F4:\n\t.word 0x3C03801B\n\t.word 0x9462183E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA462183E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420011\n\t.word 0x1440007B\n\t.word 0x02A01021\n\t.word 0x3C03801B\n\t.word 0x24020002\n\t.word 0x08069940\n\t.word 0xA4621826\n\t.L801A632C:\n\t.word 0x3C02801B\n\t.word 0x84431840\n\t.word 0x24020001\n\t.word 0x14620072\n\t.word 0x02A01021\n\t.word 0x3C03801B\n\t.word 0x24020003\n\t.word 0x08069940\n\t.word 0xA4621826\n\t.L801A6350:\n\t.word 0x3C03801B\n\t.word 0x94621828\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4621828\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000E\n\t.word 0x14400064\n\t.word 0x02A01021\n\t.word 0x3C03801B\n\t.word 0x24020004\n\t.word 0x08069940\n\t.word 0xA4621826\n\t.L801A6388:\n\t.word 0x3C03801B\n\t.word 0x9462182A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA462182A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000D\n\t.word 0x14400056\n\t.word 0x02A01021\n\t.word 0x0C0696B9\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x24020005\n\t.word 0x08069940\n\t.word 0xA4621826\n\t.L801A63C8:\n\t.word 0x3C03800F\n\t.word 0x2463F738\n\t.word 0x8C62002C\n\t.word 0x2404FDFF\n\t.word 0x00441024\n\t.word 0x0C0696CD\n\t.word 0xAC62002C\n\t.word 0x3C10801B\n\t.word 0x9602182C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602182C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420029\n\t.word 0x14400005\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x24020006\n\t.word 0xA4621826\n\t.word 0x3C02801B\n\t.L801A641C:\n\t.word 0x84421718\n\t.word 0x00000000\n\t.word 0x2842001E\n\t.word 0x1040000E\n\t.word 0x3C02801B\n\t.word 0x0C069CA7\n\t.word 0x00000000\n\t.word 0x0C069CA7\n\t.word 0x00000000\n\t.word 0x0C069CA7\n\t.word 0x00000000\n\t.word 0x0C069CA7\n\t.word 0x00000000\n\t.word 0x0C069CA7\n\t.word 0x00000000\n\t.word 0x0C069CA7\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A6464:\n\t.word 0x8442171A\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x1040000D\n\t.word 0x3C02801B\n\t.word 0x8603182C\n\t.word 0x00000000\n\t.word 0x28620022\n\t.word 0x14400005\n\t.word 0x24040006\n\t.word 0x28620025\n\t.word 0x10400002\n\t.word 0x24040004\n\t.word 0x24040005\n\t.L801A649C:\n\t.word 0x0C069F07\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A64A8:\n\t.word 0x8442171C\n\t.word 0x00000000\n\t.word 0x2842000D\n\t.word 0x10400013\n\t.word 0x02A01021\n\t.word 0x0C069F65\n\t.word 0x00000000\n\t.word 0x08069941\n\t.word 0x02A01021\n\t.L801A64CC:\n\t.word 0x0C069710\n\t.word 0x00000000\n\t.word 0x24030001\n\t.word 0x1443000A\n\t.word 0x02A01021\n\t.word 0x3C04800F\n\t.word 0x2484F738\n\t.word 0x3C05801B\n\t.word 0x8C82002C\n\t.word 0x24030007\n\t.word 0xA4A31826\n\t.word 0x34420200\n\t.word 0xAC82002C\n\t.L801A6500:\n\t.word 0x02A01021\n\t.L801A6504:\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90C + table */

__asm__(".globl func_801A6538\nfunc_801A6538:\n\t.word 0x3C02801B\n\t.word 0xAC441714\n\t.word 0x9082002D\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400004\n\t.word 0x3C03801B\n\t.word 0x24020001\n\t.word 0x0806995A\n\t.word 0xA4621720\n\t.L801A6560:\n\t.word 0x3C02801B\n\t.word 0xA4401720\n\t.L801A6568:\n\t.word 0x3407B600\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x8C46177C\n\t.word 0x3C02801B\n\t.word 0xA4401830\n\t.word 0x3C02801B\n\t.word 0x24032000\n\t.word 0xA4431832\n\t.word 0x3C02801B\n\t.word 0xA4431834\n\t.word 0x3C02801B\n\t.word 0x2404E000\n\t.word 0xA4441836\n\t.word 0x3C02801B\n\t.word 0xA4431838\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA444183A\n\t.word 0x24022000\n\t.word 0xA462183C\n\t.word 0x3C02801B\n\t.word 0xA4401826\n\t.word 0x3C02801B\n\t.word 0xA4401840\n\t.word 0x3C02801B\n\t.word 0xA4401828\n\t.word 0x3C02801B\n\t.word 0xA440182A\n\t.word 0x3C02801B\n\t.word 0xA440182C\n\t.word 0x3C02801B\n\t.word 0xA4401718\n\t.word 0x3C02801B\n\t.word 0xA440171A\n\t.word 0x3C02801B\n\t.word 0xA440171C\n\t.word 0x3C02801B\n\t.word 0xA440171E\n\t.L801A6604:\n\t.word 0xA0C00000\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFFC\n\t.word 0x24C60001\n\t.word 0x3C02801B\n\t.word 0x8C461780\n\t.word 0x24070CC0\n\t.word 0x00002821\n\t.L801A6628:\n\t.word 0xA0C00000\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFFC\n\t.word 0x24C60001\n\t.word 0x3C02801B\n\t.word 0x24421754\n\t.word 0x24060009\n\t.word 0x2403002C\n\t.word 0xA0430007\n\t.word 0x2403001F\n\t.word 0x2404007F\n\t.word 0x2405002E\n\t.word 0xA0430024\n\t.word 0xA0430014\n\t.word 0x240300B9\n\t.word 0xA0460003\n\t.word 0xA040001C\n\t.word 0xA040000C\n\t.word 0xA0400015\n\t.word 0xA040000D\n\t.word 0xA0440025\n\t.word 0xA044001D\n\t.word 0xA0450007\n\t.word 0xA4430016\n\t.word 0x3C02801B\n\t.word 0x24421724\n\t.word 0x2403002C\n\t.word 0xA0430007\n\t.word 0x2403FFFF\n\t.word 0xA0430025\n\t.word 0xA043001D\n\t.word 0x240300BA\n\t.word 0xA4430016\n\t.word 0x24033C14\n\t.word 0xA0460003\n\t.word 0xA040001C\n\t.word 0xA040000C\n\t.word 0xA0400015\n\t.word 0xA040000D\n\t.word 0xA0440024\n\t.word 0xA0440014\n\t.word 0xA0450007\n\t.word 0x03E00008\n\t.word 0xA443000E"); /* 0x1A4 */

__asm__(".globl func_801A66DC\nfunc_801A66DC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x8E22004C\n\t.word 0x8E07B3B8\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02B3B8\n\t.L801A6760:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

s32 func_801A6778(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


__asm__(".globl func_801A67C0\nfunc_801A67C0:\n\t.word 0x27BDFFF8\n\t.word 0x00804821\n\t.word 0x00A06021\n\t.word 0x3C02801B\n\t.word 0x8C48B3B8\n\t.word 0x8FA40018\n\t.word 0x8FA3001C\n\t.word 0x8FA20020\n\t.word 0x00802821\n\t.word 0x00605021\n\t.word 0x00405821\n\t.word 0x00042400\n\t.word 0x00042343\n\t.word 0x2484005C\n\t.word 0x01242021\n\t.word 0x00031C00\n\t.word 0x00031B43\n\t.word 0x2463005C\n\t.word 0x01231821\n\t.word 0x00021400\n\t.word 0x00021343\n\t.word 0x2442005C\n\t.word 0x01221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0xEBB80000\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x1840007D\n\t.word 0x00000000\n\t.word 0xE90C0008\n\t.word 0xE90D0010\n\t.word 0xE90E0018\n\t.word 0x85040008\n\t.word 0x00000000\n\t.word 0x28820140\n\t.word 0x14400026\n\t.word 0x24030001\n\t.word 0x1C800024\n\t.word 0x00000000\n\t.word 0x8504000A\n\t.word 0x00000000\n\t.word 0x288200A0\n\t.word 0x1440001F\n\t.word 0x00000000\n\t.word 0x1C80001D\n\t.word 0x00000000\n\t.word 0x85040010\n\t.word 0x00000000\n\t.word 0x28820140\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x1C800016\n\t.word 0x00000000\n\t.word 0x85040012\n\t.word 0x00000000\n\t.word 0x288200A0\n\t.word 0x14400011\n\t.word 0x00000000\n\t.word 0x1C80000F\n\t.word 0x00000000\n\t.word 0x85040018\n\t.word 0x00000000\n\t.word 0x28820140\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x1C800008\n\t.word 0x00000000\n\t.word 0x8504001A\n\t.word 0x00000000\n\t.word 0x288200A0\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x18800003\n\t.word 0x00601021\n\t.L801A6914:\n\t.word 0x00001821\n\t.word 0x00601021\n\t.L801A691C:\n\t.word 0x1440004C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x27A20004\n\t.word 0xE8470000\n\t.word 0x8FA20004\n\t.word 0x00000000\n\t.word 0x00C21006\n\t.word 0xAFA20004\n\t.word 0x24020007\n\t.word 0xA1020003\n\t.word 0x24020024\n\t.word 0xA1020007\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x01221021\n\t.word 0x90430094\n\t.word 0x00000000\n\t.word 0xA103000C\n\t.word 0x9042009A\n\t.word 0x00000000\n\t.word 0xA102000D\n\t.word 0x000A1400\n\t.word 0x00021403\n\t.word 0x01221021\n\t.word 0x90430094\n\t.word 0x00000000\n\t.word 0xA1030014\n\t.word 0x9042009A\n\t.word 0x00000000\n\t.word 0xA1020015\n\t.word 0x000B1400\n\t.word 0x00021403\n\t.word 0x01221021\n\t.word 0x90430094\n\t.word 0x00000000\n\t.word 0xA103001C\n\t.word 0x9042009A\n\t.word 0x00000000\n\t.word 0xA102001D\n\t.word 0x952200A2\n\t.word 0x00000000\n\t.word 0xA502000E\n\t.word 0x952200A0\n\t.word 0x00000000\n\t.word 0xA5020016\n\t.word 0x00071400\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x8D2200A4\n\t.word 0x08069A80\n\t.word 0xAD020004\n\t.L801A69F4:\n\t.word 0x8D2200A8\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.L801A6A00:\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C06FF00\n\t.word 0x8FA40004\n\t.word 0x8D030000\n\t.word 0x00042080\n\t.word 0x008C2021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0x01052824\n\t.word 0xAD030000\n\t.word 0x25080020\n\t.word 0x8C820000\n\t.word 0x3C03801B\n\t.word 0xAC68B3B8\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A6A50:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x29C */

__asm__(".globl func_801A6A5C\nfunc_801A6A5C:\n\t.word 0x27BDFFF8\n\t.word 0x00A05821\n\t.word 0x3C02801B\n\t.word 0x00E04821\n\t.word 0x00073C00\n\t.word 0x00073B43\n\t.word 0x24E7005C\n\t.word 0x00873821\n\t.word 0x8C48B3B8\n\t.word 0x8FA30018\n\t.word 0x87A2001C\n\t.word 0x8FA50020\n\t.word 0x00605021\n\t.word 0x00031C00\n\t.word 0x00031B43\n\t.word 0x2463005C\n\t.word 0x00831821\n\t.word 0x000210C0\n\t.word 0x2442005C\n\t.word 0x00821021\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0xEBB80000\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x18400081\n\t.word 0x00000000\n\t.word 0xE90C0008\n\t.word 0xE90D0010\n\t.word 0xE90E0018\n\t.word 0x00051400\n\t.word 0x00021343\n\t.word 0x2442005C\n\t.word 0x00821021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25020020\n\t.word 0xE84E0000\n\t.word 0x85050008\n\t.word 0x00000000\n\t.word 0x28A20140\n\t.word 0x1440002D\n\t.word 0x24030001\n\t.word 0x1CA0002B\n\t.word 0x00000000\n\t.word 0x8505000A\n\t.word 0x00000000\n\t.word 0x28A200A0\n\t.word 0x14400026\n\t.word 0x00000000\n\t.word 0x1CA00024\n\t.word 0x00000000\n\t.word 0x85050010\n\t.word 0x00000000\n\t.word 0x28A20140\n\t.word 0x1440001F\n\t.word 0x00000000\n\t.word 0x1CA0001D\n\t.word 0x00000000\n\t.word 0x85050012\n\t.word 0x00000000\n\t.word 0x28A200A0\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x1CA00016\n\t.word 0x00000000\n\t.word 0x85050018\n\t.word 0x00000000\n\t.word 0x28A20140\n\t.word 0x14400011\n\t.word 0x00000000\n\t.word 0x1CA0000F\n\t.word 0x00000000\n\t.word 0x8505001A\n\t.word 0x00000000\n\t.word 0x28A200A0\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x1CA00008\n\t.word 0x00000000\n\t.word 0x85050022\n\t.word 0x00000000\n\t.word 0x28A200A0\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x18A00003\n\t.word 0x00601021\n\t.L801A6BEC:\n\t.word 0x00001821\n\t.word 0x00601021\n\t.L801A6BF4:\n\t.word 0x1440003E\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x27A20004\n\t.word 0xE8470000\n\t.word 0x8FA20004\n\t.word 0x00000000\n\t.word 0x00C21006\n\t.word 0xAFA20004\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x2402002C\n\t.word 0xA1020007\n\t.word 0x00091400\n\t.word 0x00021403\n\t.word 0x00821021\n\t.word 0x90430094\n\t.word 0x00000000\n\t.word 0xA103001C\n\t.word 0xA103000C\n\t.word 0x9042009A\n\t.word 0x00000000\n\t.word 0xA102001D\n\t.word 0xA102000D\n\t.word 0x000A1400\n\t.word 0x00021403\n\t.word 0x00821021\n\t.word 0x90430094\n\t.word 0x00000000\n\t.word 0xA1030024\n\t.word 0xA1030014\n\t.word 0x9042009A\n\t.word 0x00000000\n\t.word 0xA1020025\n\t.word 0xA1020015\n\t.word 0x948200A2\n\t.word 0x3C0500FF\n\t.word 0xA502000E\n\t.word 0x948200A0\n\t.word 0x34A5FFFF\n\t.word 0xA5020016\n\t.word 0x8C8200AC\n\t.word 0x3C06FF00\n\t.word 0xAD020004\n\t.word 0x8FA40004\n\t.word 0x8D030000\n\t.word 0x00042080\n\t.word 0x008B2021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0x01052824\n\t.word 0xAD030000\n\t.word 0x25080028\n\t.word 0x8C820000\n\t.word 0x3C03801B\n\t.word 0xAC68B3B8\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A6CF0:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A0 */

__asm__(".globl func_801A6CFC\nfunc_801A6CFC:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x3C028010\n\t.word 0xAFB20048\n\t.word 0x8C52A5E8\n\t.word 0x27A40020\n\t.word 0xAFBF005C\n\t.word 0xAFB60058\n\t.word 0xAFB50054\n\t.word 0xAFB40050\n\t.word 0xAFB3004C\n\t.word 0xAFB10044\n\t.word 0x0C068169\n\t.word 0x26520044\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8602001E\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x86020020\n\t.word 0x00000000\n\t.word 0xAFA2003C\n\t.word 0x86050046\n\t.word 0x0C0681DB\n\t.word 0x27A40020\n\t.word 0x86050044\n\t.word 0x0C068177\n\t.word 0x27A40020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x24160002\n\t.word 0x27A20020\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02C03021\n\t.word 0x00003821\n\t.word 0x24150001\n\t.word 0xAFA00010\n\t.word 0xAFB50014\n\t.word 0x0C0699F0\n\t.word 0xAFB60018\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02C03021\n\t.word 0x02A03821\n\t.word 0x24140005\n\t.word 0x24110004\n\t.word 0x24130003\n\t.word 0xAFB40010\n\t.word 0xAFB10014\n\t.word 0x0C0699F0\n\t.word 0xAFB30018\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02C03021\n\t.word 0x02A03821\n\t.word 0xAFA00010\n\t.word 0xAFB10014\n\t.word 0x0C069A97\n\t.word 0xAFB30018\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02C03021\n\t.word 0x00C03821\n\t.word 0xAFB50010\n\t.word 0xAFB40014\n\t.word 0x0C069A97\n\t.word 0xAFB10018\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02C03021\n\t.word 0x00003821\n\t.word 0xAFB60010\n\t.word 0xAFB30014\n\t.word 0x0C069A97\n\t.word 0xAFB40018\n\t.word 0x8FBF005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A6EAC\nfunc_801A6EAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C011F3D\n\t.word 0x00808021\n\t.word 0x304200FF\n\t.word 0x2403FF80\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA6030056\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA602008C\n\t.word 0x3042007F\n\t.word 0x92030029\n\t.word 0x2442FFC0\n\t.word 0xA602008E\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A6F10\nfunc_801A6F10:\n\t.word 0x00802821\n\t.word 0x94A20044\n\t.word 0x94A3008C\n\t.word 0x94A4008E\n\t.word 0x00431021\n\t.word 0x94A30046\n\t.word 0x30420FFF\n\t.word 0xA4A20044\n\t.word 0x94A20056\n\t.word 0x00641821\n\t.word 0x30630FFF\n\t.word 0xA4A30046\n\t.word 0x94A3001E\n\t.word 0x24420040\n\t.word 0xA4A20056\n\t.word 0x00621821\n\t.word 0xA4A3001E\n\t.word 0x00031C00\n\t.word 0x0460000B\n\t.word 0x3C03801B\n\t.word 0x94621718\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4621718\n\t.word 0x94A20026\n\t.word 0x90A30029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4A20026\n\t.word 0xA0A30029\n\t.L801A6F88:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801A6F90(void) {
}

__asm__(".section .rodata\n\tD_801A9EE4:\n\t.word func_801A6EAC\n\t.word func_801A6F10\n\t.word func_801A6F90\n\t.section .text");

typedef void (*Fn)(u8 *);
typedef struct { Fn f0, f1, f2; } FT;
extern FT D_801A9EE4;
extern void func_801A6CFC(u8 *);
extern void func_801A08F8(u8 *);

s32 func_801A6F98(u8 *arg0) {
    FT t = D_801A9EE4;

    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A6CFC(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A08F8(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A7040\nfunc_801A7040:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0x0C011F3D\n\t.word 0xAFB20018\n\t.word 0x3C129249\n\t.word 0x36522493\n\t.word 0x00520018\n\t.word 0x00108400\n\t.word 0x0010AC03\n\t.word 0x001518C0\n\t.word 0x02C38021\n\t.word 0x8685001C\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x00A32823\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0x00A20018\n\t.word 0x00118C00\n\t.word 0x00119C03\n\t.word 0x001310C0\n\t.word 0x00002812\n\t.word 0x04A10002\n\t.word 0x02828821\n\t.word 0x24A50FFF\n\t.L801A70EC:\n\t.word 0x00051303\n\t.word 0x0C011F3D\n\t.word 0xA622005C\n\t.word 0x00520018\n\t.word 0x86850020\n\t.word 0x86030004\n\t.word 0x00000000\n\t.word 0x00A32823\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A7148:\n\t.word 0x00021303\n\t.word 0xA6220060\n\t.word 0x9682001E\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA622005E\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x8623005C\n\t.word 0x24420200\n\t.word 0x00620018\n\t.word 0x26620003\n\t.word 0x000210C0\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02828021\n\t.word 0x24630FFF\n\t.L801A71B4:\n\t.word 0x00031303\n\t.word 0x0C011F3D\n\t.word 0xA602005C\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x86230060\n\t.word 0x24420200\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A7204:\n\t.word 0x00021303\n\t.word 0x0C011F3D\n\t.word 0xA6020060\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x9624005E\n\t.word 0x00431023\n\t.word 0x00822021\n\t.word 0x24840080\n\t.word 0xA604005E\n\t.word 0x02D52021\n\t.word 0x90830064\n\t.word 0x02931021\n\t.word 0xA0430097\n\t.word 0xA0430094\n\t.word 0x90830069\n\t.word 0x00000000\n\t.word 0xA043009D\n\t.word 0xA043009A\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x25C */

__asm__(".globl func_801A729C\nfunc_801A729C:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB00018\n\t.word 0x8C501714\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x0C011F3D\n\t.word 0xAFB1001C\n\t.word 0x3C03801B\n\t.word 0x8463182E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A72E0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A72F8:\n\t.word 0x00001810\n\t.word 0x3C04801B\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x8C83177C\n\t.word 0x00021100\n\t.word 0x00628821\n\t.word 0x9223006E\n\t.word 0x24020001\n\t.word 0x10620006\n\t.word 0x24050001\n\t.word 0x24020002\n\t.word 0x10620007\n\t.word 0x00003021\n\t.word 0x08069CD8\n\t.word 0x00C03821\n\t.L801A7340:\n\t.word 0x00001821\n\t.word 0x24070001\n\t.word 0x08069CDA\n\t.word 0x24060003\n\t.L801A7350:\n\t.word 0x00001821\n\t.word 0x24070001\n\t.word 0x08069CDA\n\t.word 0x24060004\n\t.L801A7360:\n\t.word 0x00C01821\n\t.word 0x00602821\n\t.L801A7368:\n\t.word 0x24020001\n\t.word 0x14A2007E\n\t.word 0x3C095555\n\t.word 0x35295556\n\t.word 0x00031400\n\t.word 0x00029403\n\t.word 0x001240C0\n\t.word 0x02284021\n\t.word 0x00E09821\n\t.word 0x001338C0\n\t.word 0x02273821\n\t.word 0x00C0A021\n\t.word 0x001430C0\n\t.word 0x02263021\n\t.word 0x85030000\n\t.word 0x84E20000\n\t.word 0x84C40000\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00690018\n\t.word 0x00031FC3\n\t.word 0x00005010\n\t.word 0x01431823\n\t.word 0xA7A30010\n\t.word 0x85020002\n\t.word 0x84E40002\n\t.word 0x84C50002\n\t.word 0x00441021\n\t.word 0x00451021\n\t.word 0x00490018\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x01421023\n\t.word 0xA7A20012\n\t.word 0x85020004\n\t.word 0x84E40004\n\t.word 0x84C50004\n\t.word 0x00441021\n\t.word 0x00451021\n\t.word 0x00490018\n\t.word 0x00031C00\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x01422023\n\t.word 0x3C02801B\n\t.word 0x84421836\n\t.word 0x00031C03\n\t.word 0x0043102A\n\t.word 0x1040004F\n\t.word 0xA7A40014\n\t.word 0x3C02801B\n\t.word 0x84421838\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400049\n\t.word 0x3C02801B\n\t.word 0x00041C00\n\t.word 0x8442183A\n\t.word 0x00031C03\n\t.word 0x0043102A\n\t.word 0x10400043\n\t.word 0x3C02801B\n\t.word 0x8442183C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1040003E\n\t.word 0x3C04801B\n\t.word 0x24841704\n\t.word 0x3C05801A\n\t.word 0x24A56F98\n\t.word 0x240600B0\n\t.word 0x3C03801B\n\t.word 0x94621718\n\t.word 0x02003821\n\t.word 0x24420001\n\t.word 0x0C068248\n\t.word 0xA4621718\n\t.word 0x00408021\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x00003021\n\t.word 0x0C069C10\n\t.word 0x02403821\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x24060001\n\t.word 0x0C069C10\n\t.word 0x02603821\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x24060002\n\t.word 0x0C069C10\n\t.word 0x02803821\n\t.word 0x96220030\n\t.word 0x8604001C\n\t.word 0x86050020\n\t.word 0xA60200A0\n\t.word 0x96220032\n\t.word 0x00000000\n\t.word 0xA60200A2\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0xAE0200A4\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0xAE0200A8\n\t.word 0x9222002B\n\t.word 0x00000000\n\t.word 0xA20200AB\n\t.word 0x8E22002C\n\t.word 0x0C068D3C\n\t.word 0xAE0200AC\n\t.word 0x3C03801B\n\t.word 0x24631784\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00431021\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA602001E\n\t.L801A7568:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F0 */

extern s32 D_801AB1AC__b3alias __asm__("D_801AB1AC");
extern s32 rand(void);

void func_801A758C(u8 *arg0) {
    *(s32 **)(arg0 + 0x4C) = &D_801AB1AC__b3alias;
    *(u16 *)(arg0 + 0x52) = 0xF;
    *(s16 *)(arg0 + 0xA6) = -((rand() & 0xF) + 8);
    arg0[0x29] = arg0[0x29] + 1;
}


extern u16 D_801B171A;

void func_801A75E4(u8 *arg0) {
    if (func_801A6778(arg0)) {
        D_801B171A--;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A763C(void) {
}

__asm__(".section .rodata\n\tD_801A9EF0:\n\t.word func_801A758C\n\t.word func_801A75E4\n\t.word func_801A763C\n\t.section .text\n\t.globl func_801A7644\n\tfunc_801A7644:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0x3C02801B\n\t.word 0xAFBF0030\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x24469EF0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02402021\n\t.word 0x964300A2\n\t.word 0x964200A6\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x04410002\n\t.word 0xA64300A2\n\t.word 0x24420007\n\t.L801A76C4:\n\t.word 0x000210C3\n\t.word 0x00621023\n\t.word 0xA64200A2\n\t.word 0x00008821\n\t.word 0x24130001\n\t.word 0x02408021\n\t.L801A76DC:\n\t.word 0x86020060\n\t.word 0x00000000\n\t.word 0x14530010\n\t.word 0x00000000\n\t.word 0x9602005A\n\t.word 0x964300A2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602005A\n\t.word 0x8A02005B\n\t.word 0x9A020058\n\t.word 0x8A03005F\n\t.word 0x9A03005C\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x0C0699B7\n\t.word 0x02402021\n\t.L801A7728:\n\t.word 0x26310001\n\t.word 0x2A220006\n\t.word 0x1440FFEA\n\t.word 0x2610000C\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06823E\n\t.word 0x02402021\n\t.word 0x08069DDD\n\t.word 0x24020002\n\t.L801A7770:\n\t.word 0x00001021\n\t.L801A7774:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 + table */

__asm__(".globl func_801A7794\nfunc_801A7794:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x2442B068\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x2402000B\n\t.word 0x0C011F3D\n\t.word 0xA6020052\n\t.word 0x3042007F\n\t.word 0x2403FF9C\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA60300A2\n\t.word 0x30420007\n\t.word 0x24420006\n\t.word 0x0C011F3D\n\t.word 0xA60200A6\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA60200A0\n\t.word 0x3042007F\n\t.word 0x92030029\n\t.word 0x2442FFC0\n\t.word 0xA60200A4\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern u16 D_801B171C;

void func_801A781C(u8 *arg0) {
    if (func_801A6778(arg0)) {
        D_801B171C--;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A7874(void) {
}

__asm__(".section .rodata\n\tD_801A9EFC:\n\t.word func_801A7794\n\t.word func_801A781C\n\t.word func_801A7874\n\t.section .text\n\t.globl func_801A787C\n\tfunc_801A787C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF0030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x24469EFC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x02202021\n\t.word 0x92220029\n\t.word 0x00009021\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x24130001\n\t.word 0x962200A2\n\t.word 0x962300A6\n\t.word 0x02208021\n\t.word 0x00431021\n\t.word 0xA62200A2\n\t.L801A78F0:\n\t.word 0x86020060\n\t.word 0x00000000\n\t.word 0x1453001A\n\t.word 0x00000000\n\t.word 0x96020058\n\t.word 0x962300A0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020058\n\t.word 0x9602005A\n\t.word 0x962300A2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602005A\n\t.word 0x9602005C\n\t.word 0x962300A4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602005C\n\t.word 0x8A02005B\n\t.word 0x9A020058\n\t.word 0x8A03005F\n\t.word 0x9A03005C\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x0C0699B7\n\t.word 0x02202021\n\t.L801A7964:\n\t.word 0x26520001\n\t.word 0x2A420006\n\t.word 0x1440FFE0\n\t.word 0x2610000C\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06823E\n\t.word 0x02202021\n\t.word 0x08069E6C\n\t.word 0x24020002\n\t.L801A79AC:\n\t.word 0x00001021\n\t.L801A79B0:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 + table */

__asm__(".globl func_801A79D0\nfunc_801A79D0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB3001C\n\t.word 0x24130001\n\t.word 0xAFB10014\n\t.word 0x3C115555\n\t.word 0x36315556\n\t.word 0xAFBF0024\n\t.L801A7A04:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8463182E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7A28:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7A40:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x8E83177C\n\t.word 0x00021100\n\t.word 0x00621821\n\t.word 0x9064006E\n\t.word 0x00000000\n\t.word 0x10930006\n\t.word 0x24080001\n\t.word 0x24020002\n\t.word 0x10820007\n\t.word 0x00003021\n\t.word 0x08069EAA\n\t.word 0x00C03821\n\t.L801A7A88:\n\t.word 0x00002821\n\t.word 0x24070001\n\t.word 0x08069EAC\n\t.word 0x24060003\n\t.L801A7A98:\n\t.word 0x00002821\n\t.word 0x24070001\n\t.word 0x08069EAC\n\t.word 0x24060004\n\t.L801A7AA8:\n\t.word 0x00C02821\n\t.word 0x00A04021\n\t.L801A7AB0:\n\t.word 0x1513004D\n\t.word 0x00052C00\n\t.word 0x00052B43\n\t.word 0x00652821\n\t.word 0x000738C0\n\t.word 0x00673821\n\t.word 0x000630C0\n\t.word 0x00663021\n\t.word 0x84A20000\n\t.word 0x84E30000\n\t.word 0x84C40000\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00510018\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x01221023\n\t.word 0xA6020000\n\t.word 0x84A20002\n\t.word 0x84E30002\n\t.word 0x84C40002\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00510018\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x01221023\n\t.word 0xA6020002\n\t.word 0x84A20004\n\t.word 0x84E30004\n\t.word 0x84C40004\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00510018\n\t.word 0x3C03801B\n\t.word 0x86040000\n\t.word 0x84631836\n\t.word 0x000217C3\n\t.word 0x0083182A\n\t.word 0x00004810\n\t.word 0x01222823\n\t.word 0x14600012\n\t.word 0xA6050004\n\t.word 0x3C02801B\n\t.word 0x84421838\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x1440000C\n\t.word 0x3C02801B\n\t.word 0x00051C00\n\t.word 0x8442183A\n\t.word 0x00031C03\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x3C02801B\n\t.word 0x8442183C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A7BA0:\n\t.word 0x00004021\n\t.L801A7BA4:\n\t.word 0x15130011\n\t.word 0x26520001\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x96030000\n\t.word 0x304207FF\n\t.word 0x2463FC00\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030000\n\t.word 0x304407FF\n\t.word 0x96030004\n\t.word 0x24020001\n\t.word 0x2463FC00\n\t.word 0x00641821\n\t.word 0x08069EFE\n\t.word 0xA6030004\n\t.L801A7BE8:\n\t.word 0x26520001\n\t.L801A7BEC:\n\t.word 0x2A420008\n\t.word 0x1440FF84\n\t.word 0x01001021\n\t.L801A7BF8:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_801A7C1C\nfunc_801A7C1C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0x3C02801B\n\t.word 0xAFB00018\n\t.word 0x8C501714\n\t.word 0x27A40010\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0x0C069E74\n\t.word 0xAFB1001C\n\t.word 0x00408821\n\t.word 0x24020001\n\t.word 0x16220046\n\t.word 0x3C04801B\n\t.word 0x2484FB74\n\t.word 0x3C03801B\n\t.word 0x3C05801A\n\t.word 0x24A57644\n\t.word 0x240600AC\n\t.word 0x9462171A\n\t.word 0x02003821\n\t.word 0x24420001\n\t.word 0x0C068248\n\t.word 0xA462171A\n\t.word 0x00408021\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA02005B\n\t.word 0xBA020058\n\t.word 0xAA03005F\n\t.word 0xBA03005C\n\t.word 0x87A40010\n\t.word 0x87A50014\n\t.word 0x0C068D3C\n\t.word 0x24120001\n\t.word 0x3C03801B\n\t.word 0x24631784\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00431021\n\t.word 0x94420002\n\t.word 0xA6110060\n\t.word 0xA602005A\n\t.word 0x0253102A\n\t.word 0x10400024\n\t.word 0x0060A021\n\t.word 0x2610000C\n\t.L801A7CE8:\n\t.word 0x0C069E74\n\t.word 0x27A40010\n\t.word 0x00408821\n\t.word 0x24020001\n\t.word 0x16220019\n\t.word 0x00000000\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA02005B\n\t.word 0xBA020058\n\t.word 0xAA03005F\n\t.word 0xBA03005C\n\t.word 0x87A40010\n\t.word 0x87A50014\n\t.word 0x0C068D3C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00541021\n\t.word 0x94420002\n\t.word 0x0C011F3D\n\t.word 0xA602005A\n\t.word 0x9603005A\n\t.word 0x304203FF\n\t.word 0xA6110060\n\t.word 0x2463FE00\n\t.word 0x00621821\n\t.word 0xA603005A\n\t.L801A7D60:\n\t.word 0x26520001\n\t.word 0x0253102A\n\t.word 0x1440FFDF\n\t.word 0x2610000C\n\t.L801A7D70:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

__asm__(".globl func_801A7D94\nfunc_801A7D94:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB00018\n\t.word 0x8C501714\n\t.word 0x27A40010\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x0C069E74\n\t.word 0xAFB1001C\n\t.word 0x00409821\n\t.word 0x24020001\n\t.word 0x16620043\n\t.word 0x3C04801B\n\t.word 0x2484FB74\n\t.word 0x3C05801A\n\t.word 0x24A5787C\n\t.word 0x3C03801B\n\t.word 0x24120001\n\t.word 0x240600AC\n\t.word 0x9462171C\n\t.word 0x02003821\n\t.word 0x24420001\n\t.word 0x0C068248\n\t.word 0xA462171C\n\t.word 0x00408021\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA02005B\n\t.word 0xBA020058\n\t.word 0xAA03005F\n\t.word 0xBA03005C\n\t.word 0x87A40010\n\t.word 0x87A50014\n\t.word 0x0C068D3C\n\t.word 0x2611000C\n\t.word 0x3C03801B\n\t.word 0x24631784\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00431021\n\t.word 0x94420002\n\t.word 0x0060A021\n\t.word 0xA6130060\n\t.word 0xA602005A\n\t.L801A7E54:\n\t.word 0x0C069E74\n\t.word 0x27A40010\n\t.word 0x00408021\n\t.word 0x24020001\n\t.word 0x16020018\n\t.word 0x00000000\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA22005B\n\t.word 0xBA220058\n\t.word 0xAA23005F\n\t.word 0xBA23005C\n\t.word 0x87A40010\n\t.word 0x87A50014\n\t.word 0x0C068D3C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00541021\n\t.word 0x94420002\n\t.word 0x0C011F3D\n\t.word 0xA622005A\n\t.word 0x9623005A\n\t.word 0x304203FF\n\t.word 0xA6300060\n\t.word 0x00621823\n\t.word 0xA623005A\n\t.L801A7EC8:\n\t.word 0x26520001\n\t.word 0x2A420006\n\t.word 0x1440FFE0\n\t.word 0x2631000C\n\t.L801A7ED8:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_801A7EFC\nfunc_801A7EFC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x2442AF24\n\t.word 0xAFBF0014\n\t.word 0xAE02004C\n\t.word 0x2402000B\n\t.word 0x0C011F3D\n\t.word 0xA6020052\n\t.word 0x304200FF\n\t.word 0x2403FFD0\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA60300A2\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA60200A0\n\t.word 0x3042007F\n\t.word 0x92030029\n\t.word 0x2442FFC0\n\t.word 0xA60200A4\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern u16 D_801B171E;

void func_801A7F74(u8 *arg0) {
    s32 v;
    u16 orig;
    u8 *p;

    orig = *(u16 *)(arg0 + 0xA2);
    v = *(s16 *)(arg0 + 0xA2);
    if (v < 0) {
        v += 0xF;
    }
    *(u16 *)(arg0 + 0xA2) = orig;
    *(u16 *)(arg0 + 0xA2) = (*(u16 *)(arg0 + 0xA2)) - (v >> 4);
    *(u16 *)(arg0 + 0x1C) = (*(u16 *)(arg0 + 0x1C)) + (*(u16 *)(arg0 + 0xA0));
    *(u16 *)(arg0 + 0x1E) = (*(u16 *)(arg0 + 0x1E)) + (*(u16 *)(arg0 + 0xA2));
    *(u16 *)(arg0 + 0x20) = (*(u16 *)(arg0 + 0x20)) + (*(u16 *)(arg0 + 0xA4));
    if (func_801A6778(arg0)) {
        p = *(u8 **)(arg0 + 0xA8);
        D_801B171E--;
        *p -= 1;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A8030(void) {
}

__asm__(".section .rodata\n\tD_801A9F08:\n\t.word func_801A7EFC\n\t.word func_801A7F74\n\t.word func_801A8030\n\t.section .text");

extern FT D_801A9F08;
extern void func_801A66DC(u8 *);

s32 func_801A8038(u8 *arg0) {
    FT t = D_801A9F08;

    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A66DC(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A08F8(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A80E0\nfunc_801A80E0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0x3C02801B\n\t.word 0xAFBF0020\n\t.word 0xAFB00010\n\t.word 0x92230000\n\t.word 0x8C501714\n\t.word 0x14600031\n\t.word 0x00A09821\n\t.word 0x3C02801B\n\t.word 0x8442182A\n\t.word 0x00000000\n\t.word 0x2842000C\n\t.word 0x1040002B\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x14400026\n\t.word 0x3C03801B\n\t.word 0x26310001\n\t.word 0x3C04801B\n\t.word 0x3C05801B\n\t.word 0x2484FB74\n\t.word 0x24A58038\n\t.word 0x240600AC\n\t.word 0x9462171E\n\t.word 0x02003821\n\t.word 0x24420001\n\t.word 0x0C068248\n\t.word 0xA462171E\n\t.word 0x86430000\n\t.word 0x86640000\n\t.word 0x00408021\n\t.word 0x00641821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x0C011F3D\n\t.word 0xA603001C\n\t.word 0x86430002\n\t.word 0x86640002\n\t.word 0x304201FF\n\t.word 0x00641821\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00621823\n\t.word 0xA603001E\n\t.word 0x86420004\n\t.word 0x86630004\n\t.word 0xAE1100A8\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020020\n\t.L801A81D4:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x114 */

void func_801A81F4(void) {
}

__asm__(".globl func_801A81FC\nfunc_801A81FC:\n\t.word 0x27BDFFA0\n\t.word 0x27A40010\n\t.word 0xAFBF0058\n\t.word 0xAFB10054\n\t.word 0x0C068169\n\t.word 0xAFB00050\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x02003021\n\t.word 0xAFA00024\n\t.word 0xAFA00028\n\t.word 0x0C00FF09\n\t.word 0xAFA0002C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x3C11800F\n\t.word 0x2631F738\n\t.word 0x26240040\n\t.word 0x2625004C\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0x00003021\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA602001A\n\t.word 0x9628002E\n\t.word 0x8E220054\n\t.word 0x3C038010\n\t.word 0xAE02001C\n\t.word 0x3C02800F\n\t.word 0x8C47085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xAE020020\n\t.word 0xA6080024\n\t.word 0xAE070004\n\t.word 0x0C02F3DB\n\t.word 0xAE030010\n\t.word 0x26240030\n\t.word 0x3C11801B\n\t.word 0x8E26B3B8\n\t.word 0x0C06972A\n\t.word 0x02002821\n\t.word 0x2404002C\n\t.word 0x0C02CDAE\n\t.word 0xAE22B3B8\n\t.word 0x8FBF0058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

void func_801A82EC(void) {
}

__asm__(".globl func_801A82F4\nfunc_801A82F4:\n\t.word 0x3C02801B\n\t.word 0x244818B4\n\t.word 0x00004821\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x2447001C\n\t.word 0x25060012\n\t.L801A8310:\n\t.word 0x88E2FFF3\n\t.word 0x98E2FFF0\n\t.word 0x88E3FFF7\n\t.word 0x98E3FFF4\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xA8C2FFF9\n\t.word 0xB8C2FFF6\n\t.word 0xA8C3FFFD\n\t.word 0xB8C3FFFA\n\t.word 0xA4C0FFFE\n\t.word 0xA4C00000\n\t.word 0x24C60014\n\t.word 0x25080014\n\t.word 0x25290001\n\t.word 0x29220007\n\t.word 0x1440FFE9\n\t.word 0x24E7009C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A8378\nfunc_801A8378:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x00031880\n\t.word 0x3C02801B\n\t.word 0x244218B4\n\t.word 0xAFB00010\n\t.word 0x00628021\n\t.word 0xAFBF001C\n\t.word 0x86040008\n\t.word 0x8605000C\n\t.word 0x0C068D3C\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x24631784\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00431021\n\t.word 0x86030010\n\t.word 0x94440002\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062003D\n\t.word 0x00000000\n\t.word 0x0806A182\n\t.word 0x00000000\n\t.L801A83F0:\n\t.word 0x8623001E\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x14600021\n\t.word 0x2402FFD0\n\t.word 0x0C011F3D\n\t.word 0xA624001E\n\t.word 0x96030000\n\t.word 0x3042007F\n\t.word 0x00621821\n\t.word 0x2463FFC0\n\t.word 0x0C011F3D\n\t.word 0xA623000C\n\t.word 0x96030002\n\t.word 0x3042007F\n\t.word 0x00621821\n\t.word 0x2463FFC0\n\t.word 0x0C011F3D\n\t.word 0xA623000E\n\t.word 0x96030004\n\t.word 0x3042007F\n\t.word 0x00621821\n\t.word 0x2463FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6230010\n\t.word 0x96030008\n\t.word 0x3042007F\n\t.word 0x00621821\n\t.word 0x2463FFC0\n\t.word 0x0C011F3D\n\t.word 0xA623001C\n\t.word 0x9603000C\n\t.word 0x3042007F\n\t.word 0x00621821\n\t.word 0x2463FFC0\n\t.word 0x0806A182\n\t.word 0xA6230020\n\t.L801A8488:\n\t.word 0xA6020012\n\t.word 0x8A020003\n\t.word 0x9A020000\n\t.word 0x8A030007\n\t.word 0x9A030004\n\t.word 0xAA22000F\n\t.word 0xBA22000C\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA622001C\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.word 0x96020010\n\t.word 0x0806A181\n\t.word 0x24420001\n\t.L801A84D0:\n\t.word 0x0806A167\n\t.word 0x24060001\n\t.L801A84D8:\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x24420030\n\t.word 0xA6020012\n\t.word 0x9623001E\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA623001E\n\t.word 0x00031C00\n\t.word 0x00041400\n\t.word 0x0062182A\n\t.word 0x14600040\n\t.word 0x00000000\n\t.word 0xA6000012\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400036\n\t.word 0xA624001E\n\t.word 0x00002821\n\t.word 0x9244002A\n\t.word 0x8E43000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00432021\n\t.word 0x90830010\n\t.word 0x00000000\n\t.word 0x10600013\n\t.word 0x00A03021\n\t.word 0x3C02800F\n\t.word 0x2448F2D0\n\t.word 0x00603821\n\t.word 0x8C840008\n\t.L801A8564:\n\t.word 0x00000000\n\t.word 0x90830000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x1222FFD1\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFF3\n\t.word 0x24840018\n\t.L801A859C:\n\t.word 0x24020001\n\t.word 0x14C20015\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x02202021\n\t.word 0x0806A17C\n\t.word 0x24050004\n\t.L801A85D8:\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x14400004\n\t.word 0x02202021\n\t.word 0x24050005\n\t.L801A85F0:\n\t.word 0x0C030AF4\n\t.word 0x00000000\n\t.L801A85F8:\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.L801A8604:\n\t.word 0xA6020010\n\t.L801A8608:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

__asm__(".globl func_801A8624\nfunc_801A8624:\n\t.word 0x3C02801B\n\t.word 0x244718B4\n\t.word 0x00004021\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x2446001C\n\t.L801A863C:\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xA8C2FFF3\n\t.word 0xB8C2FFF0\n\t.word 0xA8C3FFF7\n\t.word 0xB8C3FFF4\n\t.word 0x88E2000B\n\t.word 0x98E20008\n\t.word 0x88E3000F\n\t.word 0x98E3000C\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x24E70014\n\t.word 0x25080001\n\t.word 0x29020007\n\t.word 0x1440FFEC\n\t.word 0x24C6009C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

extern void func_801A6538(void *);
void func_801A8698(void *arg0) {
    func_801A6538(arg0);
    ((u8 *)arg0)[0x29] = ((u8 *)arg0)[0x29] + 1;
}

void func_801A86D0(s32 a) {
    func_801A81F4();
    func_801A81FC();
    *(u16 *)(a + 0x30) = 0x10;
    *(u8 *)(a + 0x29) += 1;
}

void func_801A8714(u8 *arg0) {
    extern void func_801A81FC(void);
    s16 v;
    u8 buf[8];
    func_801A81FC();
    v = --*(s16 *)(arg0 + 0x30);
    *(s16 *)(arg0 + 0x30) = v;
    if (v < 0) {
        func_801A0C10(arg0, buf);
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A8770\nfunc_801A8770:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x24431874\n\t.word 0xAFBF0014\n\t.L801A8794:\n\t.word 0x94C20000\n\t.word 0x24C6009C\n\t.word 0x25080001\n\t.word 0xAC620000\n\t.word 0x29020007\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0x84421720\n\t.word 0x00000000\n\t.word 0x10400021\n\t.word 0xA600001C\n\t.word 0x3C02800F\n\t.word 0x2446F4A4\n\t.word 0x00004021\n\t.word 0x3C0B800E\n\t.word 0x240A0002\n\t.word 0x3C02801B\n\t.word 0x24491880\n\t.word 0x24C7002B\n\t.L801A87E4:\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x34420800\n\t.word 0xA4C20000\n\t.word 0x25653D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E20000\n\t.word 0xB8E2FFFD\n\t.word 0xA0EA0000\n\t.L801A8824:\n\t.word 0x24E7009C\n\t.word 0x24C6009C\n\t.word 0x25080001\n\t.word 0x29020004\n\t.word 0x1440FFEB\n\t.word 0x25290004\n\t.word 0x0806A22F\n\t.word 0x00000000\n\t.L801A8844:\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n\t.word 0x00004021\n\t.word 0x3C0B800E\n\t.word 0x240A0002\n\t.word 0x3C02801B\n\t.word 0x24491874\n\t.word 0x24C7002B\n\t.L801A8864:\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x34420800\n\t.word 0xA4C20000\n\t.word 0x25653D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E20000\n\t.word 0xB8E2FFFD\n\t.word 0xA0EA0000\n\t.L801A88A4:\n\t.word 0x24E7009C\n\t.word 0x24C6009C\n\t.word 0x25080001\n\t.word 0x29020003\n\t.word 0x1440FFEB\n\t.word 0x25290004\n\t.L801A88BC:\n\t.word 0x0C06A07F\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

__asm__(".globl func_801A88E8\nfunc_801A88E8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0xA602001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400010\n\t.word 0x3C02801B\n\t.word 0x24021000\n\t.word 0x3C03801B\n\t.word 0xA602001C\n\t.word 0x24020001\n\t.word 0x3C04801B\n\t.word 0x2484A7B4\n\t.word 0x00002821\n\t.word 0x24060080\n\t.word 0x0C0311D9\n\t.word 0xA4621840\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x3C02801B\n\t.L801A8958:\n\t.word 0x84421720\n\t.word 0x00000000\n\t.word 0x10400058\n\t.word 0x3C02800F\n\t.word 0x2443F4A4\n\t.word 0x00002821\n\t.word 0x3C0A800E\n\t.word 0x25483D10\n\t.word 0x3C09800E\n\t.word 0x25273E80\n\t.word 0x3C02801B\n\t.word 0x24461880\n\t.word 0x2464002E\n\t.L801A898C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400043\n\t.word 0x00000000\n\t.word 0x91433D10\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A89C0:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFA\n\t.word 0x91030001\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A89EC:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFB\n\t.word 0x91030002\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8A18:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFC\n\t.word 0x91233E80\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8A44:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFE\n\t.word 0x90E30001\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8A70:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFF\n\t.word 0x90E30002\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8A9C:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0820000\n\t.L801A8AA8:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20004\n\t.word 0x1440FFB5\n\t.word 0x24C60004\n\t.word 0x0806A307\n\t.word 0x00000000\n\t.L801A8AC4:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x00002821\n\t.word 0x3C0A800E\n\t.word 0x25483D10\n\t.word 0x3C09800E\n\t.word 0x25273E80\n\t.word 0x3C02801B\n\t.word 0x24461874\n\t.word 0x2464002E\n\t.L801A8AEC:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400043\n\t.word 0x00000000\n\t.word 0x91433D10\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8B20:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFA\n\t.word 0x91030001\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8B4C:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFB\n\t.word 0x91030002\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8B78:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFC\n\t.word 0x91233E80\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8BA4:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFE\n\t.word 0x90E30001\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8BD0:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA082FFFF\n\t.word 0x90E30002\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8BFC:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0820000\n\t.L801A8C08:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFB5\n\t.word 0x24C60004\n\t.L801A8C1C:\n\t.word 0x0C06A07F\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x350 */

__asm__(".globl func_801A8C38\nfunc_801A8C38:\n\t.word 0x3C02801B\n\t.word 0x84421720\n\t.word 0x27BDFFE8\n\t.word 0x10400016\n\t.word 0xAFBF0010\n\t.word 0x3C02800F\n\t.word 0x2443F4A4\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24461880\n\t.L801A8C60:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A8C84:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20004\n\t.word 0x1440FFF3\n\t.word 0x24C60004\n\t.word 0x0806A33C\n\t.word 0x3C02801B\n\t.L801A8CA0:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24461874\n\t.L801A8CB4:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A8CD8:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFF3\n\t.word 0x24C60004\n\t.word 0x3C02801B\n\t.L801A8CF0:\n\t.word 0x84421720\n\t.word 0x00000000\n\t.word 0x10400015\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24461874\n\t.L801A8D10:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34421020\n\t.word 0xA4620000\n\t.L801A8D34:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFF3\n\t.word 0x24C60004\n\t.word 0x0806A367\n\t.word 0x00000000\n\t.L801A8D50:\n\t.word 0x3C02800F\n\t.word 0x2443F4A4\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24461880\n\t.L801A8D64:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34421020\n\t.word 0xA4620000\n\t.L801A8D88:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20004\n\t.word 0x1440FFF3\n\t.word 0x24C60004\n\t.L801A8D9C:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C06A07F\n\t.word 0xA0820029\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

__asm__(".globl func_801A8DC0\nfunc_801A8DC0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x84431826\n\t.word 0x24020005\n\t.word 0x1462000C\n\t.word 0xAFBF0014\n\t.word 0x0C06A0BD\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x2484A8F4\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A8E0C:\n\t.word 0x0C06A07F\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern s16 D_801B1720__d9 __asm__("D_801B1720");
extern s16 D_801B1826__d9 __asm__("D_801B1826");
extern u8 D_800EF2D0__d9[] __asm__("D_800EF2D0");
extern s32 D_801B1874__d9 __asm__("D_801B1874");
extern s32 D_801B1880__d9 __asm__("D_801B1880");
extern void func_801A8378__d9(u8 *, u8 *, s32) __asm__("func_801A8378");
extern void func_801A81FC__d9(void) __asm__("func_801A81FC");
extern void func_801A8624__d9(void) __asm__("func_801A8624");
extern void func_801A82EC__d9(void) __asm__("func_801A82EC");

void func_801A8E28(u8 *arg0) {
    s32 i;
    u8 *p;
    s32 *q;

    if (D_801B1720__d9 != 0) {
        q = &D_801B1874__d9;
        p = D_800EF2D0__d9;
        for (i = 0; i < 3; i++) {
            if (!(q[i] & 4)) {
                func_801A8378__d9(arg0, p, i);
            }
            p += 0x9C;
        }
    } else {
        q = &D_801B1880__d9;
        p = D_800EF2D0__d9 + 0x1D4;
        for (i = 0; i < 4; i++) {
            if (!(q[i] & 4)) {
                func_801A8378__d9(arg0, p, i + 3);
            }
            p += 0x9C;
        }
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
    func_801A81FC__d9();
    if (D_801B1826__d9 == 7) {
        func_801A8624__d9();
        func_801A82EC__d9();
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A8F44\nfunc_801A8F44:\n\t.word 0x3C02801B\n\t.word 0x84431720\n\t.word 0x24021000\n\t.word 0x1060001E\n\t.word 0xA482001C\n\t.word 0x3C02800F\n\t.word 0x2445F4A4\n\t.word 0x00003821\n\t.word 0x3C02801B\n\t.word 0x24421880\n\t.word 0x2448FFF4\n\t.word 0x00403021\n\t.L801A8F74:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A8FAC:\n\t.word 0x24A5009C\n\t.word 0x25080004\n\t.word 0x24E70001\n\t.word 0x28E20004\n\t.word 0x1440FFED\n\t.word 0x24C60004\n\t.word 0x0806A40C\n\t.word 0x3C02801B\n\t.L801A8FCC:\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x00003821\n\t.word 0x3C02801B\n\t.word 0x24461874\n\t.L801A8FE0:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A9018:\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0x28E20003\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x3C02801B\n\t.L801A9030:\n\t.word 0x84421720\n\t.word 0x00000000\n\t.word 0x10400020\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x00003821\n\t.word 0x3C02801B\n\t.word 0x24461874\n\t.L801A9050:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x3042EFFF\n\t.word 0xA4A20000\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x30631000\n\t.word 0x00431025\n\t.word 0x3042FFDF\n\t.word 0xA4A20000\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x30630020\n\t.word 0x00431025\n\t.word 0xA4A20000\n\t.L801A90A0:\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0x28E20003\n\t.word 0x1440FFE8\n\t.word 0x24C60004\n\t.word 0x0806A450\n\t.word 0x00000000\n\t.L801A90BC:\n\t.word 0x3C02800F\n\t.word 0x2445F4A4\n\t.word 0x00003821\n\t.word 0x3C02801B\n\t.word 0x24421880\n\t.word 0x2446FFF4\n\t.word 0x00404021\n\t.L801A90D8:\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x3042EFFF\n\t.word 0xA4A20000\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x30631000\n\t.word 0x00431025\n\t.word 0x3042FFDF\n\t.word 0xA4A20000\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x30630020\n\t.word 0x00431025\n\t.word 0xA4A20000\n\t.L801A9128:\n\t.word 0x24A5009C\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0x28E20004\n\t.word 0x1440FFE7\n\t.word 0x25080004\n\t.L801A9140:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x210 */

__asm__(".globl func_801A9154\nfunc_801A9154:\n\t.word 0x9482001C\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA482001C\n\t.word 0x00021400\n\t.word 0x1C400006\n\t.word 0x3C02801B\n\t.word 0x90820029\n\t.word 0xA480001C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.word 0x3C02801B\n\t.L801A9184:\n\t.word 0x84421720\n\t.word 0x00000000\n\t.word 0x10400058\n\t.word 0x3C02800F\n\t.word 0x2443F4A4\n\t.word 0x00003021\n\t.word 0x3C0B800E\n\t.word 0x25693D10\n\t.word 0x3C0A800E\n\t.word 0x25483E80\n\t.word 0x3C02801B\n\t.word 0x24471880\n\t.word 0x2465002E\n\t.L801A91B8:\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400043\n\t.word 0x00000000\n\t.word 0x91633D10\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A91EC:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFA\n\t.word 0x91230001\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9218:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFB\n\t.word 0x91230002\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9244:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFC\n\t.word 0x91433E80\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9270:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFE\n\t.word 0x91030001\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A929C:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFF\n\t.word 0x91030002\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A92C8:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A20000\n\t.L801A92D4:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFB5\n\t.word 0x24E70004\n\t.word 0x0806A512\n\t.word 0x00000000\n\t.L801A92F0:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x00003021\n\t.word 0x3C0B800E\n\t.word 0x25693D10\n\t.word 0x3C0A800E\n\t.word 0x25483E80\n\t.word 0x3C02801B\n\t.word 0x24471874\n\t.word 0x2465002E\n\t.L801A9318:\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400043\n\t.word 0x00000000\n\t.word 0x91633D10\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A934C:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFA\n\t.word 0x91230001\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9378:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFB\n\t.word 0x91230002\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A93A4:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFC\n\t.word 0x91433E80\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A93D0:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFE\n\t.word 0x91030001\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A93FC:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A2FFFF\n\t.word 0x91030002\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9428:\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xA0A20000\n\t.L801A9434:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20003\n\t.word 0x1440FFB5\n\t.word 0x24E70004\n\t.L801A9448:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2FC */

__asm__(".globl func_801A9450\nfunc_801A9450:\n\t.word 0x3C02801B\n\t.word 0x84421720\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x00805821\n\t.word 0x3C02800F\n\t.word 0x2446F4A4\n\t.word 0x00004821\n\t.word 0x3C0D800E\n\t.word 0x3C0C800E\n\t.word 0x3C02801B\n\t.word 0x24421880\n\t.word 0x244AFFF4\n\t.word 0x00404021\n\t.word 0x24C7002C\n\t.L801A948C:\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400016\n\t.word 0x00000000\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x3063F7FF\n\t.word 0xA4C30000\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x00621825\n\t.word 0xA4C30000\n\t.word 0x25A53D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2FFFF\n\t.word 0xB8E2FFFC\n\t.word 0x25853E80\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.L801A94F4:\n\t.word 0x24E7009C\n\t.word 0x24C6009C\n\t.word 0x254A0004\n\t.word 0x25290001\n\t.word 0x29220004\n\t.word 0x1440FFE0\n\t.word 0x25080004\n\t.word 0x0806A56E\n\t.word 0x00000000\n\t.L801A9518:\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n\t.word 0x00004821\n\t.word 0x3C0C800E\n\t.word 0x3C0A800E\n\t.word 0x3C02801B\n\t.word 0x24481874\n\t.word 0x24C7002C\n\t.L801A9538:\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400016\n\t.word 0x00000000\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x3063F7FF\n\t.word 0xA4C30000\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x00621825\n\t.word 0xA4C30000\n\t.word 0x25853D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2FFFF\n\t.word 0xB8E2FFFC\n\t.word 0x25453E80\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.L801A95A0:\n\t.word 0x24E7009C\n\t.word 0x24C6009C\n\t.word 0x25290001\n\t.word 0x29220003\n\t.word 0x1440FFE1\n\t.word 0x25080004\n\t.L801A95B8:\n\t.word 0x95620026\n\t.word 0x91630029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA5620026\n\t.word 0x03E00008\n\t.word 0xA1630029"); /* 0x184 */

void func_801A95D4(void) {
}

__asm__(".section .rodata\n\t.globl D_801A9F14\nD_801A9F14:\n\t.word func_801A8698\n\t.word func_801A86D0\n\t.word func_801A8714\n\t.word func_801A8770\n\t.word func_801A88E8\n\t.word func_801A8C38\n\t.word func_801A8DC0\n\t.word func_801A8E28\n\t.word func_801A8F44\n\t.word func_801A9154\n\t.word func_801A9450\n\t.word func_801A95D4\n\t.section .text\n");

extern u32 D_801A9F14[];

typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} func_801A95DC_arg0;

s32 func_801A95DC(func_801A95DC_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801A9F14, 0x30);
    ((void (*)(func_801A95DC_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A08F8((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A9698(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 3) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A96C4\nfunc_801A96C4:\n\t.word 0x00803021\n\t.word 0x3C03801B\n\t.word 0x2463B358\n\t.word 0x84C20024\n\t.word 0x2404007F\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84430000\n\t.word 0x94450000\n\t.word 0x14640006\n\t.word 0x3C02800F\n\t.word 0x90C20029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806A5C2\n\t.word 0xA0C20029\n\t.L801A9704:\n\t.word 0xA44502C2\n\t.L801A9708:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

extern s16 D_801B1826;

void func_801A9710(u8 *arg0) {
    if (D_801B1826 == 5) {
        arg0[0x29]++;
    }
}

extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];


extern u16 D_801AB384[];

void func_801A973C(u8 *arg0) {
    D_800F02C2 = D_801AB384[*(u16 *)(arg0 + 0x24) & 0xF];
    if (D_801B1826 == 7) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A9794(void) {
}

__asm__(".section .rodata\n\tD_801A9F44:\n\t.word func_801A9698\n\t.word func_801A96C4\n\t.word func_801A9710\n\t.word func_801A973C\n\t.word func_801A9794\n\t.section .text\n");

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} HandlerTable038;

extern HandlerTable038 D_801A9F44;
extern void func_801A08F8(u8 *arg0);

s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}



s32 func_801A979C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable038 handlers = D_801A9F44;
extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);

    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A08F8(arg0);
        return 2;
    }
    return 0;
}


void func_801A984C(u8 *a) {
    extern u8 D_801AA7B4[];
    func_800C4764(D_801AA7B4, 0, 0x80);
    *(u8 *)(a + 0x29) += 1;
}

extern s32 func_800C4764__b3alias(s32 *, s32, s32) __asm__("func_800C4764");
extern s32 D_801AA8F4__b3alias __asm__("D_801AA8F4");

void func_801A9894(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x30) {
        func_800C4764__b3alias(&D_801AA8F4__b3alias, 1, 0x80);
        arg0[0x29]++;
    }
}


void func_801A98EC(u8 *arg0) {
    D_800F02C2 = D_801AB384[*(u16 *)(arg0 + 0x24) & 0xF];
    if (*(s16 *)(arg0 + 0x24) >= 0x60) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A9944(void) {
}

__asm__(".section .rodata\n\tD_801A9F58:\n\t.word func_801A984C\n\t.word func_801A9894\n\t.word func_801A98EC\n\t.word func_801A9944\n\t.section .text\n");

typedef void (*OpFn)(u8 *);
typedef struct { OpFn f0, f1, f2, f3; } OT4;
extern OT4 D_801A9F58;

s32 func_801A994C(u8 *arg0) {
    OT4 t = D_801A9F58;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A08F8(arg0);
            return 2;
        }
    }
    return 0;
}


__asm__(".globl func_801A99F8\nfunc_801A99F8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02800F\n\t.word 0x2444F738\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C82002C\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400006\n\t.word 0x00001821\n\t.word 0x8C820034\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0002182B\n\t.L801A9A3C:\n\t.word 0x24020001\n\t.word 0x1462000D\n\t.word 0x3C04801B\n\t.word 0x3C10801B\n\t.word 0x2610B834\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A595DC\n\t.word 0x24060034\n\t.word 0x0C068248\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x0806A6A1\n\t.word 0x24A5979C\n\t.L801A9A78:\n\t.word 0x2484B834\n\t.word 0x3C05801B\n\t.word 0x24A5994C\n\t.L801A9A84:\n\t.word 0x24060034\n\t.word 0x0C068248\n\t.word 0x02203821\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_801A9AB8(EffectEntity *arg0) {
    s32 i;

    if (arg0->wait == 0) {
        for (i = 0; i < arg0->animSet->anims[arg0->unk02A].unk010; i++) {
            func_800BFE1C(&arg0->animSet->anims[arg0->unk02A].parts[i]);
        }
        arg0->unk010->unk063 = 0;
        arg0->flags |= EFFECT_FLAG_STOP;
        arg0->pc++;
    }
}

void func_801A9BA4(void) {
}

typedef void (*OpFn3)(u8 *);
typedef struct { OpFn3 f0, f1, f2; } OT3;
extern void func_801A99F8(void);
extern void func_801A9AB8(void);
extern void func_801A9BA4(void);
__asm__(".section .rodata\n\t.globl D_801A9F68\nD_801A9F68:\n\t.word func_801A99F8\n\t.word func_801A9AB8\n\t.word func_801A9BA4\n\t.section .text\n");
extern OT3 D_801A9F68;
extern void func_801A0AAC(EffectEntity *);
extern void func_801A0E3C(u8 *);
extern void func_801A08F8(u8 *);

s32 func_801A9BAC(u8 *arg0) {
    OT3 t = D_801A9F68;

    func_801A0AAC((EffectEntity *)arg0);
    func_801A0E3C(arg0);
    ((OpFn3 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A08F8(arg0);
            return 2;
        }
    }
    return 0;
void func_801A9C5C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}






























typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A9C5C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

extern u8 D_801AB614__b3alias[] __asm__("D_801AB614");
extern void func_801A9BAC__b3alias(void) __asm__("func_801A9BAC");
extern s32 func_801A0920__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A0920");

void func_801A9C70(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A0920__b3alias(D_801AB614__b3alias, func_801A9BAC__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


__asm__(".globl func_801A9CC8\nfunc_801A9CC8:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400005\n\t.word 0x24630001\n\t.word 0x90820029\n\t.word 0xA083002A\n\t.word 0x0806A743\n\t.word 0x2442FFFF\n\t.L801A9D00:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.L801A9D0C:\n\t.word 0xA0820029\n\t.L801A9D10:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A9D18(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x5E) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801A9D48(void) {
}

__asm__(".section .rodata\n\tD_801A9F74:\n\t.word func_801A9C5C\n\t.word func_801A9C70\n\t.word func_801A9CC8\n\t.word func_801A9D18\n\t.word func_801A9D48\n\t.section .text\n\t.globl func_801A9D50\n\tfunc_801A9D50:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0x24469F74\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x9602005C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8C43B3BC\n\t.word 0x0806A76F\n\t.word 0x3C02801B\n\t.L801A9DB0:\n\t.word 0x3C02801B\n\t.word 0x8C43B3C0\n\t.word 0x3C02801B\n\t.L801A9DBC:\n\t.word 0xAC43B3B8\n\t.word 0x0C06831C\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484B614\n\t.word 0x3C04801B\n\t.word 0x2484B834\n\t.word 0x0C02CADA\n\t.word 0xA602005E\n\t.word 0x3C04801B\n\t.word 0x9603005E\n\t.word 0x2484FB74\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801B\n\t.word 0x9603005E\n\t.word 0x24841704\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06823E\n\t.word 0x02002021\n\t.word 0x0806A7A2\n\t.word 0x24020002\n\t.L801A9E84:\n\t.word 0x00001021\n\t.L801A9E88:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C + table */
