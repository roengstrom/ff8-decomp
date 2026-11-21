/**
 * @file effect_004.c
 * @brief Double
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
#include "effect/lib/emit_mode.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0xAFB20018\n\t.word 0x24529944\n\t.word 0x02402021\n\t.word 0x3C05801D\n\t.word 0x24A59874\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x8E020004\n\t.word 0x24060064\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90510000\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A55748\n\t.word 0x24060064\n\t.word 0x0C06826D\n\t.word 0x00003821\n\t.word 0xAC50000C\n\t.word 0xA051002D\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630010\n\t.word 0x00000000\n\t.word 0xA443005A\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630011\n\t.word 0x00000000\n\t.word 0xA4430058\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x248482A4\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x248488D4\n\t.L801A00B8:\n\t.word 0x3C04801D\n\t.word 0x24849AC4\n\t.word 0x3C05801D\n\t.word 0x24A59954\n\t.word 0x2406005C\n\t.word 0x24070004\n\t.word 0x3C03801D\n\t.word 0x3C02801B\n\t.word 0x244288D4\n\t.word 0xAC629868\n\t.word 0x3C03801D\n\t.word 0x24426000\n\t.word 0x0C02CA80\n\t.word 0xAC62986C\n\t.word 0x3C04801D\n\t.word 0x2484A4D4\n\t.word 0x3C05801D\n\t.word 0x24A59AD4\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x24070028\n\t.word 0x3C04801D\n\t.word 0x2484F624\n\t.word 0x3C05801D\n\t.word 0x24A5A4E4\n\t.word 0x24060068\n\t.word 0x0C02CA80\n\t.word 0x240700C8\n\t.word 0x3C04801D\n\t.word 0x24844A94\n\t.word 0x3C05801D\n\t.word 0x24A5F634\n\t.word 0x2406006C\n\t.word 0x0C02CA80\n\t.word 0x240700C8\n\t.word 0x3C04801D\n\t.word 0x24849854\n\t.word 0x3C05801D\n\t.word 0x24A59714\n\t.word 0x24060050\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A0180\nfunc_801A0180:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801D\n\t.word 0xA2024AA4\n\t.word 0x0C0083E1\n\t.word 0x26104AA4\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801D\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC624AB8\n\t.word 0x3C03801D\n\t.word 0x24020014\n\t.word 0xAC624ABC\n\t.word 0x3C03801D\n\t.word 0x24020003\n\t.word 0xAC624AC0\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern s32 D_801C9864;
extern u8 D_801D4AA4[];
extern s32 D_801D4AB8;
extern s32 D_801D4ABC;
extern s32 D_801D4AC0;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);

void func_801A02D0(u32 arg0) {
    u32 *ot = (u32 *)((u8 *)D_800FA5E8 + 0x14);
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801D4AA4[arg0 & 0xF];
        arg0 >>= 4;
    }
    text[8] = 0;
    D_801C9864 = (s32)func_8002C56C(ot, (void *)D_801C9864, D_801D4AB8, D_801D4ABC, text, D_801D4AC0);
    D_801D4AB8 += 0x48;
}

void func_801A037C(void) {
    D_801D4AB8 = 0xA;
    D_801D4ABC += 0xA;
}

void func_801A039C(void) {
}

void func_801A03A4(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801C9864;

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
    D_801C9864 = (s32)poly;
}

void func_801A04A0(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801C9864;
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
    D_801C9864 = (s32)p;
}

void func_801A059C(u16 *arg0) {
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

void func_801A05D4(MATRIX *m, s32 angle) {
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

void func_801A0764(MATRIX *m, s32 angle) {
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

__asm__(".globl func_801A08F0\nfunc_801A08F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x00063400\n\t.word 0xAFB10014\n\t.word 0x00068C03\n\t.word 0xAFBF001C\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24630FFF\n\t.L801A0938:\n\t.word 0x9642001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA642001C\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A0960:\n\t.word 0x96420020\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6420020\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

void func_801A098C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A09B4\nfunc_801A09B4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080682CA\n\t.word 0x00001021\n\t.L801A09E4:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A09F0:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A09FC:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A0A10:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080682C9\n\t.word 0xACE70010\n\t.L801A0A28:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068291\n\t.word 0xACE70014\n\t.L801A0A40:\n\t.word 0xACE20014\n\t.L801A0A44:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A0B24:\n\t.word 0x00E01021\n\t.L801A0B28:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A0B40(EffectEntity *entity) {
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

void func_801A0C74(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0CA4(u8 *arg0, u8 *arg1) {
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

void func_801A0CD4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x30, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0D04(EffectEntity *entity) {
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

void func_801A0E40(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0E70(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0EA0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A0ED0\nfunc_801A0ED0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A0F7C:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08068405\n\t.word 0xA6220018\n\t.L801A0FF4:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A1014:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068416\n\t.word 0xA622001A\n\t.L801A1038:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A1058:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068427\n\t.word 0xA622001C\n\t.L801A107C:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A109C:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A10B0:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A111C(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A116C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    s16 d3 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);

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


s16 func_801A1210(u8 *arg0) {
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


s32 func_801A1240(u8 *a0) {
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


s16 func_801A1298(u8 *arg0) {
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


s16 func_801A12BC(EffectEntity *entity) {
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


s16 func_801A1304(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A134C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1404(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1458(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A14C4(s32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

/**
 * @name Prim emitter clip result
 *
 * One bit per projected vertex per axis, accumulated in the emitters' @c reject.
 * A prim is dropped only when every one of its vertices left the screen on the
 * same axis, so a prim straddling an edge still draws.
 * @{
 */
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
/** @} */

/**
 * @name Prim emitter clip test
 *
 * A projected vertex is off screen once its unsigned screen coordinate reaches
 * these; a prim is dropped only when all of its vertices fail the same axis.
 * @{
 */
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
/** @} */

/** @brief GTE @c FLAG bits 18 and 17: SZ3/OTZ saturated, divide overflow. */
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

