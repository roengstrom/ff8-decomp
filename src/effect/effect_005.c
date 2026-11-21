/**
 * @file effect_005.c
 * @brief Phoenix Down
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x26523EA8\n\t.word 0x02402021\n\t.word 0x3C05801C\n\t.word 0x24A53DD8\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x8E220004\n\t.word 0x24060064\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90500000\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A52890\n\t.word 0x24060064\n\t.word 0x0C068160\n\t.word 0x00003821\n\t.word 0xAC51000C\n\t.word 0xA0400029\n\t.word 0xA050002D\n\t.word 0x8E230004\n\t.word 0x00000000\n\t.word 0x90630010\n\t.word 0x3C10801A\n\t.word 0xA443005A\n\t.word 0x8E230004\n\t.word 0x26103198\n\t.word 0x90630011\n\t.word 0x02002021\n\t.word 0x0C02EC21\n\t.word 0xA4430058\n\t.word 0x3C04801C\n\t.word 0x24844048\n\t.word 0x3C05801C\n\t.word 0x24A53EB8\n\t.word 0x24060064\n\t.word 0x24070004\n\t.word 0x3C02801C\n\t.word 0xAC503DD0\n\t.word 0x3C02801C\n\t.word 0x26102000\n\t.word 0x0C02CA80\n\t.word 0xAC503DD4\n\t.word 0x3C04801C\n\t.word 0x24847898\n\t.word 0x3C05801C\n\t.word 0x24A54058\n\t.word 0x24060030\n\t.word 0x0C02CA80\n\t.word 0x2407012C\n\t.word 0x3C04801D\n\t.word 0x2484FBE8\n\t.word 0x3C05801C\n\t.word 0x24A578A8\n\t.word 0x24060070\n\t.word 0x0C02CA80\n\t.word 0x2407012C\n\t.word 0x3C04801D\n\t.word 0x24841FE8\n\t.word 0x3C05801D\n\t.word 0x24A5FBF8\n\t.word 0x2406005C\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

__asm__(".globl func_801A013C\nfunc_801A013C:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801D\n\t.word 0xA2021FF8\n\t.word 0x0C0083E1\n\t.word 0x26101FF8\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801D\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC62200C\n\t.word 0x3C03801D\n\t.word 0x24020014\n\t.word 0xAC622010\n\t.word 0x3C03801D\n\t.word 0x24020003\n\t.word 0xAC622014\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 D_801D1FF8[];
extern s32 D_801C3DCC;
extern s32 D_801D200C;
extern s32 D_801D2010;
extern s32 D_801D2014;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);


void func_801A028C(u32 arg0) {
    u8 sp18[0x10];
    void *ot = D_800FA5E8->frontOT;
    s32 var_a1;

    var_a1 = 7;
    do {
        sp18[var_a1] = D_801D1FF8[arg0 & 0xF];
        arg0 >>= 4;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    sp18[8] = 0;
    D_801C3DCC = (s32)func_8002C56C(ot, (void *)D_801C3DCC, D_801D200C, D_801D2010, sp18, D_801D2014);
    D_801D200C += 0x48;
}


extern s32 D_801D200C;
extern s32 D_801D2010;

void func_801A0338(void) {
    D_801D200C = 0xA;
    D_801D2010 += 0xA;
}

void func_801A0358(void) {
}

void func_801A0360(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801C3DCC;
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
    D_801C3DCC = (s32)p;
}

void func_801A045C(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801C3DCC;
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
    D_801C3DCC = (s32)p;
}

void func_801A0558(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A0580\nfunc_801A0580:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080681BD\n\t.word 0x00001021\n\t.L801A05B0:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A05BC:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A05C8:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A05DC:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080681BC\n\t.word 0xACE70010\n\t.L801A05F4:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068184\n\t.word 0xACE70014\n\t.L801A060C:\n\t.word 0xACE20014\n\t.L801A0610:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A06F0:\n\t.word 0x00E01021\n\t.L801A06F4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A070C(EffectEntity *entity) {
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

void func_801A0840(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A0840(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    memcpy(arg1, p + 0x40, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);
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
    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0870(u8 *arg0, u8 *arg1) {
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

void func_801A08A0(u8 *arg0, u8 *arg1) {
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

void func_801A08A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A08D0(EffectEntity *entity) {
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

void func_801A0A0C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0A3C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0A6C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A0A9C\nfunc_801A0A9C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A0B48:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x080682F8\n\t.word 0xA6220018\n\t.L801A0BC0:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A0BE0:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068309\n\t.word 0xA622001A\n\t.L801A0C04:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A0C24:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x0806831A\n\t.word 0xA622001C\n\t.L801A0C48:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A0C68:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A0C7C:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A0CE8(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

typedef struct {
    u16 pad[0x24];
    u16 unk48, unk4A, unk4C, unk4E, unk50, unk52, unk54;
} UnkA0D38Inner;
typedef struct {
    u8 pad[0x14];
    UnkA0D38Inner *unk14;
} UnkA0D38Outer;

s32 func_801A0D38(UnkA0D38Outer *arg0) {
    UnkA0D38Inner *p = arg0->unk14;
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


s16 func_801A0DDC(u8 *arg0) {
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


s32 func_801A0E0C(u8 *a0) {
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


s16 func_801A0E64(u8 *arg0) {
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


s16 func_801A0E88(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A0ED0(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A0F18(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A0FD0(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1024(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A1090(s32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0 = 0;
        arg0++;
    }
}

__asm__(".globl func_801A10C8\nfunc_801A10C8:\n\t.word 0x27BDFF38\n\t.word 0xAFB100AC\n\t.word 0x00808821\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0xAFBF00C0\n\t.word 0xAFB500BC\n\t.word 0xAFB400B8\n\t.word 0xAFB300B4\n\t.word 0xAFB200B0\n\t.word 0xAFB000A8\n\t.word 0x24550044\n\t.word 0x3C02801C\n\t.word 0x8C543DCC\n\t.word 0x0C06821C\n\t.word 0x2625001C\n\t.word 0x0C0683F4\n\t.word 0x02202021\n\t.word 0x92230029\n\t.word 0xA622001E\n\t.word 0x24020001\n\t.word 0x10620021\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x080684BF\n\t.word 0x00000000\n\t.L801A113C:\n\t.word 0x10620044\n\t.word 0x00000000\n\t.word 0x080684BF\n\t.word 0x00000000\n\t.L801A114C:\n\t.word 0x96220056\n\t.word 0xA6200038\n\t.word 0xA620003A\n\t.word 0x0C011F3D\n\t.word 0xA6220054\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220032\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220030\n\t.word 0x92230029\n\t.word 0x30420FFF\n\t.word 0xA6220034\n\t.word 0xA220004A\n\t.word 0xA2200049\n\t.word 0xA2200048\n\t.word 0xA2200046\n\t.word 0xA2200045\n\t.word 0xA2200044\n\t.word 0x080684BE\n\t.word 0x24630001\n\t.L801A11A4:\n\t.word 0x96220038\n\t.word 0x9623003C\n\t.word 0x9624003E\n\t.word 0x9225004C\n\t.word 0x00431021\n\t.word 0xA6220038\n\t.word 0x9622003A\n\t.word 0x92230044\n\t.word 0x00441021\n\t.word 0xA622003A\n\t.word 0x92220045\n\t.word 0x9224004D\n\t.word 0x00651821\n\t.word 0xA2230044\n\t.word 0x92230046\n\t.word 0x9225004E\n\t.word 0x00441021\n\t.word 0xA2220045\n\t.word 0x92220048\n\t.word 0x92240050\n\t.word 0x00651821\n\t.word 0xA2230046\n\t.word 0x92230049\n\t.word 0x92250051\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA2230049\n\t.word 0x9223004A\n\t.word 0x92240052\n\t.word 0xA2220048\n\t.word 0x96220054\n\t.word 0x00641821\n\t.word 0x2442FFFF\n\t.word 0xA6220054\n\t.word 0x00021400\n\t.word 0x1C400032\n\t.word 0xA223004A\n\t.word 0x92220029\n\t.word 0x96230056\n\t.word 0x24420001\n\t.word 0xA6230054\n\t.word 0x080684BF\n\t.word 0xA2220029\n\t.L801A1250:\n\t.word 0x96220038\n\t.word 0x96230040\n\t.word 0x96240042\n\t.word 0x9225004C\n\t.word 0x00431023\n\t.word 0xA6220038\n\t.word 0x9622003A\n\t.word 0x92230044\n\t.word 0x00441023\n\t.word 0xA622003A\n\t.word 0x92220045\n\t.word 0x9224004D\n\t.word 0x00651823\n\t.word 0xA2230044\n\t.word 0x92230046\n\t.word 0x9225004E\n\t.word 0x00441023\n\t.word 0xA2220045\n\t.word 0x92220048\n\t.word 0x92240050\n\t.word 0x00651823\n\t.word 0xA2230046\n\t.word 0x92230049\n\t.word 0x92250051\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA2230049\n\t.word 0x9223004A\n\t.word 0x92240052\n\t.word 0xA2220048\n\t.word 0x96220054\n\t.word 0x00641823\n\t.word 0x2442FFFF\n\t.word 0xA6220054\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0xA223004A\n\t.word 0x96220026\n\t.word 0x92230029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6220026\n\t.L801A12F8:\n\t.word 0xA2230029\n\t.L801A12FC:\n\t.word 0x96220032\n\t.word 0x96230058\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x96230026\n\t.word 0x30420FFF\n\t.word 0x30630004\n\t.word 0x14600107\n\t.word 0xA6220032\n\t.word 0x26240030\n\t.word 0x0C01049D\n\t.word 0x27A50018\n\t.word 0xA7A00038\n\t.word 0xA7A0003A\n\t.word 0xA7A0003C\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0xA7A30040\n\t.word 0x9623003A\n\t.word 0xA7A00044\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A20042\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0xA7A30048\n\t.word 0x8622003A\n\t.word 0xA7A0004C\n\t.word 0x00021023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A2004A\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622003A\n\t.word 0x00009821\n\t.word 0xA7A00054\n\t.word 0xA7A20052\n\t.word 0x96220038\n\t.word 0x27B00060\n\t.word 0xA7A20058\n\t.word 0x9622003A\n\t.word 0x27B20038\n\t.word 0xA7A0005C\n\t.word 0x00021023\n\t.word 0xA7A2005A\n\t.L801A13F0:\n\t.word 0x27A40018\n\t.word 0x02402821\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x96020000\n\t.word 0x9623001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x9623001E\n\t.word 0x26520008\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x96230020\n\t.word 0x26730001\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x2A620005\n\t.word 0x1440FFEB\n\t.word 0x26100008\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A30060\n\t.word 0x27A20068\n\t.word 0x27A50070\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0xC8420000\n\t.word 0xC8430004\n\t.word 0xC8A40000\n\t.word 0xC8A50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x27A30088\n\t.word 0x27A2008C\n\t.word 0x27A40090\n\t.word 0xE86C0000\n\t.word 0xE84D0000\n\t.word 0xE88E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x27A200A0\n\t.word 0xE8470000\n\t.word 0x8FA200A0\n\t.word 0x27A30078\n\t.word 0x00021083\n\t.word 0xAFA200A0\n\t.word 0x27A20080\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x27A30094\n\t.word 0x27A20098\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x24020006\n\t.word 0xA2820003\n\t.word 0x24020032\n\t.word 0xA2820007\n\t.word 0x92220044\n\t.word 0x00000000\n\t.word 0xA2820004\n\t.word 0x92220045\n\t.word 0x00000000\n\t.word 0xA2820005\n\t.word 0x92220046\n\t.word 0x00000000\n\t.word 0xA2820006\n\t.word 0x92220048\n\t.word 0x00000000\n\t.word 0xA282000C\n\t.word 0x92220049\n\t.word 0x00000000\n\t.word 0xA282000D\n\t.word 0x9222004A\n\t.word 0x00000000\n\t.word 0xA282000E\n\t.word 0x92220048\n\t.word 0x00000000\n\t.word 0xA2820014\n\t.word 0x92220049\n\t.word 0x00000000\n\t.word 0xA2820015\n\t.word 0x9222004A\n\t.word 0x00000000\n\t.word 0xA2820016\n\t.word 0x97A20088\n\t.word 0x00000000\n\t.word 0xA6820008\n\t.word 0x97A2008A\n\t.word 0x00000000\n\t.word 0xA682000A\n\t.word 0x97A2008C\n\t.word 0x00000000\n\t.word 0xA6820010\n\t.word 0x97A2008E\n\t.word 0x02802821\n\t.word 0xA6820012\n\t.word 0x8FA400A0\n\t.word 0x97A20090\n\t.word 0x00042080\n\t.word 0xA6820018\n\t.word 0x97A20092\n\t.word 0x02A42021\n\t.word 0x0C013561\n\t.word 0xA682001A\n\t.word 0x2685001C\n\t.word 0x24020008\n\t.word 0xA0A20003\n\t.word 0x2402003A\n\t.word 0xA0A20007\n\t.word 0x92220048\n\t.word 0x00000000\n\t.word 0xA0A20004\n\t.word 0x92220049\n\t.word 0x00000000\n\t.word 0xA0A20005\n\t.word 0x9222004A\n\t.word 0x00000000\n\t.word 0xA0A20006\n\t.word 0x92220048\n\t.word 0x00000000\n\t.word 0xA0A2000C\n\t.word 0x92220049\n\t.word 0x00000000\n\t.word 0xA0A2000D\n\t.word 0x9222004A\n\t.word 0xA0A0001E\n\t.word 0xA0A0001D\n\t.word 0xA0A0001C\n\t.word 0xA0A00016\n\t.word 0xA0A00015\n\t.word 0xA0A00014\n\t.word 0xA0A2000E\n\t.word 0x97A2008C\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x97A2008E\n\t.word 0x00000000\n\t.word 0xA4A2000A\n\t.word 0x97A20090\n\t.word 0x00000000\n\t.word 0xA4A20010\n\t.word 0x97A20092\n\t.word 0x00000000\n\t.word 0xA4A20012\n\t.word 0x97A20094\n\t.word 0x00000000\n\t.word 0xA4A20018\n\t.word 0x97A20096\n\t.word 0x00000000\n\t.word 0xA4A2001A\n\t.word 0x97A20098\n\t.word 0x00000000\n\t.word 0xA4A20020\n\t.word 0x8FA400A0\n\t.word 0x97A2009A\n\t.word 0x00042080\n\t.word 0x02A42021\n\t.word 0x0C013561\n\t.word 0xA4A20022\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x26900040\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x8FA400A0\n\t.word 0x02002821\n\t.word 0x00042080\n\t.word 0x0C013561\n\t.word 0x02A42021\n\t.word 0x2683004C\n\t.word 0x3C02801C\n\t.word 0xAC433DCC\n\t.L801A1738:\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068156\n\t.word 0x02202021\n\t.word 0x080685DD\n\t.word 0x24020002\n\t.L801A1770:\n\t.word 0x00001021\n\t.L801A1774:\n\t.word 0x8FBF00C0\n\t.word 0x8FB500BC\n\t.word 0x8FB400B8\n\t.word 0x8FB300B4\n\t.word 0x8FB200B0\n\t.word 0x8FB100AC\n\t.word 0x8FB000A8\n\t.word 0x27BD00C8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6D4 */

