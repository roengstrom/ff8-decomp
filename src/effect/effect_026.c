/**
 * @file effect_026.c
 * @brief Clash
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x26527D74\n\t.word 0x02402021\n\t.word 0x3C05801C\n\t.word 0x24A57CA4\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x8E220004\n\t.word 0x24060064\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90500000\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A55C9C\n\t.word 0x24060064\n\t.word 0x0C0682C7\n\t.word 0x00003821\n\t.word 0xAC51000C\n\t.word 0xA050002D\n\t.word 0x8E230004\n\t.word 0x00000000\n\t.word 0x90630010\n\t.word 0x3C10801A\n\t.word 0xA443005A\n\t.word 0x8E230004\n\t.word 0x26107034\n\t.word 0x90630011\n\t.word 0x02002021\n\t.word 0x0C02EC21\n\t.word 0xA4430058\n\t.word 0x3C04801C\n\t.word 0x24847EE4\n\t.word 0x3C05801C\n\t.word 0x24A57D84\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xAC507C9C\n\t.word 0x3C02801B\n\t.word 0x24423034\n\t.word 0x0C02CA80\n\t.word 0xAC627CA0\n\t.word 0x3C04801D\n\t.word 0x248496F4\n\t.word 0x3C05801C\n\t.word 0x24A57EF4\n\t.word 0x24060060\n\t.word 0x0C02CA80\n\t.word 0x24070040\n\t.word 0x3C04801D\n\t.word 0x24841A44\n\t.word 0x3C05801D\n\t.word 0x24A59704\n\t.word 0x24060070\n\t.word 0x0C02CA80\n\t.word 0x2407012C\n\t.word 0x3C04801D\n\t.word 0x24844484\n\t.word 0x3C05801D\n\t.word 0x24A51A54\n\t.word 0x2406006C\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x3C04801D\n\t.word 0x24844514\n\t.word 0x3C05801D\n\t.word 0x24A54494\n\t.word 0x2406003C\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A0158\nfunc_801A0158:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801D\n\t.word 0xA2024524\n\t.word 0x0C0083E1\n\t.word 0x26104524\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801D\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC624538\n\t.word 0x3C03801D\n\t.word 0x24020014\n\t.word 0xAC62453C\n\t.word 0x3C03801D\n\t.word 0x24020003\n\t.word 0xAC624540\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern s32 D_801C7C98;
extern u8 D_801D4524[];
extern s32 D_801D4538;
extern s32 D_801D453C;
extern s32 D_801D4540;
extern s32 func_8002C56C(s32, s32, s32, s32, u8 *, s32);

void func_801A02A8(u32 arg0) {
    u8 buf[9];
    s32 ot = (s32)D_800FA5E8 + 0x14;
    s32 i;
    u32 v = arg0;

    for (i = 7; i >= 0; i--) {
        buf[i] = D_801D4524[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_801C7C98 = func_8002C56C(ot, D_801C7C98, D_801D4538, D_801D453C, buf, D_801D4540);
    D_801D4538 += 0x48;
}



void func_801A0354(void) {
    D_801D4538 = 0xA;
    D_801D453C += 0xA;
}

void func_801A0374(void) {
}

void func_801A037C(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801C7C98;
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
    D_801C7C98 = (s32)p;
}

void func_801A0478(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801C7C98;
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
    D_801C7C98 = (s32)p;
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

__asm__(".globl func_801A08C8\nfunc_801A08C8:\n\t.word 0x00801821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x2882000C\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806823D\n\t.word 0x2403000B\n\t.L801A08E8:\n\t.word 0x04810003\n\t.word 0x00031C00\n\t.word 0x00001821\n\t.L801A08F4:\n\t.word 0x00031C00\n\t.L801A08F8:\n\t.word 0x3C02801C\n\t.word 0x24427C54\n\t.word 0x00031BC3\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

void func_801A0914(u8 *arg0, s16 arg1, s16 arg2) {
    s32 rem = rand() % arg1;
    s32 prod;

    prod = rsin(arg2) * (s16)rem;
    if (prod < 0) {
        prod += 0xFFF;
    }
    *(u16 *)(arg0 + 0x1C) = *(u16 *)(arg0 + 0x1C) + (prod >> 12);
    prod = rcos(arg2) * (s16)rem;
    if (prod < 0) {
        prod += 0xFFF;
    }
    *(u16 *)(arg0 + 0x20) = *(u16 *)(arg0 + 0x20) + (prod >> 12);
}

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_801A09EC(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A0574((u16 *)&m);
    func_801A073C(&m, angles.vy);
    func_801A05AC(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_801A0AF4(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A0B1C\nfunc_801A0B1C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x08068324\n\t.word 0x00001021\n\t.L801A0B4C:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A0B58:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A0B64:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A0B78:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x08068323\n\t.word 0xACE70010\n\t.L801A0B90:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080682EB\n\t.word 0xACE70014\n\t.L801A0BA8:\n\t.word 0xACE20014\n\t.L801A0BAC:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A0C8C:\n\t.word 0x00E01021\n\t.L801A0C90:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A0CA8(EffectEntity *entity) {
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

void func_801A0DDC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E0C(u8 *arg0, u8 *arg1) {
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

void func_801A0E3C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E6C(EffectEntity *entity) {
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

void func_801A0FA8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0FD8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1008(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A1038\nfunc_801A1038:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A10E4:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x0806845F\n\t.word 0xA6220018\n\t.L801A115C:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A117C:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068470\n\t.word 0xA622001A\n\t.L801A11A0:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A11C0:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068481\n\t.word 0xA622001C\n\t.L801A11E4:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A1204:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A1218:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1284(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A12D4(EffectEntity *arg0) {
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


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A1378(u8 *arg0) {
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


s32 func_801A13A8(u8 *a0) {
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


s16 func_801A1400(u8 *arg0) {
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


s16 func_801A1424(EffectEntity *entity) {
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


s16 func_801A146C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A14B4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A156C(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A15C0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A162C(s32 *arg0, s32 arg1) {
    s32 i = 0;
    while (1) {
        s32 lim = arg1 < 0 ? arg1 + 3 : arg1;
        if (i >= (lim >> 2)) return;
        *arg0 = 0;
        arg0++;
        i++;
    }
}

__asm__(".globl func_801A1664\nfunc_801A1664:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000A5\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90014\n\t.L801A16AC:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA122FFEF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A1724:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A1748:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A17B0:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A17E8:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1800:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1818:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1830:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1848:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1864:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A18B4:\n\t.word 0x3C02801D\n\t.word 0x8C424544\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290018\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70018\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1914:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF62\n\t.word 0x25CE000C\n\t.L801A1928:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E0 */