/** @brief One flat triangle in the mesh stream: a colour and three vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_801A14FC(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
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
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 5);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        prim->unk014 = g_effectDrawMode;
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

__asm__(".globl func_801A17DC\nfunc_801A17DC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000BB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90018\n\t.L801A1824:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFEC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFEC\n\t.L801A189C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFEC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFEC\n\t.L801A18C0:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400081\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A1928:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1978:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1990:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A19A8:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A19C0:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A19D8:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x35080040\n\t.L801A19F0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1A18:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1A34:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1A84:\n\t.word 0x3C02801D\n\t.word 0x8C424AC4\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529001C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1AE4:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF4C\n\t.word 0x25CE000C\n\t.L801A1AF8:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

__asm__(".globl func_801A1B14\nfunc_801A1B14:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000D2\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90020\n\t.L801A1B5C:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFE4\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE4\n\t.L801A1BD4:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE4\n\t.L801A1BF8:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400089\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF6\n\t.word 0x95430010\n\t.word 0x08068726\n\t.word 0x00431021\n\t.L801A1C88:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1C98:\n\t.word 0x00000000\n\t.word 0xA522FFF6\n\t.L801A1CA0:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430014\n\t.word 0x08068735\n\t.word 0x00431021\n\t.L801A1CC4:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A1CD4:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.word 0x00004021\n\t.L801A1CE0:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A1D14:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1D4C:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1D64:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1D7C:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1D94:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1DAC:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1DC8:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1E18:\n\t.word 0x3C02801D\n\t.word 0x8C424AC4\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1E78:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF35\n\t.word 0x25CE0014\n\t.L801A1E8C:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

__asm__(".globl func_801A1EA8\nfunc_801A1EA8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000EB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90028\n\t.L801A1EF0:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A1F68:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A1F8C:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430010\n\t.word 0x0806880E\n\t.word 0x00431021\n\t.L801A2028:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2038:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.L801A2040:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x0806881D\n\t.word 0x00431021\n\t.L801A2064:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2074:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A2080:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A20B4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2104:\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A211C:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2134:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A214C:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2164:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A217C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A21A4:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A21C0:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2210:\n\t.word 0x3C02801D\n\t.word 0x8C424AC4\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2270:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF1C\n\t.word 0x25CE0018\n\t.L801A2284:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F8 */