__asm__(".globl func_801A179C\nfunc_801A179C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C10801C\n\t.word 0x8E22004C\n\t.word 0x8E073DCC\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023DCC\n\t.L801A1820:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

s32 func_801A1838(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}

__asm__(".globl func_801A1880\nfunc_801A1880:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400017\n\t.word 0x2624001C\n\t.word 0x00052C00\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00052C03\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C10801C\n\t.word 0x8E22004C\n\t.word 0x8E073DCC\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023DCC\n\t.L801A1900:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A1918\nfunc_801A1918:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB10014\n\t.word 0x00E08821\n\t.word 0x3C04801D\n\t.word 0x2484FBE8\n\t.word 0x3C05801A\n\t.word 0x24A5245C\n\t.word 0x24060070\n\t.word 0x00403821\n\t.word 0xAFBF0020\n\t.word 0x0C068160\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068210\n\t.word 0x2605001C\n\t.word 0x02001021\n\t.word 0x24031000\n\t.word 0xAC52004C\n\t.word 0xA4510054\n\t.word 0xA4530052\n\t.word 0xA4430068\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A19A4\nfunc_801A19A4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C05801A\n\t.word 0x24A5302C\n\t.word 0x24060002\n\t.word 0x0C068646\n\t.word 0x2407FC00\n\t.L801A19D8:\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x2462FFF5\n\t.word 0x2C42000B\n\t.word 0x10400063\n\t.word 0x30620001\n\t.word 0x14400061\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A5302C\n\t.word 0x24060002\n\t.word 0x0C068646\n\t.word 0x2407FC00\n\t.word 0x0C011F3D\n\t.word 0x00408821\n\t.word 0x96040058\n\t.word 0x30427FFF\n\t.word 0x00042400\n\t.word 0x00041C03\n\t.word 0x000427C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x24630001\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1A44:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1A5C:\n\t.word 0x00001810\n\t.word 0x0C011F3D\n\t.word 0xA7A30010\n\t.word 0x8603005A\n\t.word 0x30427FFF\n\t.word 0x24630001\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1A84:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1A9C:\n\t.word 0x00001810\n\t.word 0x0C011F3D\n\t.word 0xA7A30012\n\t.word 0x96040058\n\t.word 0x30427FFF\n\t.word 0x00042400\n\t.word 0x00041C03\n\t.word 0x000427C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x24630001\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1AD8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1AF0:\n\t.word 0x00001810\n\t.word 0x0C011F3D\n\t.word 0xA7A30014\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA7A20010\n\t.L801A1B18:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA7A20014\n\t.L801A1B3C:\n\t.word 0x9622001C\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.L801A1B78:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_801A1B90\nfunc_801A1B90:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86820024\n\t.word 0x00000000\n\t.word 0x2842001F\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x8682005A\n\t.word 0x9683005A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24030001\n\t.L801A1BE0:\n\t.word 0x8682005C\n\t.word 0x00000000\n\t.word 0x1840006E\n\t.word 0x0000A821\n\t.word 0x00031400\n\t.word 0x0002B403\n\t.L801A1BF8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x96820058\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x0806870C\n\t.word 0x00038842\n\t.L801A1C2C:\n\t.word 0x96910058\n\t.L801A1C30:\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24110001\n\t.L801A1C44:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0806871B\n\t.word 0x24A52B28\n\t.L801A1C64:\n\t.word 0x3C05801A\n\t.word 0x24A52CD4\n\t.L801A1C6C:\n\t.word 0x2406000F\n\t.word 0x0C068646\n\t.word 0x2407FE00\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0x30530FFF\n\t.word 0x9683005E\n\t.word 0x00000000\n\t.word 0xA6030068\n\t.word 0x86840060\n\t.word 0x8683005E\n\t.word 0x00000000\n\t.word 0x00832023\n\t.word 0x00111C00\n\t.word 0x00031C03\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1CBC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1CD4:\n\t.word 0x00009010\n\t.word 0x04810003\n\t.word 0x00041103\n\t.word 0x2484000F\n\t.word 0x00041103\n\t.L801A1CE8:\n\t.word 0xA602006A\n\t.word 0x02608821\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00121C00\n\t.word 0x00039403\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24630FFF\n\t.L801A1D14:\n\t.word 0x9602001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A1D3C:\n\t.word 0x96020020\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x0056001A\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1D60:\n\t.word 0x2401FFFF\n\t.word 0x16C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1D78:\n\t.word 0x00001810\n\t.word 0x9602001E\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0x00431023\n\t.word 0xA602001E\n\t.word 0x8682005C\n\t.word 0x26B50001\n\t.word 0x02A2102A\n\t.word 0x1440FF96\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x240 */

void func_801A1DD0(u8 *arg0) {
    extern u8 D_801CFBE8[];
    extern s32 func_801A2338(u8 *);
    extern void *func_801A0580(void *, void *, s32, void *);
    extern u8 D_801A2E80;
    u8 *spark;

    if ((u16)(*(u16 *)(arg0 + 0x24) - 0xB) < 0x13) {
        spark = func_801A0580(&D_801CFBE8, func_801A2338, 0x70, arg0);
        func_801A0840(spark, spark + 0x1C);
        *(u16 *)(spark + 0x1E) += *(u16 *)(arg0 + 0x62);
        memcpy(spark + 0x60, spark + 0x1C, 8);
        *(u8 **)(spark + 0x4C) = &D_801A2E80;
        *(u16 *)(spark + 0x52) = 0xF;
        *(u16 *)(spark + 0x68) = 0x1000;
        *(u16 *)(spark + 0x42) = rand() & 0xFFF;
        *(s16 *)(spark + 0x6C) = (*(s16 *)(arg0 + 0x24) - 0xA) / 3 + 8;
    }
}

__asm__(".globl func_801A1EC0\nfunc_801A1EC0:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x94E20024\n\t.word 0x00000000\n\t.word 0x2442FFEB\n\t.word 0x2C420010\n\t.word 0x10400033\n\t.word 0x3C04801D\n\t.word 0x2484FBE8\n\t.word 0x3C05801A\n\t.word 0x24A5216C\n\t.word 0x0C068160\n\t.word 0x24060070\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x24423088\n\t.word 0xAE02004C\n\t.word 0x24020009\n\t.word 0xA6020052\n\t.word 0x24021000\n\t.word 0x0C011F3D\n\t.word 0xA6020068\n\t.word 0x02002021\n\t.word 0x2605001C\n\t.word 0x30420FFF\n\t.word 0x0C068210\n\t.word 0xA6020042\n\t.word 0x86040042\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630007\n\t.L801A1F50:\n\t.word 0x000318C3\n\t.word 0x9602001C\n\t.word 0x86040042\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630007\n\t.L801A1F78:\n\t.word 0x96020020\n\t.word 0x000318C3\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x9603001E\n\t.word 0x304201FF\n\t.word 0x2463FF80\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603001E\n\t.word 0x3042000F\n\t.word 0x24420010\n\t.word 0xA602005A\n\t.L801A1FB0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

extern u8 D_801D1FE8[];
extern void func_801A10C8(u8 *);
extern void *func_801A0580(void *, void *, s32, void *);

void func_801A1FC4(u8 *arg0) {
    u16 v;
    s32 count;
    s32 i;
    EffectSpark *spark;

    v = *(u16 *)(arg0 + 0x24);
    if ((u32)(v - 4) < 0xC) {
        if ((s16)v >= 0xF) {
            count = 1;
        } else if ((s16)v >= 0xB) {
            count = 3;
        } else if ((s16)v >= 6) {
            count = 2;
        } else {
            count = 1;
        }
        for (i = 0; i < count; i++) {
            spark = func_801A0580(&D_801D1FE8, func_801A10C8, 0x5C, arg0);
            spark->unk051 = 5;
            spark->unk056 = 8;
            spark->r = 0x10;
            spark->g = 0x10;
            spark->b = 0x10;
            spark->unk050 = 0x10;
            spark->unk052 = 8;
            spark->unk03C = 0x100;
            spark->unk03E = 0x10;
            spark->unk040 = 0x40;
            spark->unk042 = 0x10;
            if (rand() & 1) {
                spark->unk058 = 0x40;
            } else {
                spark->unk058 = -0x40;
            }
        }
    }
void func_801A20F4(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}


























typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A20F4(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A2108(u8 *arg0) {
    *(u16 *)(arg0 + 0x1E) += *(u16 *)(arg0 + 0x5A);
    if (((s32 (*)(void))func_801A1838)()) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A2164(void) {
}

__asm__(".section .rodata\n\tD_801A29DC:\n\t.word func_801A20F4\n\t.word func_801A2108\n\t.word func_801A2164\n\t.section .text\n");

typedef void (*FnA216C)(u8 *);
typedef struct { FnA216C f0, f1, f2; } FTA216C;
extern FTA216C D_801A29DC;
extern void func_801A179C(u8 *arg0);
extern void func_801A0558(u8 *arg0);

s32 func_801A216C(u8 *arg0) {
    FTA216C t = D_801A29DC;

    ((FnA216C *) &t)[arg0[0x29]](arg0);
    func_801A179C(arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0558(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A2214(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A2228(u8 *arg0) {
    *(u16 *)(arg0 + 0x42) = (*(u16 *)(arg0 + 0x42) + 0x80) & 0xFFF;
    *(u16 *)(arg0 + 0x1C) = *(u16 *)(arg0 + 0x60);
    *(u16 *)(arg0 + 0x20) = *(u16 *)(arg0 + 0x64);
    *(u16 *)(arg0 + 0x1C) += rsin(*(s16 *)(arg0 + 0x42)) / *(s16 *)(arg0 + 0x6C);
    *(u16 *)(arg0 + 0x20) += rcos(*(s16 *)(arg0 + 0x42)) / *(s16 *)(arg0 + 0x6C);
    *(u16 *)(arg0 + 0x1E) -= 0x40;
    if (func_801A1838(arg0) != 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A2330(void) {
}

__asm__(".section .rodata\n\tD_801A29E8:\n\t.word func_801A2214\n\t.word func_801A2228\n\t.word func_801A2330\n\t.section .text\n");

typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2; } Handlers3;

extern Handlers3 D_801A29E8;
extern void func_801A1880(u8 *, s16);
extern void func_801A0558(u8 *);

s32 func_801A2338(u8 *arg0) {
    Handlers3 t = D_801A29E8;
    s16 v;

    ((Handler *)&t)[arg0[0x29]](arg0);

    v = *(u16 *)(arg0 + 0x68) + *(u16 *)(arg0 + 0x6A);
    *(u16 *)(arg0 + 0x68) = v;
    func_801A1880(arg0, v);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0558(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A23F8(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A240C(u8 *a) {
    if (((s32 (*)(void))func_801A1838)()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A2454(void) {
}

__asm__(".section .rodata\n\tD_801A29F4:\n\t.word func_801A23F8\n\t.word func_801A240C\n\t.word func_801A2454\n\t.section .text\n");

extern Handlers3 D_801A29F4;

s32 func_801A245C(u8 *arg0) {
    Handlers3 t = D_801A29F4;
    s16 v;

    ((Handler *)&t)[arg0[0x29]](arg0);

    v = *(u16 *)(arg0 + 0x68) + *(u16 *)(arg0 + 0x6A);
    *(u16 *)(arg0 + 0x68) = v;
    func_801A1880(arg0, v);

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0558(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A251C\nfunc_801A251C:\n\t.word 0x24020001\n\t.word 0xA482005C\n\t.word 0x24020100\n\t.word 0xA482005E\n\t.word 0x24021000\n\t.word 0xA4820060\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0xA4800058\n\t.word 0xA480005A\n\t.word 0xA4800062\n\t.word 0x34420002\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x40 */

__asm__(".globl func_801A255C\nfunc_801A255C:\n\t.word 0x9482005E\n\t.word 0x84830024\n\t.word 0x24420180\n\t.word 0xA482005E\n\t.word 0x94820058\n\t.word 0x2863000B\n\t.word 0x24420066\n\t.word 0x14600005\n\t.word 0xA4820058\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2590:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_801A2598\nfunc_801A2598:\n\t.word 0x94820058\n\t.word 0x9483005A\n\t.word 0x2442FFB4\n\t.word 0xA4820058\n\t.word 0x94820062\n\t.word 0x24630040\n\t.word 0xA483005A\n\t.word 0x84830024\n\t.word 0x2442FFDA\n\t.word 0x28630015\n\t.word 0x14600008\n\t.word 0xA4820062\n\t.word 0x24020001\n\t.word 0xA482005C\n\t.word 0x90820029\n\t.word 0x24030010\n\t.word 0xA4830060\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A25E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A25EC\nfunc_801A25EC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602005E\n\t.word 0x86030024\n\t.word 0x2442FF01\n\t.word 0x2863001F\n\t.word 0x14600015\n\t.word 0xA602005E\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xA0400063\n\t.word 0x9203002A\n\t.word 0x8E04000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x3042FFFD\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A2664:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A2678(void) {
}

__asm__(".section .rodata\n\tD_801A2A00:\n\t.word func_801A251C\n\t.word func_801A255C\n\t.word func_801A2598\n\t.word func_801A25EC\n\t.word func_801A2678\n\t.section .text\n");

typedef void (*FnA2680)(u8 *);
typedef struct { FnA2680 f0, f1, f2, f3, f4; } FTA2680;
extern FTA2680 D_801A2A00;
extern u8 D_801A2A28;

extern void func_801A0A9C(u8 *);
extern void func_801A1B90(u8 *);
extern void func_801A19A4(u8 *);
extern void func_801A1DD0(u8 *);
extern void func_801A1EC0(u8 *);
extern void func_801A1FC4(u8 *);
extern void func_800C4764(u8 *, s32, s32);

s32 func_801A2680(u8 *arg0) {
    FTA2680 t = D_801A2A00;

    func_801A070C((EffectEntity *)arg0);
    func_801A0A9C(arg0);
    ((FnA2680 *)&t)[arg0[0x29]](arg0);
    if (*(u16 *)(arg0 + 0x26) & 2) {
        func_801A1B90(arg0);
        func_801A19A4(arg0);
        func_801A1DD0(arg0);
        func_801A1EC0(arg0);
        func_801A1FC4(arg0);
    }
    if (*(s16 *)(arg0 + 0x24) == 0) {
        func_800C4764(&D_801A2A28, 0, 0x80);
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0558(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A279C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A27B0(u8 *arg0) {
    extern u8 D_801C4048__b3alias __asm__("D_801C4048");
    extern void func_801A2680__b3alias(void) __asm__("func_801A2680");
    extern void func_801A0580__b3alias(u8 *, void *, int, u8 *) __asm__("func_801A0580");
    arg0[0x63] = 1;
    func_801A0580__b3alias(&D_801C4048__b3alias, func_801A2680__b3alias, 0x64, arg0);
    arg0[0x29]++;
}


__asm__(".globl func_801A2808\nfunc_801A2808:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400005\n\t.word 0x24630001\n\t.word 0x90820029\n\t.word 0xA083002A\n\t.word 0x08068A13\n\t.word 0x2442FFFF\n\t.L801A2840:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.L801A284C:\n\t.word 0xA0820029\n\t.L801A2850:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A2858(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x5E) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801A2888(void) {
}

__asm__(".section .rodata\n\tD_801A2A14:\n\t.word func_801A279C\n\t.word func_801A27B0\n\t.word func_801A2808\n\t.word func_801A2858\n\t.word func_801A2888\n\t.section .text\n\t.globl func_801A2890\n\tfunc_801A2890:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24462A14\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x9602005C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8C433DD0\n\t.word 0x08068A3F\n\t.word 0x3C02801C\n\t.L801A28F0:\n\t.word 0x3C02801C\n\t.word 0x8C433DD4\n\t.word 0x3C02801C\n\t.L801A28FC:\n\t.word 0xAC433DCC\n\t.word 0x0C068234\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24844048\n\t.word 0x3C04801C\n\t.word 0x24847898\n\t.word 0x0C02CADA\n\t.word 0xA602005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484FBE8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24841FE8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068156\n\t.word 0x02002021\n\t.word 0x08068A72\n\t.word 0x24020002\n\t.L801A29C4:\n\t.word 0x00001021\n\t.L801A29C8:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C + table */