__asm__(".globl func_801A1944\nfunc_801A1944:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000BB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90018\n\t.L801A198C:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFEC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFEC\n\t.L801A1A04:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFEC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFEC\n\t.L801A1A28:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400081\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A1A90:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1AE0:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1AF8:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1B10:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1B28:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1B40:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x35080040\n\t.L801A1B58:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1B80:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1B9C:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1BEC:\n\t.word 0x3C02801D\n\t.word 0x8C424544\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529001C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1C4C:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF4C\n\t.word 0x25CE000C\n\t.L801A1C60:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

__asm__(".globl func_801A1C7C\nfunc_801A1C7C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000D2\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90020\n\t.L801A1CC4:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFE4\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE4\n\t.L801A1D3C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE4\n\t.L801A1D60:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400089\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF6\n\t.word 0x95430010\n\t.word 0x08068780\n\t.word 0x00431021\n\t.L801A1DF0:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1E00:\n\t.word 0x00000000\n\t.word 0xA522FFF6\n\t.L801A1E08:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430014\n\t.word 0x0806878F\n\t.word 0x00431021\n\t.L801A1E2C:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A1E3C:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.word 0x00004021\n\t.L801A1E48:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A1E7C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1EB4:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1ECC:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1EE4:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1EFC:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1F14:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1F30:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1F80:\n\t.word 0x3C02801D\n\t.word 0x8C424544\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1FE0:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF35\n\t.word 0x25CE0014\n\t.L801A1FF4:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

__asm__(".globl func_801A2010\nfunc_801A2010:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000EB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90028\n\t.L801A2058:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A20D0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A20F4:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430010\n\t.word 0x08068868\n\t.word 0x00431021\n\t.L801A2190:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A21A0:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.L801A21A8:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068877\n\t.word 0x00431021\n\t.L801A21CC:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A21DC:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A21E8:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A221C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A226C:\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2284:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A229C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A22B4:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A22CC:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A22E4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A230C:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2328:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2378:\n\t.word 0x3C02801D\n\t.word 0x8C424544\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A23D8:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF1C\n\t.word 0x25CE0018\n\t.L801A23EC:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F8 */

__asm__(".globl func_801A2408\nfunc_801A2408:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B4\n\t.word 0xAD6D0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E9001C\n\t.L801A245C:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A24D0:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A24F4:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400069\n\t.word 0x00000000\n\t.L801A255C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2594:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A25AC:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A25C4:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A25DC:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A25F4:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A2610:\n\t.word 0x1046003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080689A8\n\t.word 0x3C02801D\n\t.L801A2684:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801D\n\t.L801A26A0:\n\t.word 0x8C424544\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290020\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A26FC:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF54\n\t.word 0x25AD0014\n\t.L801A2710:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A2730\nfunc_801A2730:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D5\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E90024\n\t.L801A2778:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFDF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE0\n\t.L801A27F0:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE0\n\t.L801A2814:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A287C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A28CC:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A28E4:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A28FC:\n\t.word 0x9522FFE6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2914:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A292C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A2944:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A296C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2988:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068A91\n\t.word 0x3C02801D\n\t.L801A2A1C:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801D\n\t.L801A2A44:\n\t.word 0x8C424544\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290028\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2AA0:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF32\n\t.word 0x25AD0018\n\t.L801A2AB4:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

__asm__(".globl func_801A2AD0\nfunc_801A2AD0:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000E2\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E90028\n\t.L801A2B18:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A2B90:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A2BB4:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400099\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068B15\n\t.word 0x00431021\n\t.L801A2C44:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2C54:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A2C5C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068B24\n\t.word 0x00431021\n\t.L801A2C80:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2C90:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A2C9C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.L801A2CD0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2D08:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2D20:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2D38:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2D50:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2D68:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2D84:\n\t.word 0x24020007\n\t.word 0x1062003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A20014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068B86\n\t.word 0x3C02801D\n\t.L801A2DFC:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801D\n\t.L801A2E18:\n\t.word 0x8C424544\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2E74:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF25\n\t.word 0x25AD001C\n\t.L801A2E88:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D4 */

__asm__(".globl func_801A2EA4\nfunc_801A2EA4:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B200105\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90034\n\t.L801A2EEC:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000D\n\t.word 0xA122FFCF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFD0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFD0\n\t.L801A2F64:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFD0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFD0\n\t.L801A2F88:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFD8\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430010\n\t.word 0x08068C0D\n\t.word 0x00431021\n\t.L801A3024:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A3034:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.L801A303C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFDA\n\t.word 0x95430014\n\t.word 0x08068C1C\n\t.word 0x00431021\n\t.L801A3060:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A3070:\n\t.word 0x00000000\n\t.word 0xA522FFDA\n\t.word 0x00004021\n\t.L801A307C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A30B0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3100:\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3118:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3130:\n\t.word 0x9522FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3148:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3160:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A3178:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A31A0:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A31BC:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068C9E\n\t.word 0x3C02801D\n\t.L801A3250:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801D\n\t.L801A3278:\n\t.word 0x8C424544\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290038\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70038\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A32D4:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF02\n\t.word 0x25AD0024\n\t.L801A32E8:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x460 */

__asm__(".globl func_801A3304\nfunc_801A3304:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A3344:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A3364:\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C03801D\n\t.word 0xAC624544\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068599\n\t.word 0x02403021\n\t.word 0x08068CF3\n\t.word 0x00403821\n\t.L801A33C4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A33CC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068651\n\t.word 0x02403021\n\t.word 0x08068D00\n\t.word 0x00403821\n\t.L801A33F8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3400:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06871F\n\t.word 0x02403021\n\t.word 0x08068D0D\n\t.word 0x00403821\n\t.L801A342C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3434:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068804\n\t.word 0x02403021\n\t.word 0x08068D1A\n\t.word 0x00403821\n\t.L801A3460:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3468:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068902\n\t.word 0x02403021\n\t.word 0x08068D27\n\t.word 0x00403821\n\t.L801A3494:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A349C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0689CC\n\t.word 0x02403021\n\t.word 0x08068D34\n\t.word 0x00403821\n\t.L801A34C8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A34D0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068AB4\n\t.word 0x02403021\n\t.word 0x08068D41\n\t.word 0x00403821\n\t.L801A34FC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3504:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068BA9\n\t.word 0x02403021\n\t.word 0x08068D4E\n\t.word 0x00403821\n\t.L801A3530:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3538:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

__asm__(".globl func_801A3558\nfunc_801A3558:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C20038\n\t.word 0x8FC30030\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24070001\n\t.word 0x97C20026\n\t.word 0x00003821\n\t.word 0x34420001\n\t.word 0x08068D98\n\t.word 0xA7C20026\n\t.L801A35D0:\n\t.word 0x240200FE\n\t.word 0x14620015\n\t.word 0x00000000\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440001D\n\t.word 0x24020001\n\t.word 0x97C20038\n\t.word 0x8FC30030\n\t.word 0x24420001\n\t.word 0xA7C20038\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30037\n\t.word 0xBBC30034\n\t.word 0x08068D99\n\t.word 0x24020001\n\t.L801A362C:\n\t.word 0x87C20038\n\t.word 0x8FC30030\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30037\n\t.word 0xBBC30034\n\t.word 0x97C20038\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C20038\n\t.L801A3660:\n\t.word 0x24020001\n\t.L801A3664:\n\t.word 0x14E20057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C080078\n\t.word 0x35080140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA80020\n\t.word 0x3C08801C\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D107C98\n\t.word 0x8FC20034\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30034\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA80020\n\t.word 0x02002821\n\t.word 0xAE080014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30034\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20034\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA80020\n\t.word 0x02002821\n\t.word 0xAE08000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C08801C\n\t.word 0xAD107C98\n\t.L801A37C4:\n\t.word 0x97C20024\n\t.word 0x97C30026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA7C20024\n\t.word 0x93C20028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0682BD\n\t.word 0x03C02021\n\t.word 0x08068E00\n\t.word 0x24020002\n\t.L801A37FC:\n\t.word 0x00001021\n\t.L801A3800:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2DC */

__asm__(".globl func_801A3834\nfunc_801A3834:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFBF0034\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400032\n\t.word 0x26040044\n\t.word 0x0C0103F9\n\t.word 0x27A50010\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x26050030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8A020043\n\t.word 0x9A020040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x86020050\n\t.word 0x3C10801C\n\t.word 0x8E077C98\n\t.word 0x24060002\n\t.word 0xAC82000C\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344200C0\n\t.word 0x0C032F1A\n\t.word 0xAC82001C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE027C98\n\t.L801A391C:\n\t.word 0x8FBF0034\n\t.word 0x8FB00030\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

s32 func_801A3930(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


__asm__(".globl func_801A3978\nfunc_801A3978:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400017\n\t.word 0x2624001C\n\t.word 0x00052C00\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00052C03\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C10801C\n\t.word 0x8E22004C\n\t.word 0x8E077C98\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE027C98\n\t.L801A39F8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

typedef struct { u32 a, b; } __attribute__((packed)) func_801A3A10_unaligned8;
extern void func_801A3A10_0914(u8 *, s16, s16) __asm__("func_801A0914");
extern u8 D_801A6C04[];

void func_801A3A10(u8 *arg0) {
    s32 temp;

    *(func_801A3A10_unaligned8 *)(arg0 + 0x54) = *(func_801A3A10_unaligned8 *)(arg0 + 0x1C);
    func_801A3A10_0914(arg0, *(s16 *)(arg0 + 0x66), *(s16 *)(arg0 + 0x64));
    *(s16 *)(arg0 + 0x54) = (*(s16 *)(arg0 + 0x1C) - *(s16 *)(arg0 + 0x54)) / 8;
    *(s16 *)(arg0 + 0x58) = (*(s16 *)(arg0 + 0x20) - *(s16 *)(arg0 + 0x58)) / 8;
    *(s16 *)(arg0 + 0x56) = -((rand() & 0xFF) + 0x40);
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A6C04;
    temp = (rand() & 0x7FF) + 0x400;
    *(u32 *)(arg0 + 0x38) = temp;
    *(u32 *)(arg0 + 0x34) = temp;
    *(u32 *)(arg0 + 0x30) = temp;
    *(s16 *)(arg0 + 0x44) = rand() & 0xFFF;
    *(s16 *)(arg0 + 0x46) = rand() & 0xFFF;
    *(s16 *)(arg0 + 0x48) = rand() & 0xFFF;
    *(s16 *)(arg0 + 0x5C) = (rand() & 0x7F) - 0x40;
    *(s16 *)(arg0 + 0x5E) = (rand() & 0x7F) - 0x40;
    arg0[0x29]++;
}

__asm__(".globl func_801A3B30\nfunc_801A3B30:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020044\n\t.word 0x9603005C\n\t.word 0x9604005E\n\t.word 0x96050060\n\t.word 0x00431021\n\t.word 0xA6020044\n\t.word 0x96020046\n\t.word 0x96030048\n\t.word 0x00441021\n\t.word 0xA6020046\n\t.word 0x96020056\n\t.word 0x00651821\n\t.word 0xA6030048\n\t.word 0x9603001C\n\t.word 0x96040054\n\t.word 0x24420020\n\t.word 0x00641821\n\t.word 0xA6020056\n\t.word 0x96020020\n\t.word 0x96040058\n\t.word 0xA603001C\n\t.word 0x96030044\n\t.word 0x00441021\n\t.word 0xA6020020\n\t.word 0x96020046\n\t.word 0x30630FFF\n\t.word 0xA6030044\n\t.word 0x9603001E\n\t.word 0x96040056\n\t.word 0x30420FFF\n\t.word 0xA6020046\n\t.word 0x96020048\n\t.word 0x00641821\n\t.word 0xA603001E\n\t.word 0x8603001E\n\t.word 0x30420FFF\n\t.word 0x04600028\n\t.word 0xA6020048\n\t.word 0x86020054\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0xA600001E\n\t.word 0x24420003\n\t.L801A3BEC:\n\t.word 0x00021083\n\t.word 0x86030056\n\t.word 0x00021023\n\t.word 0x04610002\n\t.word 0xA6020054\n\t.word 0x24630003\n\t.L801A3C04:\n\t.word 0x00031083\n\t.word 0x86030058\n\t.word 0x00021023\n\t.word 0x04610002\n\t.word 0xA6020056\n\t.word 0x24630003\n\t.L801A3C1C:\n\t.word 0x00031083\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020058\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA602005C\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x3C04801D\n\t.word 0x3C05801A\n\t.word 0x24841A44\n\t.word 0x24A548E8\n\t.word 0x24060070\n\t.word 0x02003821\n\t.word 0x0C0682C7\n\t.word 0xA602005E\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A3C74:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A3C88\nfunc_801A3C88:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020044\n\t.word 0x9603005C\n\t.word 0x9604005E\n\t.word 0x96050060\n\t.word 0x00431021\n\t.word 0xA6020044\n\t.word 0x96020046\n\t.word 0x96030048\n\t.word 0x00441021\n\t.word 0xA6020046\n\t.word 0x96020056\n\t.word 0x00651821\n\t.word 0xA6030048\n\t.word 0x9603001C\n\t.word 0x96040054\n\t.word 0x24420020\n\t.word 0x00641821\n\t.word 0xA6020056\n\t.word 0x96020020\n\t.word 0x96040058\n\t.word 0xA603001C\n\t.word 0x96030044\n\t.word 0x00441021\n\t.word 0xA6020020\n\t.word 0x96020046\n\t.word 0x30630FFF\n\t.word 0xA6030044\n\t.word 0x9603001E\n\t.word 0x96040056\n\t.word 0x30420FFF\n\t.word 0xA6020046\n\t.word 0x96020048\n\t.word 0x00641821\n\t.word 0xA603001E\n\t.word 0x8603001E\n\t.word 0x30420FFF\n\t.word 0x04600028\n\t.word 0xA6020048\n\t.word 0x86020054\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0xA600001E\n\t.word 0x24420003\n\t.L801A3D44:\n\t.word 0x00021083\n\t.word 0x86030056\n\t.word 0x00021023\n\t.word 0x04610002\n\t.word 0xA6020054\n\t.word 0x24630003\n\t.L801A3D5C:\n\t.word 0x00031083\n\t.word 0x86030058\n\t.word 0x00021023\n\t.word 0x04610002\n\t.word 0xA6020056\n\t.word 0x24630003\n\t.L801A3D74:\n\t.word 0x00031083\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020058\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA602005C\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x3C04801D\n\t.word 0x3C05801A\n\t.word 0x24841A44\n\t.word 0x24A548E8\n\t.word 0x24060070\n\t.word 0x02003821\n\t.word 0x0C0682C7\n\t.word 0xA602005E\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A3DCC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

extern void *func_801A0B1C(void *, void *, s32, void *);
extern u8 D_801D1A44[];
extern s32 func_801A48E8();

void func_801A3DE0(u8 *arg0) {
    *(u16 *)(arg0 + 0x44) += *(u16 *)(arg0 + 0x5C);
    *(u16 *)(arg0 + 0x46) += *(u16 *)(arg0 + 0x5E);
    *(u16 *)(arg0 + 0x48) += *(u16 *)(arg0 + 0x60);
    *(u16 *)(arg0 + 0x56) += 0x20;
    *(u16 *)(arg0 + 0x1C) += *(u16 *)(arg0 + 0x54);
    *(u16 *)(arg0 + 0x20) += *(u16 *)(arg0 + 0x58);
    *(u16 *)(arg0 + 0x44) &= 0xFFF;
    *(u16 *)(arg0 + 0x46) &= 0xFFF;
    *(u16 *)(arg0 + 0x1E) += *(u16 *)(arg0 + 0x56);
    *(u16 *)(arg0 + 0x48) &= 0xFFF;
    if (*(s16 *)(arg0 + 0x1E) >= 0) {
        *(u16 *)(arg0 + 0x1E) = 0;
        *(u16 *)(arg0 + 0x68) = 3;
        func_801A0B1C(D_801D1A44, &func_801A48E8, 0x70, arg0);
        arg0[0x29]++;
    }
}

void func_801A3ED4(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x68);
    v = v - 1;
    *(u16 *)(arg0 + 0x68) = v;
    if ((s16)v <= 0) {
        *(u16 *)(arg0 + 0x26) |= 5;
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A3F10(void) {
}

__asm__(".section .rodata\n\tD_801A5E00:\n\t.word func_801A3A10\n\t.word func_801A3B30\n\t.word func_801A3C88\n\t.word func_801A3DE0\n\t.word func_801A3ED4\n\t.word func_801A3F10\n\t.section .text\n");

typedef void (*OpFn)(u8 *);
typedef struct { OpFn f0, f1, f2, f3, f4, f5; } OpTable6;
extern OpTable6 D_801A5E00;


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];


s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

extern void func_801A3834(u8 *arg0);

s32 func_801A3F18(u8 *arg0) {
    OpTable6 t = D_801A5E00;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3834(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801A6D8C[];

void func_801A3FD8(u8 *arg0) {
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A6D8C;
    *(u32 *)(arg0 + 0x38) = 0x100;
    *(u32 *)(arg0 + 0x34) = 0x100;
    *(u32 *)(arg0 + 0x30) = 0x100;
    arg0[0x29]++;
}

__asm__(".globl func_801A4004\nfunc_801A4004:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96040024\n\t.word 0x00000000\n\t.word 0x2484FFFD\n\t.word 0x00042400\n\t.word 0x0C068232\n\t.word 0x00042403\n\t.word 0xA6020050\n\t.word 0x8E020030\n\t.word 0x8E030034\n\t.word 0x24420300\n\t.word 0xAE020030\n\t.word 0x8E020038\n\t.word 0x24630300\n\t.word 0xAE030034\n\t.word 0x86030050\n\t.word 0x24420300\n\t.word 0x28631000\n\t.word 0x14600009\n\t.word 0xAE020038\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A4080:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_801A4094(void) {
}

typedef struct {
    void (*unk0)(u8 *);
    void (*unk4)(u8 *);
    void (*unk8)(u8 *);
} UnkFuncTable;

extern UnkFuncTable D_801A5E18;
extern UnkFuncTable D_801A5E24;
extern UnkFuncTable D_801A5E30;
extern UnkFuncTable D_801A5E3C;

__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


__asm__(".section .rodata\n\tD_801A5E18:\n\t.word func_801A3FD8\n\t.word func_801A4004\n\t.word func_801A4094\n\t.section .text");

s32 func_801A409C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E18;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

extern void func_801A0DDC(u8 *, u8 *);
void func_801A4144(u8 *arg0) {
    func_801A0DDC(arg0, arg0 + 0x1C);
    *(u32 *)(arg0 + 0x4C) = (u32)D_801A6D8C;
    *(u32 *)(arg0 + 0x38) = 0x100;
    *(u32 *)(arg0 + 0x34) = 0x100;
    *(u32 *)(arg0 + 0x30) = 0x100;
    arg0[0x29]++;
}
; /* 0x54 */

__asm__(".globl func_801A4198\nfunc_801A4198:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96040024\n\t.word 0x00000000\n\t.word 0x2484FFFD\n\t.word 0x00042400\n\t.word 0x0C068232\n\t.word 0x00042403\n\t.word 0xA6020050\n\t.word 0x8E020030\n\t.word 0x8E030034\n\t.word 0x24420200\n\t.word 0xAE020030\n\t.word 0x8E020038\n\t.word 0x24630200\n\t.word 0xAE030034\n\t.word 0x86030050\n\t.word 0x24420200\n\t.word 0x28631000\n\t.word 0x14600009\n\t.word 0xAE020038\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A4214:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_801A4228(void) {
}

__asm__(".section .rodata\n\tD_801A5E24:\n\t.word func_801A4144\n\t.word func_801A4198\n\t.word func_801A4228\n\t.section .text");

s32 func_801A4230(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E24;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

extern u8 D_801A636C;
void func_801A42D8(u8 *arg0) {
    *(u8 **)(arg0 + 0x4C) = &D_801A636C;
    *(s32 *)(arg0 + 0x38) = 0x1000;
    *(s32 *)(arg0 + 0x34) = 0x1000;
    *(s32 *)(arg0 + 0x30) = 0x1000;
    *(u16 *)(arg0 + 0x1E) -= 0x300;
    arg0[0x29]++;
}

__asm__(".globl func_801A4310\nfunc_801A4310:\n\t.word 0x94820050\n\t.word 0x8C830034\n\t.word 0x24420200\n\t.word 0xA4820050\n\t.word 0x8C820030\n\t.word 0x24630400\n\t.word 0xAC830034\n\t.word 0x84830050\n\t.word 0x24420400\n\t.word 0xAC820030\n\t.word 0x8C820038\n\t.word 0x28631000\n\t.word 0x24420400\n\t.word 0x14600009\n\t.word 0xAC820038\n\t.word 0x24021000\n\t.word 0xA4820050\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A436C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A4374(void) {
}

__asm__(".section .rodata\n\tD_801A5E30:\n\t.word func_801A42D8\n\t.word func_801A4310\n\t.word func_801A4374\n\t.section .text");

s32 func_801A437C(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}


    table = D_801A5E30;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

extern u8 D_801A6814;
void func_801A4424(u8 *arg0) {
    *(u8 **)(arg0 + 0x4C) = &D_801A6814;
    *(s32 *)(arg0 + 0x38) = 0x1000;
    *(s32 *)(arg0 + 0x34) = 0x1000;
    *(s32 *)(arg0 + 0x30) = 0x1000;
    *(u16 *)(arg0 + 0x1E) -= 0x300;
    arg0[0x29]++;
}

void func_801A445C(u8 *arg0) {
    *(s32 *)(arg0 + 0x30) -= 0x200;
    *(s32 *)(arg0 + 0x34) -= 0x200;
    *(s32 *)(arg0 + 0x38) -= 0x200;
    if (*(s32 *)(arg0 + 0x30) > 0) return;
    *(s32 *)(arg0 + 0x38) = 0;
    *(s32 *)(arg0 + 0x34) = 0;
    *(s32 *)(arg0 + 0x30) = 0;
    *(u16 *)(arg0 + 0x26) |= 0x5;
    arg0[0x29]++;
}

void func_801A44B4(void) {
}

__asm__(".section .rodata\n\tD_801A5E3C:\n\t.word func_801A4424\n\t.word func_801A445C\n\t.word func_801A44B4\n\t.section .text");

s32 func_801A44BC(u8 *arg0) {
    UnkFuncTable table;

    table = D_801A5E3C;
    ((void (**)(u8 *))&table)[*(u8 *)(arg0 + 0x29)](arg0);
    func_801A3834(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
        return 0;
    }
    return 0;
extern u8 D_801A6080[];

void func_801A4564(u8 *arg0) {
    *(Unaligned8 *)(arg0 + 0x58) = *(Unaligned8 *)(arg0 + 0x1C);
    func_801A0914(arg0, *(s16 *)(arg0 + 0x6C), *(s16 *)(arg0 + 0x6A));
    *(s16 *)(arg0 + 0x58) = (*(s16 *)(arg0 + 0x1C) - *(s16 *)(arg0 + 0x58)) / 8;
    *(s16 *)(arg0 + 0x5A) = (*(s16 *)(arg0 + 0x1E) - *(s16 *)(arg0 + 0x5A)) / 8;
    *(s16 *)(arg0 + 0x5C) = (*(s16 *)(arg0 + 0x20) - *(s16 *)(arg0 + 0x5C)) / 8;
    *(s16 *)(arg0 + 0x60) = -*(s16 *)(arg0 + 0x58) / 16;
    *(s16 *)(arg0 + 0x62) = -*(s16 *)(arg0 + 0x5A) / 16;
    *(s16 *)(arg0 + 0x64) = -*(s16 *)(arg0 + 0x5C) / 16;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A6080;
    *(s16 *)(arg0 + 0x52) = 0xF;
    *(u16 *)(arg0 + 0x26) |= 4;
    *(u8 *)(arg0 + 0x29) += 1;
    temp_v0 = *(u16 *)(arg0 + 0x68) - 1;
    *(u16 *)(arg0 + 0x68) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x26) = *(u16 *)(arg0 + 0x26) & 0xFFFB;
        arg0[0x29]++;
    }
}

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8;

extern s32 func_801A0914(u8 *, s16, s16);
extern u8 D_801A6080[];

void func_801A4564(u8 *arg0) {
    *(Unaligned8 *)(arg0 + 0x58) = *(Unaligned8 *)(arg0 + 0x1C);
    func_801A0914(arg0, *(s16 *)(arg0 + 0x6C), *(s16 *)(arg0 + 0x6A));
    *(s16 *)(arg0 + 0x58) = (*(s16 *)(arg0 + 0x1C) - *(s16 *)(arg0 + 0x58)) / 8;
    *(s16 *)(arg0 + 0x5A) = (*(s16 *)(arg0 + 0x1E) - *(s16 *)(arg0 + 0x5A)) / 8;
    *(s16 *)(arg0 + 0x5C) = (*(s16 *)(arg0 + 0x20) - *(s16 *)(arg0 + 0x5C)) / 8;
    *(s16 *)(arg0 + 0x60) = -*(s16 *)(arg0 + 0x58) / 16;
    *(s16 *)(arg0 + 0x62) = -*(s16 *)(arg0 + 0x5A) / 16;
    *(s16 *)(arg0 + 0x64) = -*(s16 *)(arg0 + 0x5C) / 16;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A6080;
    *(s16 *)(arg0 + 0x52) = 0xF;
    *(u16 *)(arg0 + 0x26) |= 4;
    *(u8 *)(arg0 + 0x29) += 1;
}

void func_801A469C(u8 *arg0) {
    u16 temp_v0;

    temp_v0 = *(u16 *)(arg0 + 0x68) - 1;
    *(u16 *)(arg0 + 0x68) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x26) = *(u16 *)(arg0 + 0x26) & 0xFFFB;
        arg0[0x29]++;
    }
}

void func_801A46D8(u8 *arg0) {
    *(u16 *)(arg0 + 0x58) += *(u16 *)(arg0 + 0x60);
    *(u16 *)(arg0 + 0x5A) += *(u16 *)(arg0 + 0x62);
    *(u16 *)(arg0 + 0x5C) += *(u16 *)(arg0 + 0x64);
    *(u16 *)(arg0 + 0x1C) += *(u16 *)(arg0 + 0x58);
    *(u16 *)(arg0 + 0x1E) += *(u16 *)(arg0 + 0x5A);
    *(u16 *)(arg0 + 0x20) += *(u16 *)(arg0 + 0x5C);
    if (func_801A3930(arg0) != 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A4784(void) {
}

__asm__(".section .rodata\n\tD_801A5E48:\n\t.word func_801A4564\n\t.word func_801A469C\n\t.word func_801A46D8\n\t.word func_801A4784\n\t.section .text\n");

typedef void (*THandler)(u8 *);
typedef struct { THandler f0, f1, f2, f3; } THandlers4;

extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}


extern THandlers4 D_801A5E48;
extern void func_801A3978(u8 *, s16);

s32 func_801A478C(u8 *arg0) {
    THandlers4 t = D_801A5E48;

    ((THandler *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

extern s32 rand(void);
extern u8 D_801A6080[];
void func_801A4844(u8 *arg0) {
    *(u16 *)(arg0 + 0x6E) = (rand() & 0x1FF) + 0x400;
    *(u32 *)(arg0 + 0x4C) = (u32)D_801A6080;
    *(u16 *)(arg0 + 0x52) = 0xF;
    arg0[0x29]++;
}
; /* 0x54 */

s32 func_801A3930();

void func_801A4898(u8 *arg0) {
    if (((s32 (*)(void))func_801A3930)() != 0) {
        *(u16 *)(arg0 + 0x26) = *(u16 *)(arg0 + 0x26) | 1;
        arg0[0x29]++;
    }
}

void func_801A48E0(void) {
}

typedef void (*B4UpdateHandler)(u8 *);
typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
    u8 pad2[0x44];
    s16 unk6E;
} B4UpdateEntity6E;

s32 func_801A48E8(B4UpdateEntity6E *arg0) {
    B4UpdateHandler handlers[3] = {
        func_801A4844, func_801A4898, (B4UpdateHandler)func_801A48E0
    };

    handlers[arg0->unk29]((u8 *)arg0);
    func_801A3978((u8 *)arg0, arg0->unk6E);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0AF4((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A4994\nfunc_801A4994:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C068377\n\t.word 0x2605001C\n\t.word 0x3C02801A\n\t.word 0x24426080\n\t.word 0xAE02004C\n\t.word 0x92020029\n\t.word 0x2403000F\n\t.word 0xA6030052\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

void func_801A49E0(u8 *arg0) {
    if (((s32 (*)(void))func_801A3930)() != 0) {
        *(u16 *)(arg0 + 0x26) = *(u16 *)(arg0 + 0x26) | 1;
        arg0[0x29]++;
    }
}

void func_801A4A28(void) {
}

extern void func_801A4994();

s32 func_801A4A30(B4UpdateEntity6E *arg0) {
    B4UpdateHandler handlers[3] = {
        func_801A4994, func_801A49E0, (B4UpdateHandler)func_801A4A28
    };

    handlers[arg0->unk29]((u8 *)arg0);
    func_801A3978((u8 *)arg0, arg0->unk6E);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A0AF4((u8 *)arg0);
            return 2;
        }
void func_801A4ADC(u8 *arg0) {
    s32 v;

    func_801A0DDC(arg0, arg0 + 0x1C);
    *(Copy8 *)(arg0 + 0x58) = *(Copy8 *)(arg0 + 0x1C);
    func_801A0914(arg0, *(s16 *)(arg0 + 0x6C), *(s16 *)(arg0 + 0x6A));

    v = *(s16 *)(arg0 + 0x1C) - *(s16 *)(arg0 + 0x58);
    if (v < 0) {
        v += 0xF;
    }
    return 0;
    *(s16 *)(arg0 + 0x58) = v >> 4;

    v = *(s16 *)(arg0 + 0x1E) - *(s16 *)(arg0 + 0x5A);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x5A) = v >> 4;

    v = *(s16 *)(arg0 + 0x20) - *(s16 *)(arg0 + 0x5C);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x5C) = v >> 4;

    v = -*(s16 *)(arg0 + 0x58);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x60) = v >> 4;

    v = -*(s16 *)(arg0 + 0x5A);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x62) = v >> 4;

    v = -*(s16 *)(arg0 + 0x5C);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x64) = v >> 4;

    *(u8 **)(arg0 + 0x4C) = D_801A6080;
    *(s16 *)(arg0 + 0x52) = 0xF;
    *(u16 *)(arg0 + 0x26) |= 4;
    arg0[0x29]++;
}

typedef struct { u32 a, b; } __attribute__((packed)) Copy8;

void func_801A4ADC(u8 *arg0) {
    s32 v;

    func_801A0DDC(arg0, arg0 + 0x1C);
    *(Copy8 *)(arg0 + 0x58) = *(Copy8 *)(arg0 + 0x1C);
    func_801A0914(arg0, *(s16 *)(arg0 + 0x6C), *(s16 *)(arg0 + 0x6A));

    v = *(s16 *)(arg0 + 0x1C) - *(s16 *)(arg0 + 0x58);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x58) = v >> 4;

    v = *(s16 *)(arg0 + 0x1E) - *(s16 *)(arg0 + 0x5A);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x5A) = v >> 4;

    v = *(s16 *)(arg0 + 0x20) - *(s16 *)(arg0 + 0x5C);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x5C) = v >> 4;

    v = -*(s16 *)(arg0 + 0x58);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x60) = v >> 4;

    v = -*(s16 *)(arg0 + 0x5A);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x62) = v >> 4;

    v = -*(s16 *)(arg0 + 0x5C);
    if (v < 0) {
        v += 0xF;
    }
    *(s16 *)(arg0 + 0x64) = v >> 4;

    *(u8 **)(arg0 + 0x4C) = D_801A6080;
    *(s16 *)(arg0 + 0x52) = 0xF;
    *(u16 *)(arg0 + 0x26) |= 4;
    arg0[0x29]++;
}

void func_801A4C1C(u8 *arg0) {
    u16 temp_v0;

    temp_v0 = *(u16 *)(arg0 + 0x68) - 1;
    *(u16 *)(arg0 + 0x68) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x26) = *(u16 *)(arg0 + 0x26) & 0xFFFB;
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A4C58\nfunc_801A4C58:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020058\n\t.word 0x96040060\n\t.word 0x9603005A\n\t.word 0x96050062\n\t.word 0x00441021\n\t.word 0xA6020058\n\t.word 0x9602005C\n\t.word 0x96040064\n\t.word 0x00651821\n\t.word 0xA603005A\n\t.word 0x9603001C\n\t.word 0x96050058\n\t.word 0x00441021\n\t.word 0xA602005C\n\t.word 0x9602001E\n\t.word 0x9604005A\n\t.word 0x00651821\n\t.word 0xA603001C\n\t.word 0x96030020\n\t.word 0x9605005C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0x02002021\n\t.word 0xA602001E\n\t.word 0x0C068E4C\n\t.word 0xA6030020\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A4CF0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

void func_801A4D04(void) {
}

__asm__(".section .rodata\n\tD_801A5E70:\n\t.word func_801A4ADC\n\t.word func_801A4C1C\n\t.word func_801A4C58\n\t.word func_801A4D04\n\t.section .text\n");

typedef struct { OpFn f0, f1, f2, f3; } Handlers4_801A4D0C;
extern Handlers4_801A4D0C D_801A5E70;

s32 func_801A4D0C(u8 *arg0) {
    Handlers4_801A4D0C t = D_801A5E70;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A4DC4\nfunc_801A4DC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C068377\n\t.word 0x2605001C\n\t.word 0x02002021\n\t.word 0x9602001E\n\t.word 0x24050180\n\t.word 0x2442FD00\n\t.word 0x0C06827B\n\t.word 0xA602001E\n\t.word 0x3C02801A\n\t.word 0x24425FA4\n\t.word 0xAE02004C\n\t.word 0x24020007\n\t.word 0xA6020052\n\t.word 0x2402FE00\n\t.word 0xA6020054\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420004\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A4E3C(u8 *arg0) {
    u16 temp_v0;

    temp_v0 = *(u16 *)(arg0 + 0x68) - 1;
    *(u16 *)(arg0 + 0x68) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        *(u16 *)(arg0 + 0x26) = *(u16 *)(arg0 + 0x26) & 0xFFFB;
        arg0[0x29]++;
    }
}

void func_801A4E78(u8 *arg0) {
    if (((s32 (*)(void))func_801A3930)() != 0) {
        *(u16 *)(arg0 + 0x26) = *(u16 *)(arg0 + 0x26) | 1;
        arg0[0x29]++;
    }
}

void func_801A4EC0(void) {
}

__asm__(".section .rodata\n\tD_801A5E80:\n\t.word func_801A4DC4\n\t.word func_801A4E3C\n\t.word func_801A4E78\n\t.word func_801A4EC0\n\t.section .text\n");

typedef void (*OpFn4_801A4EC8)(u8 *);
typedef struct { OpFn4_801A4EC8 f0, f1, f2, f3; } OT4_801A4EC8;
extern OT4_801A4EC8 D_801A5E80;

s32 func_801A4EC8(u8 *arg0) {
    OT4_801A4EC8 t = D_801A5E80;

    ((OpFn4_801A4EC8 *)&t)[arg0[0x29]](arg0);
    func_801A3978(arg0, *(s16 *)(arg0 + 0x6E));
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A4F80\nfunc_801A4F80:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9223002D\n\t.word 0x24050006\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x0C030AAC\n\t.word 0x02002021\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA220053\n\t.word 0xBA220050\n\t.word 0xAA230057\n\t.word 0xBA230054\n\t.word 0x8A220053\n\t.word 0x9A220050\n\t.word 0x8A230057\n\t.word 0x9A230054\n\t.word 0xAA22004B\n\t.word 0xBA220048\n\t.word 0xAA23004F\n\t.word 0xBA23004C\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0xAE220058\n\t.word 0x9603000E\n\t.word 0x96020000\n\t.word 0x00032400\n\t.word 0x00042403\n\t.word 0x34421000\n\t.word 0xA6020000\n\t.word 0x0C00FB59\n\t.word 0xA6230042\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A503C:\n\t.word 0x86240042\n\t.word 0x00021103\n\t.word 0x0C00FB8D\n\t.word 0xA6220030\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A5058:\n\t.word 0x00021103\n\t.word 0xA6220034\n\t.word 0x92040004\n\t.word 0x24020001\n\t.word 0x1082000B\n\t.word 0x2402FE80\n\t.word 0x28820002\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x1480000B\n\t.word 0x2402FEB0\n\t.word 0xA6220032\n\t.word 0x24020030\n\t.word 0xA622003A\n\t.word 0x08069430\n\t.word 0x2402000C\n\t.L801A5098:\n\t.word 0xA6220032\n\t.word 0x24020030\n\t.word 0xA622003A\n\t.word 0x08069430\n\t.word 0x2402000E\n\t.L801A50AC:\n\t.word 0x2402FE40\n\t.word 0xA6220032\n\t.word 0x24020030\n\t.word 0xA622003A\n\t.word 0x24020010\n\t.L801A50C0:\n\t.word 0xA622005E\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A50EC\nfunc_801A50EC:\n\t.word 0x27BDFFA0\n\t.word 0xAFB50054\n\t.word 0x0080A821\n\t.word 0xAFBF005C\n\t.word 0xAFB60058\n\t.word 0xAFB40050\n\t.word 0xAFB3004C\n\t.word 0xAFB20048\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x86A3005E\n\t.word 0x24021000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A512C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5144:\n\t.word 0x00001012\n\t.word 0x96A40040\n\t.word 0x92A3002D\n\t.word 0x00822023\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0043B021\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x2842F001\n\t.word 0x10400003\n\t.word 0xA6A40040\n\t.word 0x08069466\n\t.word 0xA6C0000C\n\t.L801A5190:\n\t.word 0x30820FFF\n\t.word 0xA6C2000C\n\t.L801A5198:\n\t.word 0x96A20032\n\t.word 0x96A3001C\n\t.word 0x96A50030\n\t.word 0x96A4003A\n\t.word 0x00651821\n\t.word 0xA6A3001C\n\t.word 0x96A3001E\n\t.word 0x00441021\n\t.word 0xA6A20032\n\t.word 0x96A20020\n\t.word 0x96A40034\n\t.word 0x96A50032\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6A20020\n\t.word 0xA6A3001E\n\t.word 0x86A2001E\n\t.word 0x86C30024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x96C30024\n\t.word 0x14400055\n\t.word 0x26C4000C\n\t.word 0x02C02021\n\t.word 0x24050006\n\t.word 0x0C030AAC\n\t.word 0xA6A3001E\n\t.word 0x3C04801D\n\t.word 0x24844484\n\t.word 0x3C05801A\n\t.word 0x24A54230\n\t.word 0x2406006C\n\t.word 0x0C0682C7\n\t.word 0x02A03821\n\t.word 0x0C011F3D\n\t.word 0x3C11801D\n\t.word 0x26311A44\n\t.word 0x02202021\n\t.word 0x3C10801A\n\t.word 0x26104D0C\n\t.word 0x02002821\n\t.word 0x24060070\n\t.word 0x02A03821\n\t.word 0x0C0682C7\n\t.word 0x30520FFF\n\t.word 0x0040A021\n\t.word 0x0C011F3D\n\t.word 0xA6800068\n\t.word 0x304203FF\n\t.word 0x24420600\n\t.word 0x241300C0\n\t.word 0xA682006E\n\t.word 0xA693006C\n\t.word 0x0C011F3D\n\t.word 0xA692006A\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x24060070\n\t.word 0x02A03821\n\t.word 0x9683006A\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C0682C7\n\t.word 0xA683006A\n\t.word 0x0040A021\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0xA6820068\n\t.word 0x304203FF\n\t.word 0x24420600\n\t.word 0xA682006E\n\t.word 0x26420500\n\t.word 0xA693006C\n\t.word 0x0C011F3D\n\t.word 0xA682006A\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x24060070\n\t.word 0x02A03821\n\t.word 0x9683006A\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C0682C7\n\t.word 0xA683006A\n\t.word 0x0040A021\n\t.word 0x24020004\n\t.word 0x0C011F3D\n\t.word 0xA6820068\n\t.word 0x304203FF\n\t.word 0x24420600\n\t.word 0x26520A00\n\t.word 0xA682006E\n\t.word 0xA693006C\n\t.word 0x0C011F3D\n\t.word 0xA692006A\n\t.word 0x9683006A\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0xA683006A\n\t.word 0x92A20029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2A20029\n\t.word 0x26C4000C\n\t.L801A5344:\n\t.word 0x27B00020\n\t.word 0x0C01049D\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x27A60018\n\t.word 0x24020200\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0x0C010135\n\t.word 0xA7A00014\n\t.word 0x96A2001C\n\t.word 0x97A30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C2001C\n\t.word 0x96A2001E\n\t.word 0x97A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x2442FE00\n\t.word 0xA6C2001E\n\t.word 0x96A20020\n\t.word 0x97A3001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20020\n\t.word 0x8FBF005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F0 */

extern void func_800C2AB0(BattleEffectSlot *, s32);

void func_801A53DC(u8 *arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0[0x2D]];

    if (slot->unk074->unk0 != 6) {
        func_800C2AB0(slot, 0x1A);
        *(u16 *)((u8 *)slot + 0xE) = (*(u16 *)((u8 *)slot + 0xE) + 0x800) & 0xFFF;
        *(s16 *)(arg0 + 0x30) = (*(s16 *)(arg0 + 0x48) - slot->pos.vx) / 16;
        *(s16 *)(arg0 + 0x34) = (*(s16 *)(arg0 + 0x4C) - slot->pos.vz) / 16;
        *(s16 *)(arg0 + 0x5C) = 0x10;
        arg0[0x29]++;
    }
}

__asm__(".globl func_801A54C0\nfunc_801A54C0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9223002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x9602001C\n\t.word 0x96230030\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001C\n\t.word 0x96020020\n\t.word 0x96230034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x9622005C\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA622005C\n\t.word 0x00021400\n\t.word 0x1C40002C\n\t.word 0x00000000\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x3063EFFF\n\t.word 0xA6030000\n\t.word 0x96220058\n\t.word 0x8E040074\n\t.word 0x30421000\n\t.word 0x00621825\n\t.word 0xA6030000\n\t.word 0x90850002\n\t.word 0x0C030AAC\n\t.word 0x02002021\n\t.word 0x9602000E\n\t.word 0x00000000\n\t.word 0x24420800\n\t.word 0x30420FFF\n\t.word 0xA602000E\n\t.word 0x96220048\n\t.word 0x00000000\n\t.word 0xA602001C\n\t.word 0x9622004C\n\t.word 0x00000000\n\t.word 0xA6020020\n\t.word 0x9223002A\n\t.word 0x9225002B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E23000C\n\t.word 0x00052040\n\t.word 0x8C630004\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x96220026\n\t.word 0x92230029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6220026\n\t.word 0xA2230029\n\t.L801A55EC:\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x1440000C\n\t.word 0x3C04801D\n\t.word 0x24841A44\n\t.word 0x3C05801A\n\t.word 0x24A54A30\n\t.word 0x24060070\n\t.word 0x0C0682C7\n\t.word 0x02203821\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x304201FF\n\t.word 0x24420400\n\t.word 0xA602006E\n\t.L801A562C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

void func_801A5644(void) {
}

__asm__(".section .rodata\n\tD_801A5E90:\n\t.word func_801A4F80\n\t.word func_801A50EC\n\t.word func_801A53DC\n\t.word func_801A54C0\n\t.word func_801A5644\n\t.section .text\n");

typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801A5E90;

s32 func_801A564C(u8 *arg0) {
    OpTable5 t = D_801A5E90;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0AF4(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A56FC\nfunc_801A56FC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFBF0028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8E62000C\n\t.word 0x24061800\n\t.word 0x90420000\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x24020001\n\t.word 0x16020010\n\t.word 0xA7A00012\n\t.word 0x3C04801D\n\t.word 0x24844484\n\t.word 0x3C05801A\n\t.word 0x24A5409C\n\t.word 0x2406006C\n\t.word 0x0C0682C7\n\t.word 0x02603821\n\t.word 0x8BA30013\n\t.word 0x9BA30010\n\t.word 0x8BA40017\n\t.word 0x9BA40014\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.L801A57A8:\n\t.word 0x0C011F3D\n\t.word 0x00008821\n\t.word 0x30520FFF\n\t.L801A57B4:\n\t.word 0x3C04801D\n\t.word 0x24841A44\n\t.word 0x3C05801A\n\t.word 0x24A5478C\n\t.word 0x24060070\n\t.word 0x0C0682C7\n\t.word 0x02603821\n\t.word 0x00408021\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x30420003\n\t.word 0x0C011F3D\n\t.word 0xA6020068\n\t.word 0x304203FF\n\t.word 0x24420600\n\t.word 0xA602006E\n\t.word 0x24020100\n\t.word 0xA602006C\n\t.word 0x0C011F3D\n\t.word 0xA612006A\n\t.word 0x26520200\n\t.word 0x9603006A\n\t.word 0x304200FF\n\t.word 0x2463FF80\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x2A220008\n\t.word 0x1440FFDC\n\t.word 0xA603006A\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

void func_801A5868(u8 *arg0) {
    func_801A0DDC(arg0, arg0 + 0x1C);
    arg0[0x29] = arg0[0x29] + 1;
}

__asm__(".globl func_801A58A4\nfunc_801A58A4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x14400039\n\t.word 0x3C10801D\n\t.word 0x26104484\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A5437C\n\t.word 0x2406006C\n\t.word 0x0C0682C7\n\t.word 0x02403821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A544BC\n\t.word 0x2406006C\n\t.word 0x0C0682C7\n\t.word 0x02403821\n\t.word 0x3C04801D\n\t.word 0x248496F4\n\t.word 0x3C05801A\n\t.word 0x24A5564C\n\t.word 0x24060060\n\t.word 0x0C0682C7\n\t.word 0x02403821\n\t.word 0x00008821\n\t.word 0x3C14801D\n\t.word 0x3C13801A\n\t.word 0x26841A44\n\t.L801A5938:\n\t.word 0x26654EC8\n\t.word 0x24060070\n\t.word 0x0C0682C7\n\t.word 0x02403821\n\t.word 0x00408021\n\t.word 0x00111040\n\t.word 0x0C011F3D\n\t.word 0xA6020068\n\t.word 0x26310001\n\t.word 0x304203FF\n\t.word 0x24420600\n\t.word 0xA602006E\n\t.word 0x2A220004\n\t.word 0x1440FFF2\n\t.word 0x26841A44\n\t.word 0x9242002B\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C04801D\n\t.word 0x24844514\n\t.word 0x3C05801A\n\t.word 0x24A53558\n\t.word 0x2406003C\n\t.word 0x0C0682C7\n\t.word 0x02403821\n\t.word 0x3C03801C\n\t.word 0x24637C6C\n\t.word 0xAC430030\n\t.L801A59A8:\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.L801A59B8:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

void func_801A59DC(u8 *a) {
    if (*(s16 *)(a + 0x24) >= 0x1F) {
        *(u16 *)(a + 0x26) |= 0x1;
        a[0x29]++;
    }
}


void func_801A5A10(void) {
}

__asm__(".section .rodata\n\tD_801A5EA4:\n\t.word func_801A5868\n\t.word func_801A58A4\n\t.word func_801A59DC\n\t.word func_801A5A10\n\t.section .text\n\t.globl func_801A5A18\n\tfunc_801A5A18:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0028\n\t.word 0xAFB10024\n\t.word 0x24465EA4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x0C06832A\n\t.word 0x02002021\n\t.word 0x0C06840E\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x27A30010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0x14400030\n\t.word 0x24110004\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x14510005\n\t.word 0x3C04801A\n\t.word 0x24845EC8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A5AB8:\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0x14400024\n\t.word 0x00000000\n\t.word 0x86030024\n\t.word 0x00000000\n\t.word 0x1071000F\n\t.word 0x24020011\n\t.word 0x14620005\n\t.word 0x24020014\n\t.word 0x02002021\n\t.word 0x24050036\n\t.word 0x080696D3\n\t.word 0x00003021\n\t.L801A5AF0:\n\t.word 0x14620005\n\t.word 0x24020028\n\t.word 0x02002021\n\t.word 0x24050034\n\t.word 0x080696D3\n\t.word 0x00003021\n\t.L801A5B08:\n\t.word 0x14620012\n\t.word 0x00000000\n\t.L801A5B10:\n\t.word 0x02002021\n\t.word 0x24050034\n\t.word 0x0C0695BF\n\t.word 0x24060001\n\t.word 0x02002021\n\t.word 0x24050035\n\t.word 0x0C0695BF\n\t.word 0x24060001\n\t.word 0x02002021\n\t.word 0x24050036\n\t.word 0x0C0695BF\n\t.word 0x24060001\n\t.word 0x02002021\n\t.word 0x24050033\n\t.word 0x24060001\n\t.L801A5B4C:\n\t.word 0x0C0695BF\n\t.word 0x00000000\n\t.L801A5B54:\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0682BD\n\t.word 0x02002021\n\t.word 0x080696E4\n\t.word 0x24020002\n\t.L801A5B8C:\n\t.word 0x00001021\n\t.L801A5B90:\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 + table */

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A5BA8(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A5BBC\nfunc_801A5BBC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8622005A\n\t.word 0x00000000\n\t.word 0x1840000F\n\t.word 0x00008021\n\t.word 0x3C13801C\n\t.word 0x3C12801A\n\t.L801A5BF0:\n\t.word 0x26647EE4\n\t.word 0x26455A18\n\t.word 0x24060058\n\t.word 0x0C0682C7\n\t.word 0x02203821\n\t.word 0x26100001\n\t.word 0x9222002B\n\t.word 0x8623005A\n\t.word 0x24420001\n\t.word 0x0203182A\n\t.word 0x1460FFF5\n\t.word 0xA222002B\n\t.L801A5C20:\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A5C50(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A5C64(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x5E) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801A5C94(void) {
}

__asm__(".section .rodata\n\tD_801A5EB4:\n\t.word func_801A5BA8\n\t.word func_801A5BBC\n\t.word func_801A5C50\n\t.word func_801A5C64\n\t.word func_801A5C94\n\t.section .text\n\t.globl func_801A5C9C\n\tfunc_801A5C9C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24465EB4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x9602005C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8C437C9C\n\t.word 0x08069742\n\t.word 0x3C02801C\n\t.L801A5CFC:\n\t.word 0x3C02801C\n\t.word 0x8C437CA0\n\t.word 0x3C02801C\n\t.L801A5D08:\n\t.word 0xAC437C98\n\t.word 0x0C06839B\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24847EE4\n\t.word 0x3C04801D\n\t.word 0x248496F4\n\t.word 0x0C02CADA\n\t.word 0xA602005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24841A44\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24844484\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24844514\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0682BD\n\t.word 0x02002021\n\t.word 0x0806977B\n\t.word 0x24020002\n\t.L801A5DE8:\n\t.word 0x00001021\n\t.L801A5DEC:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 + table */