__asm__(".globl func_801A22A0\nfunc_801A22A0:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B4\n\t.word 0xAD6D0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E9001C\n\t.L801A22F4:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A2368:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A238C:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400069\n\t.word 0x00000000\n\t.L801A23F4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A242C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2444:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A245C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2474:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A248C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A24A8:\n\t.word 0x1046003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806894E\n\t.word 0x3C02801D\n\t.L801A251C:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801D\n\t.L801A2538:\n\t.word 0x8C424AC4\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290020\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2594:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF54\n\t.word 0x25AD0014\n\t.L801A25A8:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A25C8\nfunc_801A25C8:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D5\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E90024\n\t.L801A2610:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFDF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE0\n\t.L801A2688:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE0\n\t.L801A26AC:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A2714:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2764:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A277C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2794:\n\t.word 0x9522FFE6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A27AC:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A27C4:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A27DC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2804:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2820:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068A37\n\t.word 0x3C02801D\n\t.L801A28B4:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801D\n\t.L801A28DC:\n\t.word 0x8C424AC4\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290028\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2938:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF32\n\t.word 0x25AD0018\n\t.L801A294C:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

__asm__(".globl func_801A2968\nfunc_801A2968:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000E2\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E90028\n\t.L801A29B0:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A2A28:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A2A4C:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400099\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068ABB\n\t.word 0x00431021\n\t.L801A2ADC:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2AEC:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A2AF4:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068ACA\n\t.word 0x00431021\n\t.L801A2B18:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2B28:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A2B34:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.L801A2B68:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2BA0:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2BB8:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2BD0:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2BE8:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2C00:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2C1C:\n\t.word 0x24020007\n\t.word 0x1062003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A20014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068B2C\n\t.word 0x3C02801D\n\t.L801A2C94:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801D\n\t.L801A2CB0:\n\t.word 0x8C424AC4\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2D0C:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF25\n\t.word 0x25AD001C\n\t.L801A2D20:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D4 */

__asm__(".globl func_801A2D3C\nfunc_801A2D3C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B200105\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90034\n\t.L801A2D84:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000D\n\t.word 0xA122FFCF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFD0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFD0\n\t.L801A2DFC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFD0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFD0\n\t.L801A2E20:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFD8\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430010\n\t.word 0x08068BB3\n\t.word 0x00431021\n\t.L801A2EBC:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2ECC:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.L801A2ED4:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFDA\n\t.word 0x95430014\n\t.word 0x08068BC2\n\t.word 0x00431021\n\t.L801A2EF8:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2F08:\n\t.word 0x00000000\n\t.word 0xA522FFDA\n\t.word 0x00004021\n\t.L801A2F14:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A2F48:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2F98:\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2FB0:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2FC8:\n\t.word 0x9522FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2FE0:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2FF8:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A3010:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3038:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3054:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068C44\n\t.word 0x3C02801D\n\t.L801A30E8:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801D\n\t.L801A3110:\n\t.word 0x8C424AC4\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290038\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70038\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A316C:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF02\n\t.word 0x25AD0024\n\t.L801A3180:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x460 */

__asm__(".globl func_801A319C\nfunc_801A319C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A31DC:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A31FC:\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C03801D\n\t.word 0xAC624AC4\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06853F\n\t.word 0x02403021\n\t.word 0x08068C99\n\t.word 0x00403821\n\t.L801A325C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3264:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0685F7\n\t.word 0x02403021\n\t.word 0x08068CA6\n\t.word 0x00403821\n\t.L801A3290:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3298:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0686C5\n\t.word 0x02403021\n\t.word 0x08068CB3\n\t.word 0x00403821\n\t.L801A32C4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A32CC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0687AA\n\t.word 0x02403021\n\t.word 0x08068CC0\n\t.word 0x00403821\n\t.L801A32F8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3300:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0688A8\n\t.word 0x02403021\n\t.word 0x08068CCD\n\t.word 0x00403821\n\t.L801A332C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3334:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068972\n\t.word 0x02403021\n\t.word 0x08068CDA\n\t.word 0x00403821\n\t.L801A3360:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3368:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A5A\n\t.word 0x02403021\n\t.word 0x08068CE7\n\t.word 0x00403821\n\t.L801A3394:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A339C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B4F\n\t.word 0x02403021\n\t.word 0x08068CF4\n\t.word 0x00403821\n\t.L801A33C8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A33D0:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

__asm__(".globl func_801A33F0\nfunc_801A33F0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x92430029\n\t.word 0x24020001\n\t.word 0x1062000F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x3C11801D\n\t.word 0x08068D33\n\t.word 0x3C028010\n\t.L801A3430:\n\t.word 0x10620019\n\t.word 0x3C11801D\n\t.word 0x08068D33\n\t.word 0x3C028010\n\t.L801A3440:\n\t.word 0x92420029\n\t.word 0x2403FF70\n\t.word 0x08068D23\n\t.word 0xA6430032\n\t.L801A3450:\n\t.word 0x96420032\n\t.word 0x9643001E\n\t.word 0x9644003A\n\t.word 0x24420028\n\t.word 0x00621821\n\t.word 0xA643001E\n\t.word 0x00031C00\n\t.word 0xA6420032\n\t.word 0x8642003A\n\t.word 0x00031C03\n\t.word 0x0062182A\n\t.word 0x14600012\n\t.word 0x3C11801D\n\t.word 0x92420029\n\t.word 0xA644001E\n\t.L801A348C:\n\t.word 0x24420001\n\t.word 0x08068D31\n\t.word 0xA2420029\n\t.L801A3498:\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x2842000F\n\t.word 0x14400009\n\t.word 0x3C028010\n\t.word 0x96420026\n\t.word 0x92430029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6420026\n\t.word 0xA2430029\n\t.L801A34C4:\n\t.word 0x3C11801D\n\t.L801A34C8:\n\t.word 0x3C028010\n\t.L801A34CC:\n\t.word 0x8E309864\n\t.word 0x8C44A5E8\n\t.word 0x24020009\n\t.word 0xA2020003\n\t.word 0x2402002F\n\t.word 0xA2020007\n\t.word 0x96450042\n\t.word 0x96420040\n\t.word 0x30A30100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x304203FF\n\t.word 0x00021182\n\t.word 0x344200A0\n\t.word 0x00621825\n\t.word 0x30A50200\n\t.word 0x00052880\n\t.word 0x00651825\n\t.word 0xA6030016\n\t.word 0x96430046\n\t.word 0x96420044\n\t.word 0x00031980\n\t.word 0x00021102\n\t.word 0x3042003F\n\t.word 0x00621825\n\t.word 0xA603000E\n\t.word 0x92420048\n\t.word 0x00000000\n\t.word 0xA202000C\n\t.word 0x9242004A\n\t.word 0x00000000\n\t.word 0xA202000D\n\t.word 0x92420048\n\t.word 0x9243004C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA2020014\n\t.word 0x9242004A\n\t.word 0x00000000\n\t.word 0xA2020015\n\t.word 0x92420048\n\t.word 0x00000000\n\t.word 0xA202001C\n\t.word 0x9242004A\n\t.word 0x9243004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA202001D\n\t.word 0x92420048\n\t.word 0x9243004C\n\t.word 0x3C06800F\n\t.word 0x00431021\n\t.word 0xA2020024\n\t.word 0x9242004A\n\t.word 0x9243004E\n\t.word 0x24C602C8\n\t.word 0x00431021\n\t.word 0xA2020025\n\t.word 0x8CCC0014\n\t.word 0x8CCD0018\n\t.word 0x48CC2800\n\t.word 0x8CCE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C06800F\n\t.word 0x24C602C8\n\t.word 0x8CCC0000\n\t.word 0x8CCD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CCC0008\n\t.word 0x8CCD000C\n\t.word 0x8CCE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2642001C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20010\n\t.word 0xE84E0000\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431023\n\t.word 0xA6020008\n\t.word 0x97A20012\n\t.word 0x9643004E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602000A\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA6020010\n\t.word 0x97A20012\n\t.word 0x9643004E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020012\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431023\n\t.word 0xA6020018\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA602001A\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x97A20012\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0xA6020022\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x26100028\n\t.word 0xAE309864\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068263\n\t.word 0x02402021\n\t.word 0x08068DD1\n\t.word 0x24020002\n\t.L801A3740:\n\t.word 0x00001021\n\t.L801A3744:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

__asm__(".globl func_801A3760\nfunc_801A3760:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFBF0034\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400032\n\t.word 0x26040044\n\t.word 0x0C0103F9\n\t.word 0x27A50010\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x26050030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8A020043\n\t.word 0x9A020040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x86020050\n\t.word 0x3C10801D\n\t.word 0x8E079864\n\t.word 0x24060002\n\t.word 0xAC82000C\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344200C0\n\t.word 0x0C032F1A\n\t.word 0xAC82001C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE029864\n\t.L801A3848:\n\t.word 0x8FBF0034\n\t.word 0x8FB00030\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A385C(s16 *arg0, s16 *arg1, s16 *arg2, s16 arg3) {
    s16 *p0 = arg0 + 4;
    s16 *p1 = arg1 + 4;
    s16 *p2 = arg2 + 4;
    s32 n = *(s32 *)((u8 *)arg0 + 4);
    s32 *scratch = func_800B3698(8);
    s32 i;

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

__asm__(".globl func_801A3978\nfunc_801A3978:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C10801D\n\t.word 0x8E22004C\n\t.word 0x8E079864\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE029864\n\t.L801A39FC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801A3A14\nfunc_801A3A14:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400034\n\t.word 0x00000000\n\t.word 0x0C068167\n\t.word 0x27A40010\n\t.word 0x86250042\n\t.word 0x0C0681D9\n\t.word 0x27A40010\n\t.word 0x86250040\n\t.word 0x0C068175\n\t.word 0x27A40010\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x26250030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C10801D\n\t.word 0x8C45A5E8\n\t.word 0x8E22004C\n\t.word 0x8E079864\n\t.word 0xAC820000\n\t.word 0x96230050\n\t.word 0x24020004\n\t.word 0xA4820024\n\t.word 0xA4830004\n\t.word 0x8A22004B\n\t.word 0x9A220048\n\t.word 0x00000000\n\t.word 0xA882001F\n\t.word 0xB882001C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE029864\n\t.L801A3B08:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A3B20(EntityD *arg0, s32 arg1, u8 *arg2) {
    MATRIX sp10;
    PrimD *p;
    s32 head;
    u8 *ot;

    if (arg0->flags & 4) {
        return;
    }
    func_801A059C((u16 *)&sp10);
    func_801A05D4(&sp10, 0x400);
    sp10.t[0] = *(s16 *)((u8 *)arg0 + 0x1C);
    sp10.t[1] = 0;
    sp10.t[2] = *(s16 *)((u8 *)arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10, &sp10);
    SetRotMatrix(&sp10);
    SetTransMatrix(&sp10);
    p = (PrimD *)func_800B3698(0xB4);
    p->unk0 = arg1;
    p->unk4 = 0;
    p->unk24 = 4;
    p->unk1C = *(Unaligned4 *)arg2;
    head = D_801C9864;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9864 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

void func_801A3C10(u8 *arg0, u8 *arg1) {
    u16 *counter = (u16 *)(arg0 + 0x50);
    s32 limit = *(s16 *)(arg0 + 0x52);

    (*counter)++;
    if (limit < (s16)*counter) {
        *counter = 0;
    }
}

__asm__(".globl func_801A3C40\nfunc_801A3C40:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0x3C04801D\n\t.word 0x24844A94\n\t.word 0x3C05801A\n\t.word 0x24A54304\n\t.word 0x2406006C\n\t.word 0xAFBF0014\n\t.word 0x0C06826D\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06831D\n\t.word 0x2605001C\n\t.word 0x24020199\n\t.word 0xA6020046\n\t.word 0x3C02801A\n\t.word 0x9603001E\n\t.word 0x24426340\n\t.word 0xAE02004C\n\t.word 0x24020800\n\t.word 0xA6020050\n\t.word 0x24021000\n\t.word 0xAE020030\n\t.word 0xAE020034\n\t.word 0xAE020038\n\t.word 0x240200FF\n\t.word 0xA2020040\n\t.word 0xA2020041\n\t.word 0xA2020042\n\t.word 0x2463FD80\n\t.word 0xA603001E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A3CD4\nfunc_801A3CD4:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400021\n\t.word 0x3C04801D\n\t.word 0x24849854\n\t.word 0x3C05801A\n\t.word 0x24A533F0\n\t.word 0x0C06826D\n\t.word 0x24060050\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068335\n\t.word 0x2605001C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA02003B\n\t.word 0xBA020038\n\t.word 0xAA03003F\n\t.word 0xBA03003C\n\t.word 0x24020240\n\t.word 0xA6020040\n\t.word 0x24020120\n\t.word 0xA6020042\n\t.word 0x24020140\n\t.word 0xA6020044\n\t.word 0x240200F4\n\t.word 0xA6020046\n\t.word 0x24020020\n\t.word 0xA602004A\n\t.word 0x24020028\n\t.word 0xA602004C\n\t.word 0x24020010\n\t.word 0xA6000048\n\t.word 0xA602004E\n\t.L801A3D9C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

extern u8 *func_801A09B4(void *, void *, s32, void *);
extern void func_801A0C74(u8 *, u8 *);
extern u8 D_801D4A94[];
s32 func_801A442C(u8 *arg0);
extern u16 D_801A70EC;

void func_801A3DB0(u8 *arg0) {
    s16 temp_v1;
    u8 *temp_v0;

    temp_v1 = *(s16 *)(arg0 + 0x24);
    if (temp_v1 == 0 || temp_v1 == 2) {
        temp_v0 = func_801A09B4(&D_801D4A94, &func_801A442C, 0x6C, arg0);
        func_801A0C74(temp_v0, temp_v0 + 0x1C);
        *(u16 *)(temp_v0 + 0x46) = 0x199;
        *(u32 *)(temp_v0 + 0x4C) = (u32)&D_801A70EC;
        *(u16 *)(temp_v0 + 0x50) = 0;
        *(u32 *)(temp_v0 + 0x30) = 0x1000;
        *(u32 *)(temp_v0 + 0x34) = 0x1000;
        *(u32 *)(temp_v0 + 0x38) = 0x1000;
        *(u8 *)(temp_v0 + 0x40) = 0;
        *(u8 *)(temp_v0 + 0x41) = 0;
        *(u8 *)(temp_v0 + 0x42) = 0;
        *(u16 *)(temp_v0 + 0x1E) = *(u16 *)(temp_v0 + 0x1E) - 0x280;
    }
}

__asm__(".globl func_801A3E54\nfunc_801A3E54:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C04801D\n\t.word 0x24844A94\n\t.word 0x3C05801A\n\t.word 0x24A546AC\n\t.word 0x2406006C\n\t.word 0x02203821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x0C06826D\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x24121000\n\t.word 0xA6120062\n\t.word 0xA6000064\n\t.word 0x9622005E\n\t.word 0x02002021\n\t.word 0xA602005E\n\t.word 0x9622006A\n\t.word 0x2605001C\n\t.word 0x0C06831D\n\t.word 0xA602006A\n\t.word 0x9602001E\n\t.word 0x00000000\n\t.word 0x2442FD80\n\t.word 0xA602001E\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA020057\n\t.word 0xBA020054\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0x9622005C\n\t.word 0x00000000\n\t.word 0xA602005C\n\t.word 0x9622005C\n\t.word 0x00000000\n\t.word 0xA6020046\n\t.word 0x3C02801A\n\t.word 0x9623006A\n\t.word 0x24425CB0\n\t.word 0xAE02004C\n\t.word 0x24020010\n\t.word 0xA6120050\n\t.word 0xAE020030\n\t.word 0xAE020034\n\t.word 0xAE020038\n\t.word 0xA603006A\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEC */

__asm__(".globl func_801A3F40\nfunc_801A3F40:\n\t.word 0x27BDFFA8\n\t.word 0xAFB60050\n\t.word 0x0080B021\n\t.word 0xAFBF0054\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x96C20024\n\t.word 0x00000000\n\t.word 0x2442FFFE\n\t.word 0x2C420003\n\t.word 0x10400079\n\t.word 0x00009021\n\t.word 0x3C156666\n\t.word 0x36B56667\n\t.word 0x00051400\n\t.word 0x0002A403\n\t.word 0x27B30018\n\t.L801A3F94:\n\t.word 0x86C20024\n\t.word 0x00000000\n\t.word 0x00023880\n\t.word 0x00E23821\n\t.word 0x00F23821\n\t.word 0x00F50018\n\t.word 0x3C04801D\n\t.word 0x2484F624\n\t.word 0x3C05801A\n\t.word 0x24A54E8C\n\t.word 0x24060068\n\t.word 0x000717C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00E28823\n\t.word 0x0C06826D\n\t.word 0x02C03821\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x24425BAC\n\t.word 0xAE02004C\n\t.word 0x24020007\n\t.word 0xA6020052\n\t.word 0x24021000\n\t.word 0xAE020030\n\t.word 0xAE020034\n\t.word 0x12800006\n\t.word 0xAE020038\n\t.word 0x24020001\n\t.word 0x1282001E\n\t.word 0x00000000\n\t.word 0x0806903D\n\t.word 0x00000000\n\t.L801A4024:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x2403FD40\n\t.word 0xA7A30014\n\t.word 0x00021FC3\n\t.word 0xA7A00012\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x2442FE80\n\t.word 0x00111C00\n\t.word 0x00031C03\n\t.word 0xA7A20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021980\n\t.word 0x0806903C\n\t.word 0x00621823\n\t.L801A4090:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x24420160\n\t.word 0x00111C00\n\t.word 0x00031C03\n\t.word 0xA7A20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021980\n\t.word 0x00621823\n\t.word 0x24630266\n\t.L801A40F0:\n\t.word 0xA6030042\n\t.L801A40F4:\n\t.word 0x0C068167\n\t.word 0x02602021\n\t.word 0x86050042\n\t.word 0x0C0681D9\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x9602001C\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001C\n\t.word 0x9602001E\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001E\n\t.word 0x96020020\n\t.word 0x97A30014\n\t.word 0x26520001\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x2A420005\n\t.word 0x1440FF8E\n\t.word 0x00000000\n\t.L801A4160:\n\t.word 0x8FBF0054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

typedef struct { u32 a, b; } __attribute__((packed)) Two_801A418C;
extern u8 D_801A5A4C[];
extern u8 D_801CF624[];
extern s32 func_801A4FB0(u8 *);

void func_801A418C(u8 *arg0) {
    volatile s32 unused[10]; // reserves stack space so the register saves match the original
    s32 i;
    u8 *p;

    if (*(u16 *)(arg0 + 0x24) < 7) {
        i = 0;
        do {
            p = func_801A09B4(&D_801CF624, &func_801A4FB0, 0x68, arg0);
            *(Two_801A418C *)(p + 0x58) = *(Two_801A418C *)(p + 0x1C);
            *(u32 *)(p + 0x4C) = (u32)&D_801A5A4C;
            *(u16 *)(p + 0x60) = (rand() & 0x1FF) + 0x200;
            *(u16 *)(p + 0x42) = rand() & 0xFFF;
            *(u16 *)(p + 0x52) = 0xC;
            *(u32 *)(p + 0x30) = 0x1000;
            *(u32 *)(p + 0x34) = 0x1000;
            *(u32 *)(p + 0x38) = 0x1000;
            i++;
        } while (i <= 0);
    }
}


void func_801A426C(u8 *a) {
    *(u16 *)(a + 0x26) |= 2;
    *(u16 *)(a + 0x50) -= 0x200;
    if (*(s16 *)(a + 0x50) <= 0) {
        *(u16 *)(a + 0x50) = 0;
        a[0x40] = 0; a[0x41] = 0; a[0x42] = 0;
        *(u8 *)(a + 0x29) += 1;
    }
}

__asm__(".globl func_801A42B0\nfunc_801A42B0:\n\t.word 0x94820050\n\t.word 0x00000000\n\t.word 0x24420300\n\t.word 0xA4820050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400009\n\t.word 0x24031000\n\t.word 0x94820026\n\t.word 0xA4830050\n\t.word 0x90830029\n\t.word 0x3042FFFD\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A42F4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

void func_801A42FC(void) {
}

__asm__(".section .rodata\n\tD_801A58AC:\n\t.word func_801A426C\n\t.word func_801A42B0\n\t.word func_801A42FC\n\t.section .text\n");

typedef void (*UpdateHandler)(u8 *);
typedef struct { UpdateHandler f0, f1, f2; } UpdateHandlers3;

extern UpdateHandlers3 D_801A58AC;
extern void func_801A3F40(u8 *, s32);

s32 func_801A4304(u8 *arg0) {
    UpdateHandlers3 t = D_801A58AC;

    ((UpdateHandler *)&t)[arg0[0x29]](arg0);
    func_801A3760((EffectEntity *)arg0);

    if (*(u16 *)(arg0 + 0x26) & 2) {
        func_801A3F40(arg0, 0);
        func_801A3DB0(arg0);
    }

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A43D4\nfunc_801A43D4:\n\t.word 0x94830068\n\t.word 0x94820050\n\t.word 0x24630200\n\t.word 0x24420200\n\t.word 0xA4820050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400009\n\t.word 0xA4830068\n\t.word 0x24021000\n\t.word 0xA4820050\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A441C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A4424(void) {
}

s32 func_801A442C(u8 *arg0) {
    extern void func_801A43D4(u8 *);
    extern u8 D_801A6C1C[];
    extern u8 D_801A6E84[];
    void (*ops[2])(u8 *) = { func_801A43D4, (void (*)(u8 *))func_801A4424 };

    ops[arg0[0x29]](arg0);
    func_801A385C((s16 *)D_801A6C1C, (s16 *)D_801A6E84, (s16 *)&D_801A70EC, *(s16 *)(arg0 + 0x68));
    func_801A3760((void *)arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A44EC\nfunc_801A44EC:\n\t.word 0x8C820030\n\t.word 0x94830050\n\t.word 0x24420200\n\t.word 0xAC820030\n\t.word 0x8C820038\n\t.word 0x2463FC00\n\t.word 0xA4830050\n\t.word 0x00031C00\n\t.word 0x24420200\n\t.word 0x1C600008\n\t.word 0xAC820038\n\t.word 0x90830029\n\t.word 0x24020800\n\t.word 0xAC820030\n\t.word 0xAC820038\n\t.word 0xA4800050\n\t.word 0x24630001\n\t.word 0xA0830029\n\t.L801A4534:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A453C\nfunc_801A453C:\n\t.word 0x8C820034\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0xAC820034\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4568:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

__asm__(".globl func_801A4570\nfunc_801A4570:\n\t.word 0x8C820034\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0xAC820034\n\t.word 0x28421800\n\t.word 0x14400005\n\t.word 0x24031800\n\t.word 0x90820029\n\t.word 0xAC830034\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A459C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

__asm__(".globl func_801A45A4\nfunc_801A45A4:\n\t.word 0x8C820034\n\t.word 0x8C830030\n\t.word 0x2442FC00\n\t.word 0xAC820034\n\t.word 0x8C820038\n\t.word 0x24630400\n\t.word 0xAC830030\n\t.word 0x8C830034\n\t.word 0x24420400\n\t.word 0x28631001\n\t.word 0x10600011\n\t.word 0xAC820038\n\t.word 0x8483005E\n\t.word 0x24021000\n\t.word 0xAC820030\n\t.word 0xAC820034\n\t.word 0x14600004\n\t.word 0xAC820038\n\t.word 0x24020001\n\t.word 0x08069181\n\t.word 0xA4820060\n\t.L801A45F8:\n\t.word 0x8C830014\n\t.word 0x24020001\n\t.word 0xA4620058\n\t.L801A4604:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4614:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A461C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    if (*(s16 *)(p + 0x58) == 2) {
        *(u16 *)(arg0 + 0x60) = 3;
        arg0[0x29]++;
    }
}

void func_801A464C(u8 *a0) {
    if (*(s16 *)(a0 + 0x60) == 0) {
        *(u16 *)(a0 + 0x50) += 0x200;
        if (*(s16 *)(a0 + 0x50) >= 0x1000) {
            *(u16 *)(a0 + 0x50) = 0x1000;
            *(u16 *)(a0 + 0x26) |= 1;
            a0[0x29]++;
        }
    }
}

void func_801A46A4(void) {
}

__asm__(".section .rodata\n\tD_801A58B8:\n\t.word func_801A44EC\n\t.word func_801A453C\n\t.word func_801A4570\n\t.word func_801A45A4\n\t.word func_801A461C\n\t.word func_801A464C\n\t.word func_801A46A4\n\t.align 3\n\tjtbl_801A58D4:\n\t.word .L801A47D8\n\t.word .L801A4754\n\t.word .L801A4768\n\t.word .L801A4774\n\t.word .L801A47A4\n\t.section .text\n\t.globl func_801A46AC\n\tfunc_801A46AC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0038\n\t.word 0xAFB10034\n\t.word 0x244658B8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8CC30018\n\t.word 0x00000000\n\t.word 0xAFA30028\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x86030060\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400029\n\t.word 0x3C02801A\n\t.word 0x244258D4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A4754:\n\t.word 0x96030060\n\t.word 0x24020001\n\t.word 0xA6020064\n\t.word 0x080691E1\n\t.word 0x24020400\n\t.L801A4768:\n\t.word 0x96020050\n\t.word 0x080691EC\n\t.word 0x2442FF00\n\t.L801A4774:\n\t.word 0x96030060\n\t.word 0x24020001\n\t.word 0xA6020064\n\t.word 0x24020800\n\t.L801A4784:\n\t.word 0xA6020050\n\t.word 0x240200FF\n\t.word 0xA2020040\n\t.word 0xA2020041\n\t.word 0xA2020042\n\t.word 0x24630001\n\t.word 0x080691F6\n\t.word 0xA6030060\n\t.L801A47A4:\n\t.word 0x96020050\n\t.word 0x00000000\n\t.word 0x2442FE00\n\t.L801A47B0:\n\t.word 0xA6020050\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0x00000000\n\t.word 0xA6000050\n\t.word 0xA2000040\n\t.word 0xA2000041\n\t.word 0xA2000042\n\t.word 0xA6000064\n\t.word 0xA6000060\n\t.L801A47D8:\n\t.word 0x9604005C\n\t.word 0x96020066\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x96020046\n\t.word 0x30840FFF\n\t.word 0xA604005C\n\t.word 0x24420140\n\t.word 0x30420FFF\n\t.word 0x0C00FB59\n\t.word 0xA6020046\n\t.word 0x86030062\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24423FFF\n\t.L801A4820:\n\t.word 0x8604005C\n\t.word 0x0C00FB8D\n\t.word 0x00028B83\n\t.word 0x86030062\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C63FFF\n\t.L801A4848:\n\t.word 0x8A020057\n\t.word 0x9A020054\n\t.word 0x8A03005B\n\t.word 0x9A030058\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xA602001C\n\t.word 0x96020020\n\t.word 0x00061B83\n\t.word 0x00431021\n\t.word 0x86030064\n\t.word 0xA6020020\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24425F10\n\t.word 0x0C068DD8\n\t.word 0xAE02004C\n\t.word 0x3C02801A\n\t.word 0x24425CB0\n\t.word 0xAE02004C\n\t.L801A48B4:\n\t.word 0x0C068DD8\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068263\n\t.word 0x02002021\n\t.word 0x0806923E\n\t.word 0x24020002\n\t.L801A48F4:\n\t.word 0x00001021\n\t.L801A48F8:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 + table */

__asm__(".globl func_801A4910\nfunc_801A4910:\n\t.word 0x94820026\n\t.word 0x94830050\n\t.word 0x34420002\n\t.word 0x2463FE00\n\t.word 0xA4830050\n\t.word 0x00031C00\n\t.word 0x1C600005\n\t.word 0xA4820026\n\t.word 0x90820029\n\t.word 0xA4800050\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4940:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_801A4948\nfunc_801A4948:\n\t.word 0x8C830034\n\t.word 0x8C820030\n\t.word 0x2463FE00\n\t.word 0xAC830034\n\t.word 0x8C830038\n\t.word 0x2442FE00\n\t.word 0xAC820030\n\t.word 0x94820050\n\t.word 0x2463FE00\n\t.word 0x24420200\n\t.word 0xA4820050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x1440000E\n\t.word 0xAC830038\n\t.word 0x94830026\n\t.word 0x24021000\n\t.word 0xA4820050\n\t.word 0x24020010\n\t.word 0xAC820030\n\t.word 0xAC820034\n\t.word 0xAC820038\n\t.word 0x90820029\n\t.word 0x3063FFFD\n\t.word 0x34630005\n\t.word 0x24420001\n\t.word 0xA4830026\n\t.word 0xA0820029\n\t.L801A49BC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A49C4(void) {
}

__asm__(".section .rodata\n\tD_801A58E8:\n\t.word func_801A4910\n\t.word func_801A4948\n\t.word func_801A49C4\n\t.section .text\n\t.globl func_801A49CC\n\tfunc_801A49CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x244658E8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020046\n\t.word 0x00000000\n\t.word 0x24420140\n\t.word 0x30420FFF\n\t.word 0xA6020046\n\t.word 0x8A020057\n\t.word 0x9A020054\n\t.word 0x8A03005B\n\t.word 0x9A030058\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x8604005C\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A4A6C:\n\t.word 0x00031883\n\t.word 0x9602001C\n\t.word 0x8604005C\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A4A90:\n\t.word 0x00021083\n\t.word 0x96030020\n\t.word 0x96040026\n\t.word 0x00621821\n\t.word 0x30840002\n\t.word 0x10800009\n\t.word 0xA6030020\n\t.word 0x86030024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C068F95\n\t.word 0x02002021\n\t.L801A4AC4:\n\t.word 0x0C069063\n\t.word 0x02002021\n\t.L801A4ACC:\n\t.word 0x0C068DD8\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068263\n\t.word 0x02002021\n\t.word 0x080692C4\n\t.word 0x24020002\n\t.L801A4B0C:\n\t.word 0x00001021\n\t.L801A4B10:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 + table */

__asm__(".globl func_801A4B24\nfunc_801A4B24:\n\t.word 0x90820048\n\t.word 0x90830049\n\t.word 0x24420004\n\t.word 0xA0820048\n\t.word 0x9082004A\n\t.word 0x24630004\n\t.word 0xA0830049\n\t.word 0x90830048\n\t.word 0x24420004\n\t.word 0x2C630020\n\t.word 0x14600005\n\t.word 0xA082004A\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4B64:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801A4B6C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    if (*(s16 *)(p + 0x58) == 2) {
        *(u16 *)(arg0 + 0x64) = 3;
        arg0[0x29]++;
    }
}

void func_801A4B9C(u8 *a0) {
    if (*(s16 *)(a0 + 0x64) == 0) {
        a0[0x48] -= 4;
        a0[0x49] -= 4;
        a0[0x4A] -= 4;
        if (a0[0x48] == 0) {
            *(u16 *)(a0 + 0x26) |= 5;
            a0[0x29]++;
        }
    }
}

void func_801A4BF8(void) {
}

__asm__(".section .rodata\n\tD_801A58F4:\n\t.word func_801A4B24\n\t.word func_801A4B6C\n\t.word func_801A4B9C\n\t.word func_801A4BF8\n\t.align 3\n\tjtbl_801A5904:\n\t.word .L801A4CE0\n\t.word .L801A4C8C\n\t.word .L801A4CAC\n\t.word .L801A4C8C\n\t.word .L801A4CAC\n\t.section .text\n\t.globl func_801A4C00\n\tfunc_801A4C00:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x244658F4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x86030064\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x1040001D\n\t.word 0x3C02801A\n\t.word 0x24425904\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A4C8C:\n\t.word 0x96030064\n\t.word 0x24020040\n\t.word 0xA2020048\n\t.word 0xA2020049\n\t.word 0xA202004A\n\t.word 0x24630001\n\t.word 0x08069338\n\t.word 0xA6030064\n\t.L801A4CAC:\n\t.word 0x92020048\n\t.word 0x92030049\n\t.word 0x2442FFFC\n\t.word 0xA2020048\n\t.word 0x9202004A\n\t.word 0x2463FFFC\n\t.word 0xA2030049\n\t.word 0x92030048\n\t.word 0x2442FFFC\n\t.word 0x2C630021\n\t.word 0x10600002\n\t.word 0xA202004A\n\t.word 0xA6000064\n\t.L801A4CE0:\n\t.word 0x8A02005B\n\t.word 0x9A020058\n\t.word 0x8A03005F\n\t.word 0x9A03005C\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x86040062\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A4D1C:\n\t.word 0x00031883\n\t.word 0x9602001C\n\t.word 0x86040062\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02002021\n\t.word 0x24630003\n\t.L801A4D44:\n\t.word 0x00031883\n\t.word 0x3C05801A\n\t.word 0x24A55C88\n\t.word 0x96020020\n\t.word 0x26060048\n\t.word 0x00431021\n\t.word 0x0C068EC8\n\t.word 0xA6020020\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068263\n\t.word 0x02002021\n\t.word 0x08069368\n\t.word 0x24020002\n\t.L801A4D9C:\n\t.word 0x00001021\n\t.L801A4DA0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 + table */

void func_801A4DB4(void *arg0) {
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x48)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x49)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x4A)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
}

void func_801A4DD4(void *arg0) {
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x48)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x49)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x4A)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
}

__asm__(".globl func_801A4DF4\nfunc_801A4DF4:\n\t.word 0x90830029\n\t.word 0x24020040\n\t.word 0xA0820048\n\t.word 0xA0820049\n\t.word 0xA082004A\n\t.word 0x24630001\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x20 */

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct;

void func_801A4E14(UnkStruct *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}



















































void func_801A4E28(void *arg0) {
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x48)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x49)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x4A)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
}

void func_801A4E48(void *arg0) {
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x48)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x49)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x4A)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
}

void func_801A4E68(void *a) {
    u16 v = *(u16 *)((u8 *)a + 0x26);
    ((u8 *)a)[0x48] = 0;
    ((u8 *)a)[0x49] = 0;
    ((u8 *)a)[0x4A] = 0;
    *(u16 *)((u8 *)a + 0x26) = v | 0x1;
}


void func_801A4E84(void) {
}

__asm__(".section .rodata\n\tD_801A5918:\n\t.word func_801A4DB4\n\t.word func_801A4DD4\n\t.word func_801A4DF4\n\t.word func_801A4E14\n\t.word func_801A4E28\n\t.word func_801A4E48\n\t.word func_801A4E68\n\t.word func_801A4E84\n\t.section .text\n");

extern void func_801A098C(u8 *);
typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2, f3, f4, f5, f6, f7; } Handlers8;
extern Handlers8 D_801A5918;

s32 func_801A4E8C(u8 *arg0) {
    Handlers8 t = D_801A5918;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3A14)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}

extern void func_801A08F0(u8 *, s16, s16);
extern void func_801A3978(u8 *);
typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_4FB0;

s32 func_801A4FB0(u8 *arg0) {
    u16 v;

    *(u16 *)(arg0 + 0x42) = (*(u16 *)(arg0 + 0x42) + 0x60) & 0xFFF;
    if (arg0[0x48] < 0x80) {
        arg0[0x48] += 0x20;
        arg0[0x49] += 0x20;
        arg0[0x4A] += 0x20;
    }
    v = *(u16 *)(arg0 + 0x60) - 0x60;
    *(u16 *)(arg0 + 0x60) = v;
    if ((s16)v <= 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
    *(Unaligned8_4FB0 *)(arg0 + 0x1C) = *(Unaligned8_4FB0 *)(arg0 + 0x58);
    func_801A08F0(arg0, *(s16 *)(arg0 + 0x60), *(s16 *)(arg0 + 0x42));
    func_801A3978(arg0);
    func_801A3C10(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_f50C4;
extern u8 *F09B4_f50C4(void *, void *, s32, void *) __asm__("func_801A09B4");
extern void F0C74_f50C4(u8 *, u8 *) __asm__("func_801A0C74");
extern u8 D4A94_f50C4[] __asm__("D_801D4A94");
extern u8 F49CC_f50C4[] __asm__("func_801A49CC");
extern u8 F624_f50C4[] __asm__("D_801CF624");
extern u8 F4C00_f50C4[] __asm__("func_801A4C00");
extern u32 D6130_f50C4 __asm__("D_801A6130");

void func_801A50C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p;
    u8 *p2;
    s16 v;

    p = F09B4_f50C4(&D4A94_f50C4, &F49CC_f50C4, 0x6C, (u8 *)arg0);
    F0C74_f50C4(p, p + 0x1C);
    v = arg1 & 0xFFF;
    *(u16 *)(p + 0x1E) = *(u16 *)(p + 0x1E) - 0x280;
    *(Unaligned8_f50C4 *)(p + 0x54) = *(Unaligned8_f50C4 *)(p + 0x1C);
    *(u32 *)(p + 0x4C) = (u32)&D6130_f50C4;
    *(u16 *)(p + 0x50) = 0x1000;
    *(u16 *)(p + 0x5E) = arg3;
    *(u16 *)(p + 0x6A) = arg2;
    *(u16 *)(p + 0x5C) = v;
    *(u32 *)(p + 0x30) = 0x1000;
    *(u32 *)(p + 0x34) = 0x1000;
    *(u32 *)(p + 0x38) = 0x1000;
    p2 = F09B4_f50C4(&F624_f50C4, &F4C00_f50C4, 0x68, (u8 *)arg0);
    F0C74_f50C4(p2, p2 + 0x1C);
    *(Unaligned8_f50C4 *)(p2 + 0x58) = *(Unaligned8_f50C4 *)(p2 + 0x1C);
    *(u16 *)(p2 + 0x62) = v;
}

void func_801A51F0(s32 a) {
    extern void func_801A50C4(s32, s32, s32, s32);
    func_801A50C4(a, 0, 0, 0);
    *(u8 *)(a + 0x29) += 1;
}

void func_801A5234(s32 a) {
    extern void func_801A50C4(s32, s32, s32, s32);
    func_801A50C4(a, 0x333, 0, 0);
    *(u8 *)(a + 0x29) += 1;
}

void func_801A5278(s32 a) {
    extern void func_801A50C4(s32, s32, s32, s32);
    func_801A50C4(a, 0x666, 0, 0);
    *(u8 *)(a + 0x29) += 1;
}

void func_801A52BC(s32 a) {
    extern void func_801A50C4(s32, s32, s32, s32);
    func_801A50C4(a, 0x999, 0, 0);
    *(u8 *)(a + 0x29) += 1;
}

__asm__(".globl func_801A5300\nfunc_801A5300:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24050CCC\n\t.word 0x00003021\n\t.word 0xAFBF0014\n\t.word 0x0C069431\n\t.word 0x24070001\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

void func_801A534C(void) {
}

__asm__(".section .rodata\n\tD_801A5938:\n\t.word func_801A51F0\n\t.word func_801A5234\n\t.word func_801A5278\n\t.word func_801A52BC\n\t.word func_801A5300\n\t.word func_801A534C\n\t.section .text\n");

typedef void (*OpFn)(u8 *);
typedef struct { OpFn f0, f1, f2, f3, f4, f5; } OpTable6;
extern OpTable6 D_801A5938;

s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A5354(u8 *arg0) {
    OpTable6 t = D_801A5938;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801CA4D4[];
func_801A540C(u8 *a0) {
    func_801A09B4(D_801CA4D4, func_801A5354, 0x40, a0);
    a0[0x29]++;
}


extern void func_801A3CD4(void);
void func_801A545C(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x13) {
        u8 *p = *(u8 **)(arg0 + 0x10);
        p[0x63] = 0;
        func_801A3CD4();
        arg0[0x29]++;
    }
}
; /* 0x54 */

__asm__(".globl func_801A54B0\nfunc_801A54B0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9203002A\n\t.word 0x8E04000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A5514(void) {
}

__asm__(".section .rodata\n\tD_801A5950:\n\t.word func_801A540C\n\t.word func_801A545C\n\t.word func_801A54B0\n\t.word func_801A5514\n\t.section .text\n");

typedef struct { Handler f0, f1, f2, f3; } Handlers4;
extern Handlers4 D_801A5950;
extern void func_801A0ED0(u8 *);
extern void func_800C4764(u8 *, s32, s32);
extern u8 D_801A5974[];
extern void func_800C6D3C(s32, s32, s32, s32);
extern void func_801A3C40(u8 *);

s32 func_801A551C(u8 *arg0) {
    Handlers4 t = D_801A5950;

    func_801A0B40((EffectEntity *)arg0);
    func_801A0ED0(arg0);
    ((Handler *)&t)[arg0[0x29]](arg0);
    if (*(s16 *)(arg0 + 0x24) == 0) {
        func_800C4764(D_801A5974, 0, 0x80);
    }
    switch (*(s16 *)(arg0 + 0x58)) {
    case 0:
        break;
    case 1:
        func_800C6D3C(0, 1, 2, 0x80);
        func_801A3C40(arg0);
        (*(u16 *)(arg0 + 0x58))++;
        break;
    case 2:
        *(u16 *)(arg0 + 0x58) = 0;
        break;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A098C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A5654(UnkStruct *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A5668(u8 *a0) {
    extern u8 D_801C9AC4__b3alias[] __asm__("D_801C9AC4");
    extern void func_801A551C__b3alias(void) __asm__("func_801A551C");
    extern void func_801A09B4__b3alias(void *, void *, s32, void *) __asm__("func_801A09B4");
    a0[0x63] = 1;
    func_801A09B4__b3alias(D_801C9AC4__b3alias, func_801A551C__b3alias, 0x5C, a0);
    a0[0x29]++;
}


__asm__(".globl func_801A56C0\nfunc_801A56C0:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400005\n\t.word 0x24630001\n\t.word 0x90820029\n\t.word 0xA083002A\n\t.word 0x080695C1\n\t.word 0x2442FFFF\n\t.L801A56F8:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.L801A5704:\n\t.word 0xA0820029\n\t.L801A5708:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A5710(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x5E) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801A5740(void) {
}

__asm__(".section .rodata\n\tD_801A5960:\n\t.word func_801A5654\n\t.word func_801A5668\n\t.word func_801A56C0\n\t.word func_801A5710\n\t.word func_801A5740\n\t.section .text\n\t.globl func_801A5748\n\tfunc_801A5748:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24465960\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x9602005C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C439868\n\t.word 0x080695ED\n\t.word 0x3C02801D\n\t.L801A57A8:\n\t.word 0x3C02801D\n\t.word 0x8C43986C\n\t.word 0x3C02801D\n\t.L801A57B4:\n\t.word 0xAC439864\n\t.word 0x0C068341\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x24849AC4\n\t.word 0x3C04801D\n\t.word 0x2484A4D4\n\t.word 0x0C02CADA\n\t.word 0xA602005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484F624\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24844A94\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24849854\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068263\n\t.word 0x02002021\n\t.word 0x08069626\n\t.word 0x24020002\n\t.L801A5894:\n\t.word 0x00001021\n\t.L801A5898:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 + table */
