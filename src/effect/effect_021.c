/**
 * @file effect_021.c
 * @brief Triple
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "psxsdk/inline_c.h"
#include "psxsdk/libgpu.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0xAFB20018\n\t.word 0x24529DE4\n\t.word 0x02402021\n\t.word 0x3C05801D\n\t.word 0x24A59D14\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x8E020004\n\t.word 0x24060064\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90510000\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A55A00\n\t.word 0x24060064\n\t.word 0x0C06824D\n\t.word 0x00003821\n\t.word 0xAC50000C\n\t.word 0xA051002D\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630010\n\t.word 0x00000000\n\t.word 0xA443005A\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630011\n\t.word 0x00000000\n\t.word 0xA4430058\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x248485B8\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x24848F44\n\t.L801A00B8:\n\t.word 0x3C04801D\n\t.word 0x24849F64\n\t.word 0x3C05801D\n\t.word 0x24A59DF4\n\t.word 0x2406005C\n\t.word 0x24070004\n\t.word 0x3C03801D\n\t.word 0x3C02801B\n\t.word 0x24428F44\n\t.word 0xAC629D08\n\t.word 0x3C03801D\n\t.word 0x3C02801B\n\t.word 0x24420F44\n\t.word 0x0C02CA80\n\t.word 0xAC629D0C\n\t.word 0x3C04801D\n\t.word 0x2484A974\n\t.word 0x3C05801D\n\t.word 0x24A59F74\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x24070028\n\t.word 0x3C04801D\n\t.word 0x24840104\n\t.word 0x3C05801D\n\t.word 0x24A5A984\n\t.word 0x24060070\n\t.word 0x0C02CA80\n\t.word 0x240700C8\n\t.word 0x3C04801D\n\t.word 0x248461F4\n\t.word 0x3C05801D\n\t.word 0x24A50114\n\t.word 0x2406007C\n\t.word 0x0C02CA80\n\t.word 0x240700C8\n\t.word 0x3C04801D\n\t.word 0x24849CF4\n\t.word 0x3C05801D\n\t.word 0x24A59BB4\n\t.word 0x24060050\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

extern s32 D_801C9D04;

void func_801A0184(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801C9D04;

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
    D_801C9D04 = (s32)poly;
}

void func_801A0280(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801C9D04;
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
    D_801C9D04 = (s32)p;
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

void func_801A037C(u16 *arg0) {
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
}

void func_801A03B4(MATRIX *m, s32 angle) {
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

void func_801A0544(MATRIX *m, s32 angle) {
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

__asm__(".globl func_801A06D0\nfunc_801A06D0:\n\t.word 0x00801821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x2882000C\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080681BF\n\t.word 0x2403000B\n\t.L801A06F0:\n\t.word 0x04810003\n\t.word 0x00031C00\n\t.word 0x00001821\n\t.L801A06FC:\n\t.word 0x00031C00\n\t.L801A0700:\n\t.word 0x3C02801D\n\t.word 0x24429B64\n\t.word 0x00031BC3\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".globl func_801A071C\nfunc_801A071C:\n\t.word 0x00801821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x2882000C\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080681D2\n\t.word 0x2403000B\n\t.L801A073C:\n\t.word 0x04810003\n\t.word 0x00031C00\n\t.word 0x00001821\n\t.L801A0748:\n\t.word 0x00031C00\n\t.L801A074C:\n\t.word 0x3C02801D\n\t.word 0x24429B7C\n\t.word 0x00031BC3\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".globl func_801A0768\nfunc_801A0768:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x00063400\n\t.word 0xAFB10014\n\t.word 0x00068C03\n\t.word 0xAFBF001C\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24630FFF\n\t.L801A07B0:\n\t.word 0x9642001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA642001C\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A07D8:\n\t.word 0x96420020\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6420020\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

void func_801A0804(EffectEntity *arg0, s16 arg1) {
    MATRIX sp10;
    s16 ang[2];
    SVECTOR sp38;
    SVECTOR sp40;
    s16 count;

    count = arg1;
    if (arg1 << 16 == 0) {
        count = 1;
    }
    ang[1] = rand() & 0xFFF;
    ang[0] = rand() & 0xFFF;
    func_801A037C((u16 *)&sp10);
    func_801A0544(&sp10, ang[1]);
    func_801A03B4(&sp10, ang[0]);
    sp38.vx = 0;
    sp38.vy = 0;
    sp38.vz = rand() % count;
    ApplyMatrixSV(&sp10, &sp38, &sp40);
    arg0->pos.vx += sp40.vx;
    arg0->pos.vy += sp40.vy * 2;
    arg0->pos.vz += sp40.vz;
}

void func_801A090C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A0934\nfunc_801A0934:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080682AA\n\t.word 0x00001021\n\t.L801A0964:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A0970:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A097C:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A0990:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080682A9\n\t.word 0xACE70010\n\t.L801A09A8:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068271\n\t.word 0xACE70014\n\t.L801A09C0:\n\t.word 0xACE20014\n\t.L801A09C4:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A0AA4:\n\t.word 0x00E01021\n\t.L801A0AA8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A0AC0(EffectEntity *entity) {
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

void func_801A0BF4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0C24(u8 *arg0, u8 *arg1) {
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

void func_801A0C54(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

}

void func_801A0C84(EffectEntity *entity) {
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

void func_801A0DC0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0DF0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E20(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A0E50\nfunc_801A0E50:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A0EFC:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x080683E5\n\t.word 0xA6220018\n\t.L801A0F74:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A0F94:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x080683F6\n\t.word 0xA622001A\n\t.L801A0FB8:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A0FD8:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068407\n\t.word 0xA622001C\n\t.L801A0FFC:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A101C:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A1030:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A109C(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A10EC(EffectEntity *arg0) {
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


s16 func_801A1190(u8 *arg0) {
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


s32 func_801A11C0(u8 *a0) {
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


s16 func_801A1218(u8 *arg0) {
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


s16 func_801A123C(EffectEntity *entity) {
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


s16 func_801A1284(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A12CC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1384(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A13D8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

#include "common.h"

void func_801A1444(s32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

__asm__(".globl func_801A147C\nfunc_801A147C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000A5\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90014\n\t.L801A14C4:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA122FFEF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A153C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A1560:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A15C8:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1600:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1618:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1630:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1648:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1660:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A167C:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A16CC:\n\t.word 0x3C02801D\n\t.word 0x8C426204\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290018\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70018\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A172C:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF62\n\t.word 0x25CE000C\n\t.L801A1740:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E0 */

__asm__(".globl func_801A175C\nfunc_801A175C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000BB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90018\n\t.L801A17A4:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFEC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFEC\n\t.L801A181C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFEC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFEC\n\t.L801A1840:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400081\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A18A8:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A18F8:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1910:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1928:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1940:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1958:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x35080040\n\t.L801A1970:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1998:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A19B4:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1A04:\n\t.word 0x3C02801D\n\t.word 0x8C426204\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529001C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1A64:\n\t.word 0x25EF0001\n\t.word 0x256B000C\n\t.word 0x01F9102A\n\t.word 0x1440FF4C\n\t.word 0x25CE000C\n\t.L801A1A78:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

__asm__(".globl func_801A1A94\nfunc_801A1A94:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000D2\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90020\n\t.L801A1ADC:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFE4\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE4\n\t.L801A1B54:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE4\n\t.L801A1B78:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400089\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF6\n\t.word 0x95430010\n\t.word 0x08068706\n\t.word 0x00431021\n\t.L801A1C08:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1C18:\n\t.word 0x00000000\n\t.word 0xA522FFF6\n\t.L801A1C20:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430014\n\t.word 0x08068715\n\t.word 0x00431021\n\t.L801A1C44:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A1C54:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.word 0x00004021\n\t.L801A1C60:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.L801A1C94:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1CCC:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1CE4:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1CFC:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1D14:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1D2C:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1D48:\n\t.word 0x24020007\n\t.word 0x1062002A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1D98:\n\t.word 0x3C02801D\n\t.word 0x8C426204\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1DF8:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF35\n\t.word 0x25CE0014\n\t.L801A1E0C:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

__asm__(".globl func_801A1E28\nfunc_801A1E28:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000EB\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90028\n\t.L801A1E70:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A1EE8:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A1F0C:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430010\n\t.word 0x080687EE\n\t.word 0x00431021\n\t.L801A1FA8:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1FB8:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.L801A1FC0:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x080687FD\n\t.word 0x00431021\n\t.L801A1FE4:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A1FF4:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A2000:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400070\n\t.word 0x00000000\n\t.L801A2034:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2084:\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A209C:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A20B4:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A20CC:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A20E4:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A20FC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2124:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2140:\n\t.word 0x2402000F\n\t.word 0x1062002A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620027\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2190:\n\t.word 0x3C02801D\n\t.word 0x8C426204\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A21F0:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF1C\n\t.word 0x25CE0018\n\t.L801A2204:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F8 */

__asm__(".globl func_801A2220\nfunc_801A2220:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B4\n\t.word 0xAD6D0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E9001C\n\t.L801A2274:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A22E8:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A230C:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400069\n\t.word 0x00000000\n\t.L801A2374:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A23AC:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A23C4:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A23DC:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A23F4:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A240C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A2428:\n\t.word 0x1046003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806892E\n\t.word 0x3C02801D\n\t.L801A249C:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801D\n\t.L801A24B8:\n\t.word 0x8C426204\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290020\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2514:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF54\n\t.word 0x25AD0014\n\t.L801A2528:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A2548\nfunc_801A2548:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D5\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E90024\n\t.L801A2590:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFDF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE0\n\t.L801A2608:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE0\n\t.L801A262C:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A2694:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A26E4:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A26FC:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2714:\n\t.word 0x9522FFE6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A272C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2744:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A275C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2784:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A27A0:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068A17\n\t.word 0x3C02801D\n\t.L801A2834:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x3C02801D\n\t.L801A285C:\n\t.word 0x8C426204\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x25290028\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A28B8:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF32\n\t.word 0x25AD0018\n\t.L801A28CC:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

__asm__(".globl func_801A28E8\nfunc_801A28E8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000E2\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E90028\n\t.L801A2930:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A29A8:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A29CC:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400099\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068A9B\n\t.word 0x00431021\n\t.L801A2A5C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2A6C:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A2A74:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068AAA\n\t.word 0x00431021\n\t.L801A2A98:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2AA8:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A2AB4:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.L801A2AE8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2B20:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2B38:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2B50:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2B68:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2B80:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2B9C:\n\t.word 0x24020007\n\t.word 0x1062003A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620037\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A20014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068B0C\n\t.word 0x3C02801D\n\t.L801A2C14:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801D\n\t.L801A2C30:\n\t.word 0x8C426204\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2C8C:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF25\n\t.word 0x25AD001C\n\t.L801A2CA0:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D4 */

__asm__(".globl func_801A2CBC\nfunc_801A2CBC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B200105\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90034\n\t.L801A2D04:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000D\n\t.word 0xA122FFCF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFD0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFD0\n\t.L801A2D7C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFD0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFD0\n\t.L801A2DA0:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFD8\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430010\n\t.word 0x08068B93\n\t.word 0x00431021\n\t.L801A2E3C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2E4C:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.L801A2E54:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFDA\n\t.word 0x95430014\n\t.word 0x08068BA2\n\t.word 0x00431021\n\t.L801A2E78:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2E88:\n\t.word 0x00000000\n\t.word 0xA522FFDA\n\t.word 0x00004021\n\t.L801A2E94:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.L801A2EC8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2F18:\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2F30:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2F48:\n\t.word 0x9522FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2F60:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2F78:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A2F90:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2FB8:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2FD4:\n\t.word 0x2402000F\n\t.word 0x10620044\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620041\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068C24\n\t.word 0x3C02801D\n\t.L801A3068:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x3C02801D\n\t.L801A3090:\n\t.word 0x8C426204\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290038\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70038\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A30EC:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF02\n\t.word 0x25AD0024\n\t.L801A3100:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x460 */

__asm__(".globl func_801A311C\nfunc_801A311C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A315C:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A317C:\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C03801D\n\t.word 0xAC626204\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06851F\n\t.word 0x02403021\n\t.word 0x08068C79\n\t.word 0x00403821\n\t.L801A31DC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A31E4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0685D7\n\t.word 0x02403021\n\t.word 0x08068C86\n\t.word 0x00403821\n\t.L801A3210:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3218:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0686A5\n\t.word 0x02403021\n\t.word 0x08068C93\n\t.word 0x00403821\n\t.L801A3244:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A324C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06878A\n\t.word 0x02403021\n\t.word 0x08068CA0\n\t.word 0x00403821\n\t.L801A3278:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3280:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068888\n\t.word 0x02403021\n\t.word 0x08068CAD\n\t.word 0x00403821\n\t.L801A32AC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A32B4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068952\n\t.word 0x02403021\n\t.word 0x08068CBA\n\t.word 0x00403821\n\t.L801A32E0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A32E8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A3A\n\t.word 0x02403021\n\t.word 0x08068CC7\n\t.word 0x00403821\n\t.L801A3314:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A331C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B2F\n\t.word 0x02403021\n\t.word 0x08068CD4\n\t.word 0x00403821\n\t.L801A3348:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3350:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

__asm__(".globl func_801A3370\nfunc_801A3370:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x92430029\n\t.word 0x24020001\n\t.word 0x1062000F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x3C11801D\n\t.word 0x08068D13\n\t.word 0x3C028010\n\t.L801A33B0:\n\t.word 0x10620019\n\t.word 0x3C11801D\n\t.word 0x08068D13\n\t.word 0x3C028010\n\t.L801A33C0:\n\t.word 0x92420029\n\t.word 0x2403FF70\n\t.word 0x08068D03\n\t.word 0xA6430032\n\t.L801A33D0:\n\t.word 0x96420032\n\t.word 0x9643001E\n\t.word 0x9644003A\n\t.word 0x24420028\n\t.word 0x00621821\n\t.word 0xA643001E\n\t.word 0x00031C00\n\t.word 0xA6420032\n\t.word 0x8642003A\n\t.word 0x00031C03\n\t.word 0x0062182A\n\t.word 0x14600012\n\t.word 0x3C11801D\n\t.word 0x92420029\n\t.word 0xA644001E\n\t.L801A340C:\n\t.word 0x24420001\n\t.word 0x08068D11\n\t.word 0xA2420029\n\t.L801A3418:\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x2842000F\n\t.word 0x14400009\n\t.word 0x3C028010\n\t.word 0x96420026\n\t.word 0x92430029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6420026\n\t.word 0xA2430029\n\t.L801A3444:\n\t.word 0x3C11801D\n\t.L801A3448:\n\t.word 0x3C028010\n\t.L801A344C:\n\t.word 0x8E309D04\n\t.word 0x8C44A5E8\n\t.word 0x24020009\n\t.word 0xA2020003\n\t.word 0x2402002F\n\t.word 0xA2020007\n\t.word 0x96450042\n\t.word 0x96420040\n\t.word 0x30A30100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x304203FF\n\t.word 0x00021182\n\t.word 0x344200A0\n\t.word 0x00621825\n\t.word 0x30A50200\n\t.word 0x00052880\n\t.word 0x00651825\n\t.word 0xA6030016\n\t.word 0x96430046\n\t.word 0x96420044\n\t.word 0x00031980\n\t.word 0x00021102\n\t.word 0x3042003F\n\t.word 0x00621825\n\t.word 0xA603000E\n\t.word 0x92420048\n\t.word 0x00000000\n\t.word 0xA202000C\n\t.word 0x9242004A\n\t.word 0x00000000\n\t.word 0xA202000D\n\t.word 0x92420048\n\t.word 0x9243004C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA2020014\n\t.word 0x9242004A\n\t.word 0x00000000\n\t.word 0xA2020015\n\t.word 0x92420048\n\t.word 0x00000000\n\t.word 0xA202001C\n\t.word 0x9242004A\n\t.word 0x9243004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA202001D\n\t.word 0x92420048\n\t.word 0x9243004C\n\t.word 0x3C06800F\n\t.word 0x00431021\n\t.word 0xA2020024\n\t.word 0x9242004A\n\t.word 0x9243004E\n\t.word 0x24C602C8\n\t.word 0x00431021\n\t.word 0xA2020025\n\t.word 0x8CCC0014\n\t.word 0x8CCD0018\n\t.word 0x48CC2800\n\t.word 0x8CCE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C06800F\n\t.word 0x24C602C8\n\t.word 0x8CCC0000\n\t.word 0x8CCD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CCC0008\n\t.word 0x8CCD000C\n\t.word 0x8CCE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2642001C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20010\n\t.word 0xE84E0000\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431023\n\t.word 0xA6020008\n\t.word 0x97A20012\n\t.word 0x9643004E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602000A\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA6020010\n\t.word 0x97A20012\n\t.word 0x9643004E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020012\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431023\n\t.word 0xA6020018\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA602001A\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x97A20012\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0xA6020022\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x26100028\n\t.word 0xAE309D04\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068243\n\t.word 0x02402021\n\t.word 0x08068DB1\n\t.word 0x24020002\n\t.L801A36C0:\n\t.word 0x00001021\n\t.L801A36C4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

__asm__(".globl func_801A36E0\nfunc_801A36E0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFBF0034\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400032\n\t.word 0x26040044\n\t.word 0x0C0103F9\n\t.word 0x27A50010\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86020020\n\t.word 0x26050030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8A020043\n\t.word 0x9A020040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x86020050\n\t.word 0x3C10801D\n\t.word 0x8E079D04\n\t.word 0x24060002\n\t.word 0xAC82000C\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344200C0\n\t.word 0x0C032F1A\n\t.word 0xAC82001C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE029D04\n\t.L801A37C8:\n\t.word 0x8FBF0034\n\t.word 0x8FB00030\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A37DC(s16 *arg0, s16 *arg1, s16 *arg2, s16 arg3) {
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

__asm__(".globl func_801A38F8\nfunc_801A38F8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C10801D\n\t.word 0x8E22004C\n\t.word 0x8E079D04\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE029D04\n\t.L801A397C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801A3994\nfunc_801A3994:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400034\n\t.word 0x00000000\n\t.word 0x0C0680DF\n\t.word 0x27A40010\n\t.word 0x86250042\n\t.word 0x0C068151\n\t.word 0x27A40010\n\t.word 0x86250040\n\t.word 0x0C0680ED\n\t.word 0x27A40010\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x26250030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C10801D\n\t.word 0x8C45A5E8\n\t.word 0x8E22004C\n\t.word 0x8E079D04\n\t.word 0xAC820000\n\t.word 0x96230050\n\t.word 0x24020004\n\t.word 0xA4820024\n\t.word 0xA4830004\n\t.word 0x8A22004B\n\t.word 0x9A220048\n\t.word 0x00000000\n\t.word 0xA882001F\n\t.word 0xB882001C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE029D04\n\t.L801A3A88:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801A3AA0(EntityD *arg0, s32 arg1, u8 *arg2) {
    MATRIX sp10;
    PrimD *p;
    s32 head;
    u8 *ot;

    if (arg0->flags & 4) {
        return;
    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

    }
    func_801A037C((u16 *)&sp10);
    func_801A03B4(&sp10, 0x400);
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
    head = D_801C9D04;
    ot = (u8 *)D_800FA5E8 + 0x44;
    D_801C9D04 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)ot, 2, (void *)head);
    func_800B36B8(0xB4);
}

s32 func_801A3B90(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


void func_801A3BD8(u8 *arg0, u8 *arg1) {
    u16 *counter = (u16 *)(arg0 + 0x50);
    s32 limit = *(s16 *)(arg0 + 0x52);

    (*counter)++;
    if (limit < (s16)*counter) {
        *counter = 0;
    }
}

__asm__(".globl func_801A3C08\nfunc_801A3C08:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400021\n\t.word 0x3C04801D\n\t.word 0x24849CF4\n\t.word 0x3C05801A\n\t.word 0x24A53370\n\t.word 0x0C06824D\n\t.word 0x24060050\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068315\n\t.word 0x2605001C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA02003B\n\t.word 0xBA020038\n\t.word 0xAA03003F\n\t.word 0xBA03003C\n\t.word 0x24020240\n\t.word 0xA6020040\n\t.word 0x24020120\n\t.word 0xA6020042\n\t.word 0x24020140\n\t.word 0xA6020044\n\t.word 0x240200F4\n\t.word 0xA6020046\n\t.word 0x24020020\n\t.word 0xA602004A\n\t.word 0x24020028\n\t.word 0xA602004C\n\t.word 0x24020010\n\t.word 0xA6000048\n\t.word 0xA602004E\n\t.L801A3CD0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801A3CE4\nfunc_801A3CE4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB5004C\n\t.word 0x0080A821\n\t.word 0xAFBF0054\n\t.word 0xAFB60050\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x96A20024\n\t.word 0x00000000\n\t.word 0x2442FFFE\n\t.word 0x2C420003\n\t.word 0x10400062\n\t.word 0x00008821\n\t.word 0x3C02801A\n\t.word 0x24565E6C\n\t.word 0x00051400\n\t.word 0x0002A403\n\t.word 0x27B30018\n\t.L801A3D38:\n\t.word 0x86A20024\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00511821\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620003\n\t.L801A3D54:\n\t.word 0x3C04801D\n\t.word 0x24840104\n\t.word 0x3C05801A\n\t.word 0x24A54EFC\n\t.word 0x24060070\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00629023\n\t.word 0x0C06824D\n\t.word 0x02A03821\n\t.word 0x00408021\n\t.word 0x24020007\n\t.word 0xA6020052\n\t.word 0x24021000\n\t.word 0xAE16004C\n\t.word 0xAE020030\n\t.word 0xAE020034\n\t.word 0x12800006\n\t.word 0xAE020038\n\t.word 0x24020001\n\t.word 0x12820013\n\t.word 0x00000000\n\t.word 0x08068F8F\n\t.word 0x00000000\n\t.L801A3DB4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246203FF\n\t.L801A3DCC:\n\t.word 0x00021283\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x2442FE00\n\t.word 0xA7A20010\n\t.word 0x2402FD40\n\t.word 0xA7A20014\n\t.word 0x00121400\n\t.word 0x08068F8D\n\t.word 0x00021183\n\t.L801A3DF4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A3E10:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x2442FE00\n\t.word 0xA7A20010\n\t.word 0x2402FD40\n\t.word 0xA7A20014\n\t.word 0x00121400\n\t.word 0x00021183\n\t.word 0x24420200\n\t.L801A3E34:\n\t.word 0xA7A00012\n\t.word 0xA6020042\n\t.L801A3E3C:\n\t.word 0x0C0680DF\n\t.word 0x02602021\n\t.word 0x86050042\n\t.word 0x0C068151\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x9602001C\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001C\n\t.word 0x9602001E\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001E\n\t.word 0x96020020\n\t.word 0x97A30014\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x2A220004\n\t.word 0x1440FFA5\n\t.word 0x00000000\n\t.L801A3EA8:\n\t.word 0x8FBF0054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

typedef struct { u32 a, b; } __attribute__((packed)) Two_801A3ED4;
extern u8 D_801A5D0C[];
extern u8 func_801A507C[];
extern u8 D_801D0104[];
extern void *func_801A0934(void *, void *, s32, void *);

void func_801A3ED4(u8 *arg0) {
    volatile s32 unused[10]; // reserves stack space so the register saves match the original
    s32 i;
    u8 *p;

    if (*(u16 *)(arg0 + 0x24) < 7) {
        i = 0;
        do {
            p = func_801A0934(&D_801D0104, &func_801A507C, 0x70, arg0);
            *(Two_801A3ED4 *)(p + 0x58) = *(Two_801A3ED4 *)(p + 0x1C);
            *(u32 *)(p + 0x4C) = (u32)&D_801A5D0C;
            *(u16 *)(p + 0x68) = (rand() & 0x1FF) + 0x200;
            *(u16 *)(p + 0x42) = rand() & 0xFFF;
            *(u16 *)(p + 0x52) = 0xC;
            *(u32 *)(p + 0x30) = 0x1000;
            *(u32 *)(p + 0x34) = 0x1000;
            *(u32 *)(p + 0x38) = 0x1000;
            i++;
        } while (i <= 0);
    }
}

__asm__(".globl func_801A3FB4\nfunc_801A3FB4:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84E20024\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x3C04801D\n\t.word 0x248461F4\n\t.word 0x3C05801A\n\t.word 0x24A54448\n\t.word 0x0C06824D\n\t.word 0x2406007C\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C0682FD\n\t.word 0x2605001C\n\t.word 0x3C02801A\n\t.word 0x9603001E\n\t.word 0x24426CA0\n\t.word 0xAE02004C\n\t.word 0x24021000\n\t.word 0xA6000046\n\t.word 0xA6000050\n\t.word 0xAE020030\n\t.word 0xAE020034\n\t.word 0xAE020038\n\t.word 0xA2000040\n\t.word 0xA2000041\n\t.word 0xA2000042\n\t.word 0x2463FD80\n\t.word 0xA603001E\n\t.L801A4034:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A4048\nfunc_801A4048:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C04801D\n\t.word 0x248461F4\n\t.word 0x3C05801A\n\t.word 0x24A5471C\n\t.word 0x2406007C\n\t.word 0x02203821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x0C06824D\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x24121000\n\t.word 0xA612006E\n\t.word 0xA6000070\n\t.word 0x9622006A\n\t.word 0x02002021\n\t.word 0xA602006A\n\t.word 0x96220076\n\t.word 0x2605001C\n\t.word 0x0C0682FD\n\t.word 0xA6020076\n\t.word 0x9602001E\n\t.word 0x00000000\n\t.word 0x2442FD80\n\t.word 0xA602001E\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA020057\n\t.word 0xBA020054\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0x96220068\n\t.word 0x00000000\n\t.word 0xA6020068\n\t.word 0x96220068\n\t.word 0x00000000\n\t.word 0xA6020046\n\t.word 0x3C02801A\n\t.word 0x96230076\n\t.word 0x24426230\n\t.word 0xAE02004C\n\t.word 0x24020010\n\t.word 0xA6120050\n\t.word 0xAE020030\n\t.word 0xAE020034\n\t.word 0xAE020038\n\t.word 0xA6030076\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEC */

__asm__(".globl func_801A4134\nfunc_801A4134:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0x3C04801D\n\t.word 0x248461F4\n\t.word 0x3C05801A\n\t.word 0x24A542A0\n\t.word 0x2406007C\n\t.word 0xAFBF0014\n\t.word 0x0C06824D\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C0682FD\n\t.word 0x2605001C\n\t.word 0x3C02801A\n\t.word 0x9603001E\n\t.word 0x244266B0\n\t.word 0xAE02004C\n\t.word 0x24020800\n\t.word 0xA6020064\n\t.word 0x24021000\n\t.word 0xAE020030\n\t.word 0xAE020034\n\t.word 0xAE020038\n\t.word 0x240200FF\n\t.word 0xA6000046\n\t.word 0xA6000066\n\t.word 0xA202005C\n\t.word 0xA202005D\n\t.word 0xA202005E\n\t.word 0xA2000060\n\t.word 0xA2000061\n\t.word 0xA2000062\n\t.word 0x2463FD80\n\t.word 0xA603001E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */


void func_801A41D4(u8 *a) {
    *(u16 *)(a + 0x26) |= 2;
    *(u16 *)(a + 0x64) -= 0x200;
    if (*(s16 *)(a + 0x64) <= 0) {
        *(u16 *)(a + 0x64) = 0;
        a[0x5C] = 0; a[0x5D] = 0; a[0x5E] = 0;
        *(u8 *)(a + 0x29) += 1;
    }
}

__asm__(".globl func_801A4218\nfunc_801A4218:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020078\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x00022400\n\t.word 0x00042403\n\t.word 0x0C0681C7\n\t.word 0xA6020078\n\t.word 0x86040078\n\t.word 0xA6020050\n\t.word 0x0C0681B4\n\t.word 0xA6020064\n\t.word 0x86030078\n\t.word 0xA6020050\n\t.word 0x2863000B\n\t.word 0x14600008\n\t.word 0xA6020066\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x3042FFFD\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A4284:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801A4298(void) {
}

__asm__(".section .rodata\n\tD_801A5B64:\n\t.word func_801A41D4\n\t.word func_801A4218\n\t.word func_801A4298\n\t.section .text\n");

typedef void (*THandler)(u8 *);
typedef struct { THandler f0, f1, f2; } THandlers3;

extern THandlers3 D_801A5B64;
extern u8 D_801A66B0[];
extern u8 D_801A7548[];
extern void func_801A3CE4(u8 *, s32);
extern void func_801A3FB4(u8 *);
extern void func_801A090C(u8 *);

s32 func_801A42A0(u8 *arg0) {
    THandlers3 t = D_801A5B64;

    ((THandler *)&t)[arg0[0x29]](arg0);

    memcpy(arg0 + 0x40, arg0 + 0x5C, 4);
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A66B0;
    *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x64);
    func_801A36E0((EffectEntity *)arg0);

    memcpy(arg0 + 0x40, arg0 + 0x60, 4);
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801A7548;
    *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x66);
    func_801A36E0((EffectEntity *)arg0);

    if (*(u16 *)(arg0 + 0x26) & 2) {
        func_801A3CE4(arg0, 0);
        func_801A3CE4(arg0, 1);
        func_801A3FB4(arg0);
    }

    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A43D4\nfunc_801A43D4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96040078\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0xA6040078\n\t.word 0x00042400\n\t.word 0x0C0681C7\n\t.word 0x00042403\n\t.word 0x86030078\n\t.word 0xA6020050\n\t.word 0x2863000B\n\t.word 0x14600007\n\t.word 0xA6020074\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A442C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801A4440(void) {
}

extern u8 D_801A6A18[];
extern u8 D_801A8330[];
extern u8 D_801A6CA0[];
extern void func_801A43D4(void);

s32 func_801A4448(u8 *arg0) {
    void (*t[2])(void) = { func_801A43D4, func_801A4440 };

    t[arg0[0x29]]();
    func_801A37DC((s16 *)D_801A6A18, (s16 *)D_801A8330, (s16 *)D_801A6CA0, *(s16 *)(arg0 + 0x74));
    func_801A36E0(arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A4508\nfunc_801A4508:\n\t.word 0x8C820030\n\t.word 0x94830050\n\t.word 0x24420200\n\t.word 0xAC820030\n\t.word 0x8C820038\n\t.word 0x2463FC00\n\t.word 0xA4830050\n\t.word 0x00031C00\n\t.word 0x24420200\n\t.word 0x1C600008\n\t.word 0xAC820038\n\t.word 0x90830029\n\t.word 0x24020800\n\t.word 0xAC820030\n\t.word 0xAC820038\n\t.word 0xA4800050\n\t.word 0x24630001\n\t.word 0xA0830029\n\t.L801A4550:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A4558\nfunc_801A4558:\n\t.word 0x8C820034\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0xAC820034\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4584:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

__asm__(".globl func_801A458C\nfunc_801A458C:\n\t.word 0x8C820034\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0xAC820034\n\t.word 0x28421800\n\t.word 0x14400005\n\t.word 0x24031800\n\t.word 0x90820029\n\t.word 0xAC830034\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A45B8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

__asm__(".globl func_801A45C0\nfunc_801A45C0:\n\t.word 0x8C820034\n\t.word 0x8C830030\n\t.word 0x2442FC00\n\t.word 0xAC820034\n\t.word 0x8C820038\n\t.word 0x24630400\n\t.word 0xAC830030\n\t.word 0x8C830034\n\t.word 0x24420400\n\t.word 0x28631001\n\t.word 0x10600011\n\t.word 0xAC820038\n\t.word 0x8483006A\n\t.word 0x24021000\n\t.word 0xAC820030\n\t.word 0xAC820034\n\t.word 0x14600004\n\t.word 0xAC820038\n\t.word 0x24020001\n\t.word 0x08069188\n\t.word 0xA482006C\n\t.L801A4614:\n\t.word 0x8C830014\n\t.word 0x24020001\n\t.word 0xA4620058\n\t.L801A4620:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4630:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A4638\nfunc_801A4638:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x84430058\n\t.word 0x24020002\n\t.word 0x14620005\n\t.word 0x24030003\n\t.word 0x90820029\n\t.word 0xA483006C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4660:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

extern u8 D_801D0104[];
extern u8 D_801A5F48[];
extern void *func_801A0934__b12(void *, void *, s32, void *) __asm__("func_801A0934");
extern void func_801A5288__b12(void) __asm__("func_801A5288");


void func_801A4668(u8 *arg0) {
    s16 temp_v0;

    if (*(s16 *)(arg0 + 0x6C) == 0) {
        if (*(s16 *)(arg0 + 0x50) < 0xA01) {
            void *r = func_801A0934__b12(D_801D0104, &func_801A5288__b12, 0x70, arg0);
            *(u32 *)((u8 *)r + 0x4C) = (u32)D_801A5F48;
        }
        temp_v0 = *(u16 *)(arg0 + 0x50) + 0x200;
        *(u16 *)(arg0 + 0x50) = temp_v0;
        if (temp_v0 >= 0x1000) {
            *(u16 *)(arg0 + 0x50) = 0x1000;
            *(u16 *)(arg0 + 0x26) |= 5;
            arg0[0x29] = (u8)(arg0[0x29] + 1);
        }
    }
}


void func_801A4714(void) {
}

__asm__(".section .rodata\n\tD_801A5B70:\n\t.word func_801A4508\n\t.word func_801A4558\n\t.word func_801A458C\n\t.word func_801A45C0\n\t.word func_801A4638\n\t.word func_801A4668\n\t.word func_801A4714\n\t.align 3\n\tjtbl_801A5B8C:\n\t.word .L801A4848\n\t.word .L801A47C4\n\t.word .L801A47D8\n\t.word .L801A47E4\n\t.word .L801A4814\n\t.section .text\n\t.globl func_801A471C\n\tfunc_801A471C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0038\n\t.word 0xAFB10034\n\t.word 0x24465B70\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8CC30018\n\t.word 0x00000000\n\t.word 0xAFA30028\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x8603006C\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400029\n\t.word 0x3C02801A\n\t.word 0x24425B8C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A47C4:\n\t.word 0x9603006C\n\t.word 0x24020001\n\t.word 0xA6020070\n\t.word 0x080691FD\n\t.word 0x24020400\n\t.L801A47D8:\n\t.word 0x96020050\n\t.word 0x08069208\n\t.word 0x2442FF00\n\t.L801A47E4:\n\t.word 0x9603006C\n\t.word 0x24020001\n\t.word 0xA6020070\n\t.word 0x24020800\n\t.L801A47F4:\n\t.word 0xA6020050\n\t.word 0x240200FF\n\t.word 0xA2020040\n\t.word 0xA2020041\n\t.word 0xA2020042\n\t.word 0x24630001\n\t.word 0x08069212\n\t.word 0xA603006C\n\t.L801A4814:\n\t.word 0x96020050\n\t.word 0x00000000\n\t.word 0x2442FE00\n\t.L801A4820:\n\t.word 0xA6020050\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0x00000000\n\t.word 0xA6000050\n\t.word 0xA2000040\n\t.word 0xA2000041\n\t.word 0xA2000042\n\t.word 0xA6000070\n\t.word 0xA600006C\n\t.L801A4848:\n\t.word 0x96040068\n\t.word 0x96020072\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x96020046\n\t.word 0x30840FFF\n\t.word 0xA6040068\n\t.word 0x24420140\n\t.word 0x30420FFF\n\t.word 0x0C00FB59\n\t.word 0xA6020046\n\t.word 0x8603006E\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24423FFF\n\t.L801A4890:\n\t.word 0x86040068\n\t.word 0x0C00FB8D\n\t.word 0x00028B83\n\t.word 0x8603006E\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C63FFF\n\t.L801A48B8:\n\t.word 0x8A020057\n\t.word 0x9A020054\n\t.word 0x8A03005B\n\t.word 0x9A030058\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xA602001C\n\t.word 0x96020020\n\t.word 0x00061B83\n\t.word 0x00431021\n\t.word 0x86030070\n\t.word 0xA6020020\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24426490\n\t.word 0x0C068DB8\n\t.word 0xAE02004C\n\t.word 0x3C02801A\n\t.word 0x24426230\n\t.word 0xAE02004C\n\t.L801A4924:\n\t.word 0x0C068DB8\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068243\n\t.word 0x02002021\n\t.word 0x0806925A\n\t.word 0x24020002\n\t.L801A4964:\n\t.word 0x00001021\n\t.L801A4968:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 + table */

__asm__(".globl func_801A4980\nfunc_801A4980:\n\t.word 0x94820026\n\t.word 0x94830050\n\t.word 0x34420002\n\t.word 0x2463FE00\n\t.word 0xA4830050\n\t.word 0x00031C00\n\t.word 0x1C600005\n\t.word 0xA4820026\n\t.word 0x90820029\n\t.word 0xA4800050\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A49B0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_801A49B8\nfunc_801A49B8:\n\t.word 0x8C830034\n\t.word 0x8C820030\n\t.word 0x2463FE00\n\t.word 0xAC830034\n\t.word 0x8C830038\n\t.word 0x2442FE00\n\t.word 0xAC820030\n\t.word 0x94820050\n\t.word 0x2463FE00\n\t.word 0x24420200\n\t.word 0xA4820050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x1440000E\n\t.word 0xAC830038\n\t.word 0x94830026\n\t.word 0x24021000\n\t.word 0xA4820050\n\t.word 0x24020010\n\t.word 0xAC820030\n\t.word 0xAC820034\n\t.word 0xAC820038\n\t.word 0x90820029\n\t.word 0x3063FFFD\n\t.word 0x34630005\n\t.word 0x24420001\n\t.word 0xA4830026\n\t.word 0xA0820029\n\t.L801A4A2C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A4A34(void) {
}

__asm__(".section .rodata\n\tD_801A5BA0:\n\t.word func_801A4980\n\t.word func_801A49B8\n\t.word func_801A4A34\n\t.section .text\n\t.globl func_801A4A3C\n\tfunc_801A4A3C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24465BA0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020046\n\t.word 0x00000000\n\t.word 0x24420140\n\t.word 0x30420FFF\n\t.word 0xA6020046\n\t.word 0x8A020057\n\t.word 0x9A020054\n\t.word 0x8A03005B\n\t.word 0x9A030058\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x86040068\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A4ADC:\n\t.word 0x00031883\n\t.word 0x9602001C\n\t.word 0x86040068\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A4B00:\n\t.word 0x00021083\n\t.word 0x96030020\n\t.word 0x96040026\n\t.word 0x00621821\n\t.word 0x30840002\n\t.word 0x10800009\n\t.word 0xA6030020\n\t.word 0x86030024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C069012\n\t.word 0x02002021\n\t.L801A4B34:\n\t.word 0x0C068FB5\n\t.word 0x02002021\n\t.L801A4B3C:\n\t.word 0x0C068DB8\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068243\n\t.word 0x02002021\n\t.word 0x080692E0\n\t.word 0x24020002\n\t.L801A4B7C:\n\t.word 0x00001021\n\t.L801A4B80:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 + table */

__asm__(".globl func_801A4B94\nfunc_801A4B94:\n\t.word 0x90820048\n\t.word 0x90830049\n\t.word 0x24420004\n\t.word 0xA0820048\n\t.word 0x9082004A\n\t.word 0x24630004\n\t.word 0xA0830049\n\t.word 0x90830048\n\t.word 0x24420004\n\t.word 0x2C630020\n\t.word 0x14600005\n\t.word 0xA082004A\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4BD4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A4BDC\nfunc_801A4BDC:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x84430058\n\t.word 0x24020002\n\t.word 0x14620005\n\t.word 0x24030003\n\t.word 0x90820029\n\t.word 0xA483006C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A4C04:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

void func_801A4C0C(u8 *a0) {
    if (*(s16 *)(a0 + 0x6C) == 0) {
        a0[0x48] -= 4;
        a0[0x49] -= 4;
        a0[0x4A] -= 4;
        if (a0[0x48] == 0) {
            *(u16 *)(a0 + 0x26) |= 5;
            a0[0x29]++;
        }
    }
}

void func_801A4C68(void) {
}

__asm__(".section .rodata\n\tD_801A5BAC:\n\t.word func_801A4B94\n\t.word func_801A4BDC\n\t.word func_801A4C0C\n\t.word func_801A4C68\n\t.align 3\n\tjtbl_801A5BBC:\n\t.word .L801A4D50\n\t.word .L801A4CFC\n\t.word .L801A4D1C\n\t.word .L801A4CFC\n\t.word .L801A4D1C\n\t.section .text\n\t.globl func_801A4C70\n\tfunc_801A4C70:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24465BAC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x8603006C\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x1040001D\n\t.word 0x3C02801A\n\t.word 0x24425BBC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A4CFC:\n\t.word 0x9603006C\n\t.word 0x24020040\n\t.word 0xA2020048\n\t.word 0xA2020049\n\t.word 0xA202004A\n\t.word 0x24630001\n\t.word 0x08069354\n\t.word 0xA603006C\n\t.L801A4D1C:\n\t.word 0x92020048\n\t.word 0x92030049\n\t.word 0x2442FFFC\n\t.word 0xA2020048\n\t.word 0x9202004A\n\t.word 0x2463FFFC\n\t.word 0xA2030049\n\t.word 0x92030048\n\t.word 0x2442FFFC\n\t.word 0x2C630021\n\t.word 0x10600002\n\t.word 0xA202004A\n\t.word 0xA600006C\n\t.L801A4D50:\n\t.word 0x8A02005B\n\t.word 0x9A020058\n\t.word 0x8A03005F\n\t.word 0x9A03005C\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x8604006A\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A4D8C:\n\t.word 0x00031883\n\t.word 0x9602001C\n\t.word 0x8604006A\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02002021\n\t.word 0x24630003\n\t.L801A4DB4:\n\t.word 0x00031883\n\t.word 0x3C05801A\n\t.word 0x24A55FF8\n\t.word 0x96020020\n\t.word 0x26060048\n\t.word 0x00431021\n\t.word 0x0C068EA8\n\t.word 0xA6020020\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068243\n\t.word 0x02002021\n\t.word 0x08069384\n\t.word 0x24020002\n\t.L801A4E0C:\n\t.word 0x00001021\n\t.L801A4E10:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 + table */

void func_801A4E24(void *arg0) {
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x48)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x49)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x4A)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
}

void func_801A4E44(void *arg0) {
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x48)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x49)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x4A)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
}

__asm__(".globl func_801A4E64\nfunc_801A4E64:\n\t.word 0x90830029\n\t.word 0x24020040\n\t.word 0xA0820048\n\t.word 0xA0820049\n\t.word 0xA082004A\n\t.word 0x24630001\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x20 */

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A4E84(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}



















































void func_801A4E98(void *arg0) {
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x48)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x49)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x4A)) = 0x30;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
}

void func_801A4EB8(void *arg0) {
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x48)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x49)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x4A)) = 0x18;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
}

void func_801A4ED8(void *a) {
    u16 v = *(u16 *)((u8 *)a + 0x26);
    ((u8 *)a)[0x48] = 0;
    ((u8 *)a)[0x49] = 0;
    ((u8 *)a)[0x4A] = 0;
    *(u16 *)((u8 *)a + 0x26) = v | 0x1;
}


void func_801A4EF4(void) {
}

__asm__(".section .rodata\n\tD_801A5BD0:\n\t.word func_801A4E24\n\t.word func_801A4E44\n\t.word func_801A4E64\n\t.word func_801A4E84\n\t.word func_801A4E98\n\t.word func_801A4EB8\n\t.word func_801A4ED8\n\t.word func_801A4EF4\n\t.section .text\n");

typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2, f3, f4, f5, f6, f7; } Handlers8;
extern Handlers8 D_801A5BD0;

s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801A4EFC(u8 *arg0) {
    Handlers8 t = D_801A5BD0;
    s32 r;
    s32 angle;
    u16 index;

    ((Handler *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x40) = rand() & 0xFFF;
    r = rand();
    angle = r / 7;
    index = (*(u16 *)(arg0 + 0x50) + 1 + r % 7) & 7;
    *(u16 *)(arg0 + 0x50) = index;
    ((void (*)(u8 *, s32, u16))func_801A3994)(arg0, angle, index);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A5020(u8 *a0) {
    a0[0x48] += 0x20;
    a0[0x49] += 0x20;
    a0[0x4A] += 0x20;
    if (a0[0x48] >= 0x80) {
        a0[0x48] = 0x80;
        a0[0x49] = 0x80;
        a0[0x4A] = 0x80;
        a0[0x29]++;
    }
}


void func_801A5074(void) {
}

typedef void (*Fn_a507c)(u8 *);
typedef struct { Fn_a507c f0, f1; } FT2_a507c;
typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_a507c;
extern s32 func_801A090C__a507c(u8 *) __asm__("func_801A090C");
extern void func_801A0768__a507c(u8 *, s16, s16) __asm__("func_801A0768");
extern void func_801A38F8__a507c(u8 *) __asm__("func_801A38F8");
extern void func_801A3BD8__a507c(u8 *) __asm__("func_801A3BD8");

s32 func_801A507C__impl(u8 *arg0) __asm__("func_801A507C");

s32 func_801A507C__impl(u8 *arg0) {
    FT2_a507c t = { func_801A5020, (Fn_a507c)func_801A5074 };
    s16 v;

    ((Fn_a507c *)&t)[arg0[0x29]](arg0);
    v = *(u16 *)(arg0 + 0x68) - 0x60;
    *(u16 *)(arg0 + 0x68) = v;
    if (v <= 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
    }
    *(u16 *)(arg0 + 0x42) = (*(u16 *)(arg0 + 0x42) + 0x60) & 0xFFF;
    *(Unaligned8_a507c *)(arg0 + 0x1C) = *(Unaligned8_a507c *)(arg0 + 0x58);
    func_801A0768__a507c(arg0, *(s16 *)(arg0 + 0x68), *(s16 *)(arg0 + 0x42));
    func_801A38F8__a507c(arg0);
    func_801A3BD8__a507c(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C__a507c(arg0);
            return 2;
        }
    }
    return 0;
}


__asm__(".globl func_801A5194\nfunc_801A5194:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA040023\n\t.word 0xBA040020\n\t.word 0x02002021\n\t.word 0x0C068201\n\t.word 0x24050080\n\t.word 0x24020004\n\t.word 0xA6020052\n\t.word 0x24020080\n\t.word 0xA2020048\n\t.word 0xA2020049\n\t.word 0x0C011F3D\n\t.word 0xA202004A\n\t.word 0x3042001F\n\t.word 0x24420008\n\t.word 0x92030029\n\t.word 0x00021023\n\t.word 0xA6020062\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_801A5224(u8 *a0) {
    *(u16 *)(a0 + 0x1E) += *(u16 *)(a0 + 0x62);
    if (func_801A3B90(a0) != 0) {
        *(u16 *)(a0 + 0x26) |= 1;
        a0[0x29]++;
    }
}

void func_801A5280(void) {
}

__asm__(".section .rodata\n\tD_801A5BF0:\n\t.word func_801A5194\n\t.word func_801A5224\n\t.word func_801A5280\n\t.section .text\n");

typedef void (*Fn)(u8 *);
typedef struct { Fn f0, f1, f2; } FT;
extern FT D_801A5BF0;
extern void func_801A38F8(u8 *);

s32 func_801A5288(u8 *arg0) {
    FT t = D_801A5BF0;
    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A38F8(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}


typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_f5330;
extern u8 *F0934_f5330(void *, void *, s32, void *) __asm__("func_801A0934");
extern void F0BF4_f5330(u8 *, u8 *) __asm__("func_801A0BF4");
extern u8 D61F4_f5330[] __asm__("D_801D61F4");
extern u8 F4A3C_f5330[] __asm__("func_801A4A3C");
extern u8 D0104_f5330[] __asm__("D_801D0104");
extern u8 F4C70_f5330[] __asm__("func_801A4C70");
extern u32 D6020_f5330 __asm__("D_801A6020");

void func_801A5330(u8 *arg0, s32 arg1, s16 arg2, s16 arg3) {
    u8 *p;
    u8 *p2;
    s16 v;

    p = F0934_f5330(&D61F4_f5330, &F4A3C_f5330, 0x7C, arg0);
    F0BF4_f5330(p, p + 0x1C);
    v = arg1 & 0xFFF;
    *(u16 *)(p + 0x1E) = *(u16 *)(p + 0x1E) - 0x280;
    *(Unaligned8_f5330 *)(p + 0x54) = *(Unaligned8_f5330 *)(p + 0x1C);
    *(u32 *)(p + 0x4C) = (u32)&D6020_f5330;
    *(u16 *)(p + 0x50) = 0x1000;
    *(u16 *)(p + 0x6A) = arg3;
    *(u16 *)(p + 0x76) = arg2;
    *(u16 *)(p + 0x68) = v;
    *(u32 *)(p + 0x30) = 0x1000;
    *(u32 *)(p + 0x34) = 0x1000;
    *(u32 *)(p + 0x38) = 0x1000;
    p2 = F0934_f5330(&D0104_f5330, &F4C70_f5330, 0x70, arg0);
    F0BF4_f5330(p2, p2 + 0x1C);
    *(Unaligned8_f5330 *)(p2 + 0x58) = *(Unaligned8_f5330 *)(p2 + 0x1C);
    *(u16 *)(p2 + 0x6A) = v;
}

__asm__(".globl func_801A545C\nfunc_801A545C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x0440000D\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C0694CC\n\t.word 0x00A03821\n\t.word 0x02002021\n\t.word 0x24050800\n\t.word 0x00003021\n\t.word 0x0C0694CC\n\t.word 0x00C03821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A54AC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A54C0\nfunc_801A54C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x1440000D\n\t.word 0x24050200\n\t.word 0x00003021\n\t.word 0x0C0694CC\n\t.word 0x00C03821\n\t.word 0x02002021\n\t.word 0x24050A00\n\t.word 0x00003021\n\t.word 0x0C0694CC\n\t.word 0x00C03821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A5514:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A5528\nfunc_801A5528:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x1440000D\n\t.word 0x24050400\n\t.word 0x00003021\n\t.word 0x0C0694CC\n\t.word 0x00C03821\n\t.word 0x02002021\n\t.word 0x24050C00\n\t.word 0x00003021\n\t.word 0x0C0694CC\n\t.word 0x00C03821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A557C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A5590\nfunc_801A5590:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420009\n\t.word 0x1440000F\n\t.word 0x24050600\n\t.word 0x00003021\n\t.word 0x0C0694CC\n\t.word 0x00C03821\n\t.word 0x02002021\n\t.word 0x24050E00\n\t.word 0x00003021\n\t.word 0x0C0694CC\n\t.word 0x24070001\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A55EC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801A5600(void) {
}

__asm__(".section .rodata\n\tD_801A5BFC:\n\t.word func_801A545C\n\t.word func_801A54C0\n\t.word func_801A5528\n\t.word func_801A5590\n\t.word func_801A5600\n\t.section .text\n");

typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801A5BFC;

s32 func_801A5608(u8 *arg0) {
    OpTable5 t = D_801A5BFC;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A090C(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801CA974[];
extern s32 func_801A5608(u8 *arg0);
extern void func_801A0934(void *, void *, s32, void *);
func_801A56B8(u8 *a0) {
    func_801A0934(D_801CA974, func_801A5608, 0x40, a0);
    a0[0x29]++;
}


extern void func_801A3C08(void);
void func_801A5708(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x18) {
        *(u8 *)(*(u8 **)(arg0 + 0x10) + 0x63) = 0;
        func_801A3C08();
        arg0[0x29]++;
    }
}
; /* 0x54 */

__asm__(".globl func_801A575C\nfunc_801A575C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9203002A\n\t.word 0x8E04000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A57C0(void) {
}

__asm__(".section .rodata\n\tD_801A5C10:\n\t.word func_801A56B8\n\t.word func_801A5708\n\t.word func_801A575C\n\t.word func_801A57C0\n\t.section .text\n\t.globl func_801A57C8\n\tfunc_801A57C8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24465C10\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x0C0682B0\n\t.word 0x02002021\n\t.word 0x0C068394\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x27A30010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x02002021\n\t.word 0x0C068309\n\t.word 0x27A50020\n\t.word 0x3C04801A\n\t.word 0x24845C34\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A5860:\n\t.word 0x86030058\n\t.word 0x24020001\n\t.word 0x10620007\n\t.word 0x28620002\n\t.word 0x14400012\n\t.word 0x24020002\n\t.word 0x1062000F\n\t.word 0x00000000\n\t.word 0x0806962F\n\t.word 0x00000000\n\t.L801A5888:\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060002\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.word 0x0C06904D\n\t.word 0x02002021\n\t.word 0x96020058\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806962F\n\t.word 0xA6020058\n\t.L801A58B8:\n\t.word 0xA6000058\n\t.L801A58BC:\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068243\n\t.word 0x02002021\n\t.word 0x0806963E\n\t.word 0x24020002\n\t.L801A58F4:\n\t.word 0x00001021\n\t.L801A58F8:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C + table */

void func_801A590C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A5920(u8 *a0) {
    extern u8 D_801C9F64__b3alias[] __asm__("D_801C9F64");
    extern void func_801A57C8__b3alias(void) __asm__("func_801A57C8");
    extern void func_801A0934__b3alias(void *, void *, s32, void *) __asm__("func_801A0934");
    a0[0x63] = 1;
    func_801A0934__b3alias(D_801C9F64__b3alias, func_801A57C8__b3alias, 0x5C, a0);
    a0[0x29]++;
}


__asm__(".globl func_801A5978\nfunc_801A5978:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400005\n\t.word 0x24630001\n\t.word 0x90820029\n\t.word 0xA083002A\n\t.word 0x0806966F\n\t.word 0x2442FFFF\n\t.L801A59B0:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.L801A59BC:\n\t.word 0xA0820029\n\t.L801A59C0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A59C8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x5E) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801A59F8(void) {
}

__asm__(".section .rodata\n\tD_801A5C20:\n\t.word func_801A590C\n\t.word func_801A5920\n\t.word func_801A5978\n\t.word func_801A59C8\n\t.word func_801A59F8\n\t.section .text\n\t.globl func_801A5A00\n\tfunc_801A5A00:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24465C20\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x9602005C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C439D08\n\t.word 0x0806969B\n\t.word 0x3C02801D\n\t.L801A5A60:\n\t.word 0x3C02801D\n\t.word 0x8C439D0C\n\t.word 0x3C02801D\n\t.L801A5A6C:\n\t.word 0xAC439D04\n\t.word 0x0C068321\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x24849F64\n\t.word 0x3C04801D\n\t.word 0x2484A974\n\t.word 0x0C02CADA\n\t.word 0xA602005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24840104\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x248461F4\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24849CF4\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068243\n\t.word 0x02002021\n\t.word 0x080696D4\n\t.word 0x24020002\n\t.L801A5B4C:\n\t.word 0x00001021\n\t.L801A5B50:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 + table */
